#include "ConsoleRenderEngine.h"

#include <Windows.h>
#include <iostream>

/// <summary>
/// A Component of the Console Game Engine
/// It's purpose is the rendering and controlling of the console
/// </summary>
/// <param name="iWidth"></param>
/// <param name="iHeight"></param>
ConsoleRenderEngine::ConsoleRenderEngine(int iWidth, int iHeight)
{
	this->_hConsole = GetStdHandle(STD_INPUT_HANDLE);
	this->_lpFrameBuffer = NULL;
	this->_iWIDTH = iWidth;
	this->_iHEIGHT = iHeight;
	this->_bIsInitialized = false;
	this->_bInitializationFailed = false;
}

ConsoleRenderEngine::~ConsoleRenderEngine()
{
	free(this->_lpFrameBuffer);
}


/// <summary>
/// Initialization of the console and renderer
/// </summary>
/// <param name="lpConsoleTitle">Console Window Title</param>
/// <returns>True if initialization was successful</returns>
bool ConsoleRenderEngine::init(LPCTSTR lpConsoleTitle)
{
	this->_bIsInitialized = true;
	size_t screenSize = sizeof(wchar_t) * this->_iWIDTH* this->_iHEIGHT;
	PCONSOLE_SCREEN_BUFFER_INFO screenBuff;


	if (!SetConsoleTitleW(lpConsoleTitle))
	{
		_bInitializationFailed = true;
		return false;
	}

	if (!GetConsoleScreenBufferInfo(this->_hConsole, screenBuff))
	{
		_bInitializationFailed = true;
		return false;
	}
	
	_lpFrameBuffer = malloc(sizeof(wchar_t) * this->_iWIDTH * this->_iHEIGHT);
	if (_lpFrameBuffer == __nullptr)
	{
		_bInitializationFailed = true;
		return false;
	}
	memset(_lpFrameBuffer, int(L"."), sizeof(wchar_t));

	WriteConsole(this->_hConsole, _lpFrameBuffer, this->_iWIDTH * this->_iHEIGHT, NULL, NULL);
	
	return true;
}

