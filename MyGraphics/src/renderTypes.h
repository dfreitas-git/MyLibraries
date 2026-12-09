
#pragma once
#include <Arduino.h>

// Struct to hold pixel RGB value
struct MyRGB {
    uint8_t r, g, b;
};

static_assert(sizeof(MyRGB) == 3,
              "RGB must be exactly 3 bytes");


// More descriptive for the graphics calls which need a framebuffer pointer
using FrameBuffer = MyRGB*;

// Struct to hold vertex point
struct Vec2 {
    int x, y;
};
