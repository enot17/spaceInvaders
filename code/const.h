#pragma once
#include "raylib.h"


namespace colors {
    constexpr Color background = BLACK;
    constexpr Color cell = WHITE;
}

namespace board {
    constexpr int pixelSize = 10;
    constexpr int pixelCount = 100;
}

namespace game {
    constexpr int screenWidth = board::pixelCount * board::pixelSize;
    constexpr int screenHeight = board::pixelCount * board::pixelSize;
}

constexpr int lineCount = 10;
constexpr int columnCount = 4;

constexpr int beginX = 100;
constexpr int beginY = 100;

constexpr int marginX = 10;
constexpr int marginY = 20;

constexpr int alienW = 11;
constexpr int alienH = 9;

constexpr int baseW = 5;
constexpr int baseH = 5;

constexpr int bulletH = 10;
constexpr int bulletW = 5;

constexpr int aliensCount = 50;
constexpr int bulletsPoolSize = 10;
constexpr int bulletAlienCount = 5;
