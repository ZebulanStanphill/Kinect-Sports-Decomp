extern const float lbl_8216DE58[99];

static __forceinline float LinearGain(float decibels)
{
    float position;
    unsigned int index;
    float fraction;

    if (decibels <= -96.3f) {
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

#pragma pack(pop)

static __forceinline float ReadFloat(const unsigned char *bytes)
{
    return ((const UnalignedFloat_82FC9390 *)bytes)->value;
}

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

int fn_82FC9390(State_82FC9390 *self, const unsigned char *input)
{
    const unsigned char *value = input;

    self->direct = ReadFloat(value);
    value += sizeof(float);
    self->low = LinearGain(ReadFloat(value));
    value += sizeof(float);
    self->high = LinearGain(ReadFloat(value));
    value += sizeof(float);
    self->parameters[0] = ReadFloat(value);
    value += sizeof(float);
    self->parameters[1] = ReadFloat(value);
    value += sizeof(float);
    self->parameters[2] = ReadFloat(value);
    value += sizeof(float);
    self->parameters[3] = ReadFloat(value);
    value += sizeof(float);
    self->parameters[4] = ReadFloat(value);
    value += sizeof(float);
    self->gain = (float)fn_82F655D8(10.0, ReadFloat(value) * 0.05f);
    value += sizeof(float);
    self->enabled = *value;
    return 1;
}
