#include "Engine.h"

#include <iostream>

bool Engine::initialize() {
	if (!SDL_Init(SDL_INIT_VIDEO)) {
		std::cerr << "SDL initialization falied: " << SDL_GetError() << "\n";

		return false;
	}

	m_window = SDL_CreateWindow("CppGameEngine", 1280, 720, SDL_WINDOW_RESIZABLE);

	if (m_window == nullptr) {
		std::cerr << "Window creation failed: " << SDL_GetError() << "\n";

		SDL_Quit();

		return false;
	}

	m_isRunning = true;

	return true;
}

void Engine::run() {
	while (m_isRunning) {
		SDL_Event event {};

		while (SDL_PollEvent(&event)) {
			if (event.type == SDL_EVENT_QUIT) m_isRunning = false;
		}

		SDL_Delay(16);
	}
}

void Engine::shutdown() {
	if (m_window != nullptr) {
		SDL_DestroyWindow(m_window);

		m_window = nullptr;
	}

	SDL_Quit();
}