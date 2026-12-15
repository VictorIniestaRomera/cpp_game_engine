#include "Engine.h"

#include <SDL3/SDL_main.h>

int main(int argc, char* argv[]) {
	//For now, both argc and argv are unused
	(void)argc;
	(void)argv;
	
	Engine engine;
	
	if (!engine.initialize()) return 1;

	engine.run();
	engine.shutdown();

	return 0;
}