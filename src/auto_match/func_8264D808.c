extern void VdGetCurrentDisplayGamma(unsigned int *type, float *power);
extern double fn_82F655D8(double x, double y);
extern float fn_8264D768(float x, int toDisplay);

extern unsigned int lbl_831E799C[2];
extern float lbl_832978A8[2];
extern unsigned short lbl_83297D68[2][1024];

static __forceinline float Convert(float x, int toDisplay, unsigned int type, float power)
{
    float y;
    float exponent;

    if (!toDisplay) {
        if (x <= 0.04045) {
            x = x * 0.07739938f;
        } else {
            x = (float)fn_82F655D8((x + 0.055f) * 0.94786733f, 2.4f);
        }
    }
    if (type != 1) {
        if (type != 2 && type == 3) {
            exponent = power;
            if (!toDisplay) {
                exponent = 1.0f / power;
            }
            y = (float)fn_82F655D8(x, exponent);
        } else {
            if (toDisplay) {
                if (x < 0.0812) {
                    y = x * 0.22222222f;
                } else {
                    y = (float)fn_82F655D8((x + 0.099f) * 0.9099181f, 2.2222223f);
                }
            } else {
                if (x < 0.018) {
                    y = x * 4.5f;
                } else {
                    y = (float)fn_82F655D8(x, 0.45f) * 1.099f - 0.099f;
                }
            }
        }
    } else {
        y = fn_8264D768(x, toDisplay);
    }
    if (toDisplay) {
        if (y <= 0.0031308) {
            y = y * 12.92f;
        } else {
            y = (float)fn_82F655D8(y, 0.41666666f) * 1.055f - 0.055f;
        }
    }
    return y;
}

/* Builds (and caches) a 1024-entry ramp between linear light and the display's gamma curve. */
const unsigned short *fn_8264D808(int toDisplay)
{
    unsigned int type;
    float power;
    int index;
    int i;
    unsigned short *ramp;
    float x;
    float y;
    float exponent;
    int value;

    index = toDisplay != 0;
    VdGetCurrentDisplayGamma(&type, &power);
    ramp = lbl_83297D68[index];
    if (lbl_831E799C[index] == type && lbl_832978A8[index] == power) {
        return ramp;
    }
    lbl_831E799C[index] = type;
    lbl_832978A8[index] = power;
    for (i = 0; i < 1024; i++) {
        x = (float)i * 0.0009775171f;
        y = Convert((float)i * 0.0009775171f, toDisplay, type, power);
        value = (int)(y * 1023.0 + 0.5);
        if (value < 0) {
            value = 0;
        } else if (value > 1023) {
            value = 1023;
        }
        ramp[i] = value;
    }
    return ramp;
}
