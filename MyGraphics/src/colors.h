
#pragma once

#include <Arduino.h>
#include "renderTypes.h"

//#################################
// Color definitions
//#################################

// Struct to hold the color definitions
struct palette { 
    MyRGB black          = {0,0,0};
    MyRGB white          = {255,255,255};
    MyRGB darkbrown      = {74,51,0};
    MyRGB brown          = {120,83,4};
    MyRGB lightbrown     = {168,118,10};
    MyRGB mmGolden       = {255,190,90};
    MyRGB mmToasted      = {160,80,30};
    MyRGB mmDark         = {20,10,5};
    MyRGB mmCharred      = {5,4,2};

    MyRGB gray16         = {16,16,16};
    MyRGB gray32         = {32,32,32};
    MyRGB darkgray       = {64,64,64};
    MyRGB mediumgray     = {96,96,96};
    MyRGB gray           = {128,128,128};
    MyRGB lightgray      = {192,192,192};

    MyRGB red32          = {32,0,0};
    MyRGB darkred        = {64,0,0};
    MyRGB meduimred      = {128,0,0};
    MyRGB red            = {255,0,0};
    MyRGB pixelgamered   = {255,40,40};

    MyRGB green16        = {0,16,0};
    MyRGB green32        = {0,32,0};
    MyRGB mediumgreen    = {0,128,0};
    MyRGB green          = {0,255,0};
    MyRGB olivegreen     = {64,80,0};
    MyRGB darkgreen      = {0,64,0};
    MyRGB limegreen      = {64,102,0};
    MyRGB pixelgamegreen = {40,255,60};

    MyRGB blue32         = {0,0,32};
    MyRGB darkblue       = {0,0,64};
    MyRGB mediumblue     = {0,0,128};
    MyRGB blue           = {0,0,255};
    MyRGB flameblue      = {64,64,255};
    MyRGB pixelgameblue  = {30,110,255};
    MyRGB pixelscoreblue = {60,160,255};

    MyRGB yellow32       = {32,18,0};
    MyRGB darkyellow     = {64,37,0};
    MyRGB yellow         = {255,150,0};
    MyRGB mediumyellow   = {128,75,0};

    MyRGB orange         = {255,159,0};
    MyRGB pink           = {255,192,203}; 
    MyRGB salmon         = {255,70,50}; 
    MyRGB purple         = {128,0,128};
};

constexpr MyRGB spiralColors[] = {
                {255,0,0},
                {0,255,0},
                {0,0,255},
              };


// Set up some pre-determined colors to cycle between for the checkerboard animation
// 2/7/2026 - Changed to black every other square for better contrast
constexpr MyRGB contrastColors[] = {
                {235,0,0},
                {0,0,0},
                //{0,235,0},
                {1,65,223},
                {0,0,0},
                //{10,229,0},
                {218,24,94},
                {0,0,0},
                //{74,160,240},
                {231,121,67},
                {0,0,0},
                //{72,106,16},
                {101,16,187},
                {0,0,0},
                //{5,17,37},
                {196,16,12},
                {0,0,0},
                //{0,235,235},
              };


constexpr MyRGB checkerBoardColors[] = {
                {64,0,0},
                {0,64,0},
                {0,0,64},
              };