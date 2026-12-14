#include "Engine.h"
#include <SDL3/SDL.h>

int main() {
	Engine engine;

	if (engine.initialize())
		return 1;

	engine.shutdown();

	return 0;
}