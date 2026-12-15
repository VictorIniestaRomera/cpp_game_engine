#pragma once

#include <SDL3/SDL.h>

class Engine {
public:
	bool initialize();
	void run();
	void shutdown();

private:
	//Safest value loss initialization
	SDL_Window* m_window { nullptr };
	bool m_isRunning { false };
};