typedef struct Parameters_82FC9570 {
    int unused;
    float values[9];       /* 0x04 */
    unsigned char enabled; /* 0x28 */
} Parameters_82FC9570;

extern double fn_82F655D8(double base, double exponent);
extern const float lbl_8216C698;
extern const float lbl_8216DE58[99];

static __forceinline float DecibelsToGain(float decibels)
{
    float position;
    unsigned int index;
    float fraction;

    if (decibels <= lbl_8216C698) {
        return 0.0f;
    }
    if (decibels >= 0.0f) {
        return 1.0f;
    }
    position = decibels + 97.0f;
    index = (unsigned int)position;
    fraction = position - (float)index;
    return lbl_8216DE58[index] * (1.0f - fraction) + lbl_8216DE58[index + 1] * fraction;
}

int fn_82FC9570(Parameters_82FC9570 *self, short property, const void *value)
{
    const float *input = (const float *)value;
    int result;

    if (!value) {
        return 0x1f;
    }
    result = 1;
    switch (property) {
    case 0:
        self->values[0] = *input;
        break;
    case 1:
        self->values[1] = (float)fn_82F655D8(10.0, *input * 0.05f);
        break;
    case 2:
        self->values[2] = DecibelsToGain(*input);
        break;
    case 3:
        self->values[3] = *input;
        break;
    case 4:
        self->values[4] = *input;
        break;
    case 5:
        self->values[5] = *input;
        break;
    case 6:
        self->values[6] = *input;
        break;
    case 7:
        self->values[7] = *input;
        break;
    case 8:
        self->values[8] = (float)fn_82F655D8(10.0, *input * 0.05f);
        break;
    case 9:
        self->enabled = *(const unsigned char *)value;
        break;
    default:
        result = 0x1f;
        break;
    }
    return result;
}
