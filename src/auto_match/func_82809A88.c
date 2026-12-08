#include <float.h>

typedef union FloatBits_82809A88 {
    float value;
    unsigned int bits;
} FloatBits_82809A88;

extern const float lbl_8201DF50;
extern const float lbl_8201DF54;
extern const float lbl_8201DF58;
extern const float lbl_8201DF5C;
extern const float lbl_8201DF60;
extern const float lbl_8201DF64;
extern const float lbl_8201DF68;
extern const float lbl_8201DF6C;
extern const float lbl_8201DF70;
extern const float lbl_8201DF74;
extern const float lbl_8201DF78;
extern const float lbl_8201DF7C;
extern const float lbl_8201DF80;
extern const float lbl_8201DF84;
extern const float lbl_8201DF88;
extern const float lbl_8201DF8C;
extern const float lbl_8201DF90;
extern const float lbl_8201DF94;

float fn_82809A88(float base, float exponent)
{
    FloatBits_82809A88 input;
    FloatBits_82809A88 result;
    float mantissa;
    float logarithm;
    float power;
    float fraction;
    float significand;
    short binaryExponent;

    input.value = base;
    if (base < 0.0f) {
        if (exponent != (float)(int)exponent) {
            input.value = base = 0.0f;
        }
    }
    if (base == 0.0f) {
        if (exponent >= 0.0f) {
            goto zero_base;
        }
    overflow:
        return FLT_MAX;
    }

    result.bits = (input.bits & 0x7fffffu) | 0x3f800000u;
    mantissa = result.value - 1.0f;
    logarithm = lbl_8201DF90 - lbl_8201DF94 * mantissa;
    logarithm = logarithm * mantissa - lbl_8201DF8C;
    logarithm = logarithm * mantissa + lbl_8201DF88;
    logarithm = logarithm * mantissa - lbl_8201DF84;
    logarithm = logarithm * mantissa + lbl_8201DF80;
    logarithm = logarithm * mantissa - lbl_8201DF7C;
    logarithm = logarithm * mantissa + lbl_8201DF78;
    logarithm = logarithm * mantissa + lbl_8201DF74;
    logarithm += (float)(short)(((input.bits >> 23) & 0xff) - 127);
    power = logarithm * exponent;
    if (power <= lbl_8201DF70) {
        return 0.0f;
    }
    if (power >= lbl_8201DF6C) {
        goto overflow;
    }

    binaryExponent = (short)(int)power;
    fraction = power - (float)binaryExponent;
    significand = 1.0f;
    if (fraction != 0.0f) {
        significand = fraction * lbl_8201DF68 + lbl_8201DF64;
        significand = significand * fraction + lbl_8201DF60;
        significand = significand * fraction + lbl_8201DF5C;
        significand = significand * fraction + lbl_8201DF58;
        significand = significand * fraction + lbl_8201DF54;
    }
    result.value = significand;
    if (significand < 0.5f) {
        result.value = significand = 0.5f;
    }
    if (significand >= 2.0f) {
        result.value = significand = lbl_8201DF50;
    }
    if ((input.bits & 0x80000000u) != 0 && ((int)exponent & 1) != 0) {
        result.value = -significand;
    }
    result.bits += (unsigned int)binaryExponent << 23;
    return result.value;

zero_base:
    if (exponent != 0.0f) {
        return 0.0f;
    }
    return 1.0f;
}
