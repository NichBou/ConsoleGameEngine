#include <Windows.h>

#pragma once
class ConsoleRenderEngine
{
private:
	HANDLE _hConsole;
	void* _lpFrameBuffer;
	int _iWIDTH;
	int _iHEIGHT;
	bool _bIsInitialized;
	bool _bInitializationFailed;

public:
	ConsoleRenderEngine(int iWidth, int iHeight);
	~ConsoleRenderEngine();
	bool init(LPCTSTR windowTitle);

private:
	bool SetConsoleTitle(LPCTSTR title);
};

