#include <iostream>

#include "Engine.h"

bool Engine::initialize() {
	std::cout << "Started successfully!\n";
	return true;
}

void Engine::shutdown() {
	std::cout << "Finished successfully!\n";
}