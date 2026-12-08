#include <stdlib.h>

extern int lbl_831B8F30[4];

void fn_82F20998(unsigned char *pixels, int stride, int threshold, int width)
{
    int group;
    for (group = width >> 2; group > 0; --group) {
        const int *step = lbl_831B8F30;
        int column = 0;
        pixels += 2;
        do {
            unsigned char *above = pixels - stride;
            int lower = pixels[0];
            int lowerNext = pixels[stride];
            unsigned char *below = pixels + stride + stride;
            unsigned char *above2 = above - stride;
            unsigned char *above3 = above2 - stride;
            int upper = *above;
            unsigned char *above4 = above3 - stride;
            int upperNext = *above2;
            int delta = upper - lower;
            int center = (2 * (upperNext - lowerNext + 2) - 5 * delta) >> 3;
            int strength = abs(center);

            if (strength < threshold) {
                int upperOuter = abs((2 * (*above4 - upper + 2) + 5 * (upperNext - *above3)) >> 3);
                int lowerOuter = abs((2 * (lower - below[stride] + 2) + 5 * (*below - lowerNext)) >> 3);
                int outer = upperOuter < lowerOuter ? upperOuter : lowerOuter;
                if (outer < strength) {
                    int limit = delta / 2;
                    if (limit > 0) {
                        if (center < 0) {
                            int change = (5 * (strength - outer)) >> 3;
                            if (change > limit) {
                                change = limit;
                                *above = (unsigned char)(upper - change);
                                *pixels = (unsigned char)(lower + change);
                            } else {
                                *above = (unsigned char)(upper - change);
                                *pixels = (unsigned char)(lower + change);
                            }
                        }
                        goto advance;
                    }
                    if (limit < 0) {
                        if (center >= 0) {
                            int change = (5 * (outer - strength) + 7) >> 3;
                            if (change < limit) {
                                change = limit;
                            }
                            *above = (unsigned char)(upper - change);
                            *pixels = (unsigned char)(lower + change);
                        }
                        goto advance;
                    }
                }
            }
            if (column == 0) {
                pixels += 2;
                break;
            }
        advance:
            pixels += *step++;
            ++column;
        } while (step < lbl_831B8F30 + 4);
    }
}
