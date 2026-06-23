#include "raylib.h"

#include "Const.h"
#include "alien.cpp"
#include "player.cpp"
#include "base.cpp"
#include "bullet.cpp"
#include "board.cpp"

class Game {
public:
    Board board;

    void update() {
    }

    void drawGameObjects() {
    }

    void drawInterface() {
    }

    void draw() {
        board.draw();
        drawInterface();
    }
};
