#include "xdk/vectorintrinsics.h"

typedef struct DepthImage_82A05578 {
    unsigned int reserved;
    int pitch;
    const unsigned char *pixels;
} DepthImage_82A05578;

extern const float lbl_8207F394;
extern const float lbl_82015BD0;
extern const float lbl_82015BD8;

int fn_82A05578(const DepthImage_82A05578 *image, int width, int height, int *total, __vector4 center)
{
    __vector4 projected = center;
    float x = projected.vector4_f32[0];
    float y = projected.vector4_f32[1];
    float z = projected.vector4_f32[2];
    float scale = lbl_8207F394;
    float originX = lbl_82015BD0;
    float originY = lbl_82015BD8;
    float horizontal = x / z;
    float vertical = y / z;
    int halfWidth = width / 2;
    int halfHeight = height / 2;
    float xPixels = horizontal * scale;
    float yPixels = vertical * scale;
    int centerX;
    int centerY;
    int left;
    int right;
    int top;
    int bottom;
    int row;
    int col;
    int clear = 0;

    *total = 0;
    centerX = (int)(xPixels + originX);
    left = centerX - halfWidth;
    right = halfWidth + centerX;
    centerY = (int)(originY - yPixels);
    top = centerY - halfHeight;
    bottom = halfHeight + centerY;
    if (width % 2 != 0)
        ++right;
    if (height % 2 != 0)
        ++bottom;

    for (row = top; row < bottom; ++row) {
        if (row >= 0 && row < 240) {
            for (col = left; col < right; ++col) {
                if (col >= 0 && col < 320) {
                    const unsigned short *pixels =
                        (const unsigned short *)(image->pixels + image->pitch * row);
                    if ((pixels[col] & 7) == 0)
                        ++clear;
                    ++*total;
                }
            }
        }
    }

    return clear;
}
