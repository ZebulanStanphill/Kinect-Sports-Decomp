#define MAX_VALUE(a, b) ((unsigned char)(a) > (unsigned char)(b) ? (a) : (b))
#define MIN_VALUE(a, b) ((unsigned char)(a) < (unsigned char)(b) ? (a) : (b))

typedef struct ColorHistogram_829DDFF8 {
    __int64 bins[7][5][5]; /* hue, saturation, value */
    __int64 total;         /* 0x578 */
} ColorHistogram_829DDFF8;

void fn_829DDFF8(ColorHistogram_829DDFF8 *hist, int red, int green, int blue)
{
    int maxValue;
    int minValue;
    int delta;
    int saturation;
    int value;
    int hue;
    int bucket;
    unsigned char r8_;
    unsigned char g8_;
    unsigned char b8_;

    r8_ = red;
    g8_ = green;
    b8_ = blue;
    maxValue = (unsigned char)MAX_VALUE(red, MAX_VALUE(green, blue));
    minValue = (unsigned char)MIN_VALUE(red, MIN_VALUE(green, blue));
    value = maxValue * 5 >> 8;
    delta = maxValue - minValue;
    saturation = delta * 5 / (maxValue + 1);
    if (delta != 0) {
        if (r8_ == maxValue) {
            hue = (g8_ - b8_) * 60 / delta + 45;
            if (hue < 0) {
                hue += 360;
            }
        } else if (g8_ == maxValue) {
            hue = (b8_ - r8_) * 60 / delta + 165;
        } else {
            hue = (r8_ - g8_) * 60 / delta + 285;
        }
        if (hue <= 315 && hue >= 20) {
            if (hue < 50) {
                bucket = 1;
            } else if (hue < 75) {
                bucket = 2;
            } else if (hue < 155) {
                bucket = 3;
            } else if (hue < 195) {
                bucket = 4;
            } else if (hue < 275) {
                bucket = 5;
            } else {
                bucket = 6;
            }
            goto done;
        }
    }
    bucket = 0;
done:
    hist->total++;
    hist->bins[bucket][saturation][value]++;
}
