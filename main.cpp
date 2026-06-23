#include "raylib.h"
#include "code/const.h"
#include "code/game.cpp"


int main() {
    Game game;
    InitWindow(game::screenWidth, game::screenHeight, "SpaceInvaders");
    SetTargetFPS(60);
    while (!WindowShouldClose()) {
        game.update();
        BeginDrawing();
        ClearBackground(colors::background);
        game.draw();
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
