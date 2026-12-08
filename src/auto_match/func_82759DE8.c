typedef struct Color16_82759DE8 {
    unsigned short r;
    unsigned short g;
    unsigned short b;
    unsigned short a;
} Color16_82759DE8;

typedef struct Color32_82759DE8 {
    unsigned char a;
    unsigned char r;
    unsigned char g;
    unsigned char b;
} Color32_82759DE8;

Color32_82759DE8 *fn_82759DE8(Color32_82759DE8 *out, const Color16_82759DE8 *from, const Color16_82759DE8 *to,
                              int t, int range)
{
    int scale = (range << 8) | range;

    unsigned short r2 = from->r;

    int g = from->g + (to->g - from->g) * t / scale;
    int b;
    unsigned short a2 = from->a;
    int r = r2 + (to->r - r2) * t / scale;
    int a = a2 + (to->a - a2) * t / scale;

    b = from->b + (to->b - from->b) * t / scale;

    out->g = g;
    out->b = b;
    {
        unsigned char *pR = &out->r;
        *pR = r;
    }
    out->a = a;
    return out;
}
