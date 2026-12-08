#include "xdk/vectorintrinsics.h"

void fn_82A0D958(unsigned char (*screen)[320], __vector4 point)
{
    float x = point.vector4_f32[0] + 0.5f;
    float y;
    int left = (int)(x - 1.0f);
    int right = (int)(x + 1.0f);
    int top;
    int bottom;
    int row;
    int col;

    left = left < 0 ? 0 : left;
    right = right > 319 ? 319 : right;
    y = point.vector4_f32[1] + 0.5f;
    bottom = (int)(y + 1.0f);
    top = (int)(y - 1.0f);
    top = top < 0 ? 0 : top;
    bottom = bottom > 239 ? 239 : bottom;
    for (row = top; row < bottom; ++row) {
        for (col = left; col < right; ++col) {
            screen[row][col] = 4;
        }
    }
}
