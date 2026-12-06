typedef struct Color_82779100 {
    unsigned char a;
    unsigned char r;
    unsigned char g;
    unsigned char b;
} Color_82779100;

/* Converts RGB to hue (degrees), saturation and value (0-255). */
void fn_82779100(const Color_82779100 *color, int *hue, int *saturation, unsigned int *value)
{
    int r = color->r;
    int g = color->g;
    int b = color->b;
    unsigned int max = r;
    unsigned int min;
    int maxIndex = 0;
    int delta;

    if (g > max) {
        max = g;
        maxIndex = 1;
    }
    if (b > max) {
        max = b;
        maxIndex = 2;
    }
    min = r;
    if (g < min) {
        min = g;
    }
    if (b < min) {
        min = b;
    }
    delta = max - min;
    *value = max;
    *saturation = max != 0 ? (delta * 510 + max) / (max * 2) : 0;
    if (*saturation == 0) {
        *hue = 0;
        return;
    }
    switch (maxIndex) {
    case 0:
        if (g >= b) {
            *hue = ((g - b) * 120 + delta) / (delta * 2);
        } else {
            *hue = ((delta - b + g) * 120 + delta) / (delta * 2) + 300;
        }
        break;
    case 1:
        if (b > r) {
            *hue = ((b - r) * 120 + delta) / (delta * 2) + 120;
        } else {
            *hue = ((delta - r + b) * 120 + delta) / (delta * 2) + 60;
        }
        break;
    case 2:
        if (r > g) {
            *hue = ((r - g) * 120 + delta) / (delta * 2) + 240;
        } else {
            *hue = ((delta - g + r) * 120 + delta) / (delta * 2) + 180;
        }
        break;
    }
}
