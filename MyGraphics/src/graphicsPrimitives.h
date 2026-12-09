

#pragma once

#include <Arduino.h>
#include "renderTypes.h"
#include "colors.h"


//#####################
//  Class Definition                         
//#####################
class GraphicsPrimitives {

public:
  void writePixel(FrameBuffer bbuf, int col, int row, const struct MyRGB& color);

  template<size_t H, size_t W, size_t N>
  void drawSprite(FrameBuffer bbuf, int x, int y, const char (&sprite)[H][W], const MyRGB (&colors)[N]);

  void drawLine(FrameBuffer bbuf, int pt0X, int pt0Y, int pt1X, int pt1Y, int thickness, const struct MyRGB& color);
  void drawTriangle(FrameBuffer bbuf, const Vec2& v1, const Vec2& v2, const Vec2& v3, const struct MyRGB& color);
  void drawArc(FrameBuffer bbuf,const Vec2& p1, const Vec2& p2, const Vec2& p3, int thickness, const struct MyRGB& color);
  void drawTexturedRect( FrameBuffer bbuf, int centerX, int centerY, int width, int height, int rotate, const MyRGB* pixels);
  void drawRect(FrameBuffer bbuf, int llX, int llY, int urX, int urY, int rotate, const struct MyRGB& color);
  void drawQuad(FrameBuffer bbuf, int pt0X, int pt0Y, int pt1X, int pt1Y, int pt2X, int pt2Y, int pt3X, int pt3Y, int rotate, const struct MyRGB& color);
  void drawDiamond(FrameBuffer bbuf,int centerX, int centerY, int extentX, int extentY, const struct MyRGB& color);
  void drawEllipse(FrameBuffer bbuf, int centerX, int centerY, int radiusX, int radiusY, float rotateDeg, const struct MyRGB& color);
  void drawCircle(FrameBuffer bbuf, int centerX, int centerY, int radius, const struct MyRGB& color);
  void drawDiagonalBands( FrameBuffer bbuf, int phase, int K, int numBands, int halfWidth, int drawToRow, const MyRGB& color);
  void drawChar(FrameBuffer bbuf, char c, int x, int y, MyRGB fg, MyRGB bg);
  void drawString(FrameBuffer bbuf, const char* s, int x, int y, MyRGB fg, MyRGB bg);

private:
  float cross(const Vec2& a, const Vec2& b, const Vec2& c);
  bool pointInTriangle(const Vec2& p, const Vec2& v1, const Vec2& v2, const Vec2& v3);
  bool angleBetweenCCW(float a, float b, float c);
  void writeArcPixels(FrameBuffer bbuf, int cx, int cy, int r, float theta, int thickness, MyRGB color);
  int wrapColumn(int col);

// Counter that holds the number of times we ever tried to write a pixel outside the framebuffer bounds
uint32_t outOfBoundsPixelCount = 0;

};

// NOTE: We need drawSprite defined here in the header file so the template
// will link properly.
//###############################################################
//  Fill the framebuffer by reading an ASCII array that specifies
//  the pixel color with a 0-9 digit that indexes into the colors
//  array.
//###############################################################
template<size_t H, size_t W, size_t N>
void GraphicsPrimitives::drawSprite(FrameBuffer bbuf, int x, int y, 
                          const char (&sprite)[H][W], const MyRGB (&colors)[N]) {
    for (size_t row = 0; row < H; row++) {
        for (size_t col = 0; col < W - 1; col++) {

            // Decoding the ASCII digits 0-9 so just subtract the digit from "0" to get the offset
            int index = sprite[row][col] - '0';

            if (index >= 0 && index <= 9 &&
                index < static_cast<int>(N)) {

                writePixel(
                    bbuf,
                    x + static_cast<int>(col),
                    y + static_cast<int>(H - 1 - row),
                    colors[index]
                );
            }
        }
    }
}