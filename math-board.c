#include "raylib.h"
#include <stdlib.h>

int main(void)
{
	SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_RESIZABLE);
	InitWindow(640, 480, "Math board");
	SetWindowMinSize(320, 240);
	while (!WindowShouldClose()) {
		BeginDrawing();
		{
			ClearBackground(DARKGREEN);
			DrawFPS(0, 0);
		}
		EndDrawing();
	}
	return 0;
}
