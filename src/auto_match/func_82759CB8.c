extern unsigned char fn_827591D8(unsigned short value, float gamma);

/* 16-bit-per-channel colour (blue, green, red, alpha). */
typedef struct Color16_82759CB8 {
    unsigned short b;
    unsigned short g;
    unsigned short r;
    unsigned short a;
} Color16_82759CB8;

/* Interpolates two 16-bit colours by num/den, gamma-correcting the colour channels. */
unsigned char *fn_82759CB8(unsigned char *out, const Color16_82759CB8 *from, const Color16_82759CB8 *to,
                           int num, int den, float gamma)
{
    unsigned char alpha;
    unsigned char red;
    unsigned char green;
    unsigned char blue;
    int alpha_den = (den << 8) | den; /* den * 257 also scales 16-bit alpha to 8 bits */

    alpha = (unsigned char)(from->a + (to->a - from->a) * num / alpha_den);
    red = fn_827591D8((unsigned short)(from->r + (to->r - from->r) * num / den), gamma);
    green = fn_827591D8((unsigned short)(from->g + (to->g - from->g) * num / den), gamma);
    blue = fn_827591D8((unsigned short)(from->b + (to->b - from->b) * num / den), gamma);
    out[1] = blue;
    out[2] = green;
    out[3] = red;
    out[0] = alpha;
    return out;
}
