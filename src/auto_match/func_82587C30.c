#include <string.h>

/* Fast x to the power y: log2(x) and 2 to the power of the product from polynomial approximations. */
float fn_82587C30(float x, float y)
{
    union {
        unsigned int bits;
        float value;
    } mantissa, result;

    unsigned int bits;
    float fraction;
    float exponent;
    float logx;
    float product;
    short whole;
    float scale;
    float power = 0.0f;

    if (x != 0.0f) {
        memcpy(&bits, &x, sizeof(bits));
        mantissa.bits = (bits & 0x7fffff) | 0x3f800000;
        fraction = mantissa.value - 1.0f;
        exponent = (short)(((bits >> 23) & 0xff) - 127);
        logx = 0.05027751f - fraction * 0.008874697f;
        logx = logx * fraction - 0.13453425f;
        logx = logx * fraction + 0.23923166f;
        logx = logx * fraction - 0.34599602f;
        logx = logx * fraction + 0.47832355f;
        logx = logx * fraction - 0.72111464f;
        logx = logx * fraction + 1.4426868f;
        logx = logx * fraction + 4.886358e-08f;
        product = (logx + exponent) * y;
        whole = (short)product;
        product = product - whole;
        if (product != 0.0f) {
            scale = product * 0.0018951073f + 0.008946215f;
            scale = scale * product + 0.055863284f;
            scale = scale * product + 0.24014077f;
            scale = scale * product + 0.69315463f;
            scale = scale * product + 0.9999999f;
        } else {
            scale = 1.0f;
        }
        result.value = scale;
        if (bits & 0x80000000) {
            if ((int)y & 1) {
                result.value = -result.value;
            }
        }
        bits = (unsigned int)whole << 23;
        result.bits = bits + result.bits;
        power = result.value;
    } else if (y == 0.0f) {
        power = 1.0f;
    }
    return power;
}
