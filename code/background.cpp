#pragma once

#include "raylib.h"


const int STARS_COUNT = 100;

class Background {
public:
    int x[STARS_COUNT];
    int y[STARS_COUNT];


    Background() {
        for (int i = 0;i<STARS_COUNT;i++) {
            x[i] = 10;
            y[i] = 0;
        }
    }

    draw() {
        for (int i = 0;i<STARS_COUNT;i++) {
            DrawLine(x[i]-1,y[i],x[i]+1,y[i],WHITE);
            DrawLine(x[i],y[i]-1,x[i],y[i]+1,WHITE);
        }
    }
};
