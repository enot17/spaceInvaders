#pragma once

#include "raylib.h"
#include "Const.h"
#include "bullet.cpp"

class Alien {
public:
    int x;
    int y;

    Alien() : x(0), y(0) {
    }

    Alien(int x, int y) : x(x), y(y) {
    }

    void draw(Color color) {
        DrawRectangle(x, y, board::pixelSize * alienW, board::pixelSize * alienH, color);
        DrawRectangle(x, y, 2, 2, YELLOW);
    }

    void update(int destX, int destY) {
        x += destX * board::pixelSize;
        y += destY * board::pixelSize;
    }
};

class Aliens {
public:
    Alien ar[aliensCount];
    Bullet bullets[bulletAlienCount];
    int alienX = 5;
    int alienY = 0;
    double time = 0;
    int enemyUpdateTime = 1;
    int alienMoveX = 1;
    int alienMoveY = 0;

    Aliens() {
        for (int i = 0; i < lineCount; ++i) {
            ar[i] = Alien(beginX + marginX * i + 1 + alienW * board::pixelSize * i,
                          beginY + marginY * 0);
        }
        for (int i = 0; i < 10; ++i) {
            ar[i + 10] = Alien(beginX + marginX * i + 1 + alienW * board::pixelSize * i,
                               beginY + marginY * 1 + 1 * (alienH * board::pixelSize));
        }
        for (int i = 0; i < 10; ++i) {
            ar[i + 20] = Alien(beginX + marginX * i + 1 + alienW * board::pixelSize * i,
                               beginY + marginY * 2 + 2 * (alienH * board::pixelSize));
        }
    }

    void update() {
        if (GetTime() - time >= enemyUpdateTime) {
            alienX += alienMoveX;
            time = GetTime();
            for (int i = 0; i < aliensCount; ++i) {
                ar[i].update(alienMoveX, alienMoveY);
            }
            if (alienX <= 0 || alienX >= 10) {
                alienMoveX *= -1;
            }
        }
    }

    void draw() {
        for (int i = 0; i < 10; ++i) {
            ar[i].draw(WHITE);
        }
        for (int i = 10; i < 20; ++i) {
            ar[i].draw(RED);
        }
        for (int i = 20; i < 30; ++i) {
            ar[i].draw(BLUE);
        }
    }
};
