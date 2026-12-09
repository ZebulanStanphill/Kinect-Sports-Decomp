#include <math.h>

typedef struct RateControl_82E93A08 {
    char pad0000[0x76e0];
    int fixedScaling; /* 0x76e0 */
    char pad76e4[0xd4];
    int sourceWidth;  /* 0x77b8 */
    int sourceHeight; /* 0x77bc */
    int targetArea;   /* 0x77c0 */
    int prevWidth;    /* 0x77c4 */
    int prevHeight;   /* 0x77c8 */
    int prevArea;     /* 0x77cc */
    int width;        /* 0x77d0 */
    int height;       /* 0x77d4 */
    int area;         /* 0x77d8 */
    int pad77dc;
    double exponent; /* 0x77e0 */
    int sizeChanged; /* 0x77e8 */
    int sizePending; /* 0x77ec */
    int pad77f0;
    int scaleIndex;     /* 0x77f4 */
    int prevScaleIndex; /* 0x77f8 */
    char pad77fc[0x74];
    int scaledWidths[4];  /* 0x7870 */
    int scaledHeights[4]; /* 0x7880 */
} RateControl_82E93A08;

extern double lbl_831A97B8[4];
extern const float lbl_82011638;

double fn_82F655D8(double x, double y);

void fn_82E93A08(RateControl_82E93A08 *self, int oldRate, int newRate)
{
    int height = 0;
    int width;
    int i;
    double scale;
    int area;

    width = self->width;
    height = self->height;
    self->prevWidth = width;
    self->prevHeight = height;
    self->prevArea = self->area;
    scale = fn_82F655D8((double)newRate / (double)oldRate, 1.0 / self->exponent);
    area = (int)(scale * (double)(width * height));
    scale = sqrt((double)area / (double)self->targetArea);
    if (scale > 1.0) {
        scale = 1.0;
    }
    if (self->fixedScaling != 0) {
        width = (int)(self->sourceWidth * scale);
        height = (int)(self->sourceHeight * scale);
        self->prevScaleIndex = 0;
        self->scaleIndex = 0;
    } else {
        for (i = 0; i < 4; i++) {
            if (scale >= lbl_831A97B8[i]) {
                width = self->scaledWidths[i];
                height = self->scaledHeights[i];
                self->scaleIndex = i;
                self->prevScaleIndex = i;
                break;
            }
        }
        if (i == 4) {
            width = (int)(self->sourceWidth * scale);
            height = (int)(self->sourceHeight * scale);
            self->scaleIndex = 0;
            self->prevScaleIndex = 0;
        }
    }
    if (width < 16 || height < 16) {
        if (self->sourceHeight < self->sourceWidth) {
            height = 16;
            width = (int)((float)self->sourceWidth / (float)self->sourceHeight * lbl_82011638);
        } else {
            width = 16;
            height = (int)((float)self->sourceHeight / (float)self->sourceWidth * lbl_82011638);
        }
    }
    width = (width + 15) & ~15;
    height = (height + 15) & ~15;
    self->width = width;
    self->height = height;
    self->area = width * height;
    if (width == self->prevWidth && height == self->prevHeight) {
        self->sizeChanged = 0;
    } else {
        self->sizeChanged = 1;
        self->sizePending = 1;
    }
}
