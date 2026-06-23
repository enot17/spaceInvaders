#include "const.h"
#include "raylib.h"


class Board {
public:
    int screen[board::pixelCount][board::pixelCount] = {0};

    Board() = default;

    void update() {
    }

    void draw() {
        for (int i = 0; i < board::pixelCount; i++) {
            for (int j = 0; j < board::pixelCount; j++) {
                DrawRectangleLines(0+i*board::pixelSize, 0+j*board::pixelSize, board::pixelSize, board::pixelSize, colors::cell);
            }
        }
    }
};
