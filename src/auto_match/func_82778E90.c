typedef struct Color_82778E90 {
    unsigned char a;
    unsigned char r;
    unsigned char g;
    unsigned char b;
} Color_82778E90;

/* Converts hue (degrees), saturation and value (0-255) to RGB, leaving alpha untouched. */
void fn_82778E90(Color_82778E90 *color, int hue, int saturation, unsigned int value)
{
    unsigned int r = value;
    unsigned int g = value;
    unsigned int b = value;

    if (saturation != 0 && hue > -1) {
        int sector;
        int fraction;
        unsigned int p;
        unsigned int t;

        if (hue >= 360) {
            hue %= 360;
        }
        fraction = hue % 60;
        sector = hue / 60;
        p = ((255 - saturation) * value * 2 + 255) / 510;
        if (sector & 1) {
            t = ((15300 - fraction * saturation) * value + 7650) * 2 / 30600;
            switch (sector) {
            case 1:
                r = t;
                g = value;
                b = p;
                break;
            case 3:
                r = p;
                g = t;
                b = value;
                break;
            case 5:
                r = value;
                g = p;
                b = t;
                break;
            }
        } else {
            t = ((15300 - (60 - fraction) * saturation) * value + 7650) * 2 / 30600;
            switch (sector) {
            case 0:
                r = value;
                g = t;
                b = p;
                break;
            case 2:
                r = p;
                g = value;
                b = t;
                break;
            case 4:
                r = t;
                g = p;
                b = value;
                break;
            }
        }
    }
    color->r = (unsigned char)r;
    color->g = (unsigned char)g;
    color->b = (unsigned char)b;
}
