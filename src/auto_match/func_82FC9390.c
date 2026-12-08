extern const float lbl_8216C698;
extern const float lbl_8216DE58[99];

static __forceinline float LinearGain(float decibels, float minimum)
{
    float position;
    unsigned int index;
    float fraction;

    if (decibels <= minimum) {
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

#pragma pack(push, 1)

typedef struct UnalignedFloat_82FC9390 {
    float value;
} UnalignedFloat_82FC9390;

typedef struct Parameters_82FC9390 {
    float direct;
    float low;
    float high;
    float parameters[5];
    float decibels;
    unsigned char enabled;
} Parameters_82FC9390;

#pragma pack(pop)

typedef struct State_82FC9390 {
    int pad0;
    float direct;
    float low;
    float high;
    float parameters[5];
    float gain;
    unsigned char enabled;
} State_82FC9390;

extern double fn_82F655D8(double base, double exponent);

int fn_82FC9390(State_82FC9390 *self, const Parameters_82FC9390 *input)
{
    const UnalignedFloat_82FC9390 *value = (const UnalignedFloat_82FC9390 *)input;
    float minimum = lbl_8216C698;

    self->direct = (value++)->value;
    self->low = LinearGain((value++)->value, minimum);
    self->high = LinearGain((value++)->value, minimum);
    self->parameters[0] = (value++)->value;
    self->parameters[1] = (value++)->value;
    self->parameters[2] = (value++)->value;
    self->parameters[3] = (value++)->value;
    self->parameters[4] = (value++)->value;
    self->gain = (float)fn_82F655D8(10.0, (value++)->value * 0.05f);
    self->enabled = *(const unsigned char *)value;
    return 1;
}
