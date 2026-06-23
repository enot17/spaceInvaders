#pragma once

#include "raylib.h"
#include "Const.h"

constexpr int basesCount = 16;

class base {
public:
    int x;
    int y;

    base() : x(0), y(0) {}

    base(int x, int y) : x(x), y(y) {}

    void draw(Color color) {
        DrawRectangle(x, y, board::pixelSize * baseW, board::pixelSize * baseH, color);
        DrawRectangle(x, y, 2, 2, YELLOW);
    }
};

class Bases {
public:
    base ar[basesCount];

    Bases() {
        for (int i = 0; i < basesCount; ++i) {
            ar[i] = base(beginX + 200 * i, 500);
        }
    }

    void draw() {
        for (auto &base: ar) {
            base.draw(PINK);
        }
    }
};

