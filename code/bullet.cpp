#pragma once

#include "raylib.h"
#include "Const.h"
#include "alien.cpp"
#include "base.cpp"

class Alien;

class Bullet {
public:
    int x = -bulletW * 2;
    int y = -bulletH * 2;
    bool needDraw = false;

    explicit Bullet() : x(0), y(0) {
    }

    explicit Bullet(int x, int y) : x(x), y(y), needDraw(true) {
    }

    void draw(Color color) {
        DrawRectangle(x, y, bulletW, bulletH, color);
    }

    void update(int dest) {
        y += dest;
        if (y + bulletH < 0)needDraw = false;
    }

    bool collisionWithBase(base& b) {
        return false;
    }

    bool collisionWithAlien(Alien& a) {
        return false;
    }
};
