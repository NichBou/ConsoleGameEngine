#include "ConsoleRenderEngine.h"
#include <iostream>


int main()
{
	ConsoleRenderEngine renderEngine = ConsoleRenderEngine();
	std::cout << "asd: " << renderEngine.init(L"New Title");


	std::cin.ignore();
	return 0;
}