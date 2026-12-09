
#pragma once

#include <Arduino.h>
#include <renderTypes.h>
#include <colors.h>

// eyeball movement enum
enum EYEBALL_MOVE {CENTER, LEFT, RIGHT, UP, DOWN, LEFT_UP, LEFT_DOWN, RIGHT_UP, RIGHT_DOWN};

//#####################
//  Class Definition                         
//#####################
class GraphicsComposites {

public:
  void drawEyeball(FrameBuffer bbuf, int centerX, int centerY, int radius, const struct MyRGB& eyeColor, const struct MyRGB& bgColor, const struct MyRGB& fgColor, int move );
  void drawPacman(FrameBuffer bbuf,int centerX, int centerY, const struct MyRGB& bodyColor, const struct MyRGB& bgColor, bool mouthOpen);
  void drawCampfire(FrameBuffer bbuf,int centerX, int centerY);
  void drawRoastingStick(FrameBuffer bbuf,int centerX, int centerY);
//  void drawOwl(FrameBuffer buf, int centerX, int centerY,  bool blink, bool squawk);

private:


};
