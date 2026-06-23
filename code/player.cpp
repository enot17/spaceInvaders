#pragma once


#include "raylib.h"
#include "bullet.cpp"
#include "Const.h"



class Player {
public:
    double lastShootTime = -30;
    int reloadTime = 1;
    int bulletIndex = 0;
    Bullet bullets[bulletsPoolSize];
    bool isShoot = false;
    int w = 20;
    int h = 5;
    int hp = 3;
    int speed = 2;
    int x = game::screenWidth / 2;
    int y = 600;

    void draw(Color color) {
        DrawRectangle(x - (w * board::pixelSize) / 2, y - (h * board::pixelSize) / 2, w * board::pixelSize, h * board::pixelSize, color);
        DrawRectangle(x - 3, y - (h * board::pixelSize) / 2 - 10, 6, 10, color);
    }

    void input() {
        if (IsKeyDown(KEY_W)) {
            isCanShoot();
        }
        if (IsKeyDown(KEY_A))x -= speed;
        if (IsKeyDown(KEY_D))x += speed;
        if (x - (w * board::pixelSize) / 2 <= 0) {
            x = (w * board::pixelSize) / 2;
        } else if (x + (w * board::pixelSize) / 2 >= game::screenWidth) {
            x = game::screenWidth - (w / 2) * board::pixelSize;
        }
    }

    void shoot() {
        if (isShoot) {
            isShoot = false;
            bullets[bulletIndex] = Bullet(x - bulletW / 2, y - bulletH - 20);
            bulletIndex++;
            if (bulletIndex >= bulletsPoolSize)bulletIndex = 0;
        }
    }

    void isCanShoot() {
        if (GetTime() - lastShootTime >= reloadTime) {
            isShoot = true;
            lastShootTime = GetTime();
        }
    }

    void update() {
        input();
        shoot();
    }
};





