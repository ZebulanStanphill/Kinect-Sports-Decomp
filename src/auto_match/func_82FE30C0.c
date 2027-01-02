typedef struct Params_82FE30C0 {
    void *vtable;
    float values[13];
    float gain[7];
    unsigned mode;
    float settings[5];
    unsigned count;
    float levels[2];
    unsigned options[6];
    unsigned char enabled, active;
    float tail[11];
} Params_82FE30C0;

extern double fn_82F655D8(double base, double exponent);

static __forceinline float AsFloat(unsigned bits)
{
    return *(float *)&bits;
}

static __forceinline float Gain(float db)
{
    return (float)fn_82F655D8(10.0, db * 0.05f);
}

int fn_82FE30C0(Params_82FE30C0 *self, const unsigned *data)
{
    const unsigned *p = data;
    if (!p)
        return 31;
    self->values[0] = AsFloat(*p++);
    self->values[1] = AsFloat(*p++);
    self->values[2] = AsFloat(*p++);
    self->values[3] = AsFloat(*p++);
    self->values[4] = AsFloat(*p++);
    self->values[5] = AsFloat(*p++);
    self->values[6] = AsFloat(*p++);
    self->values[7] = AsFloat(*p++);
    self->values[8] = AsFloat(*p++);
    self->values[9] = AsFloat(*p++);
    self->values[10] = AsFloat(*p++);
    self->values[11] = AsFloat(*p++);
    self->values[12] = AsFloat(*p++);
    self->gain[0] = Gain(AsFloat(*p++));
    self->gain[1] = Gain(AsFloat(*p++));
    self->gain[2] = Gain(AsFloat(*p++));
    self->gain[3] = Gain(AsFloat(*p++));
    self->gain[4] = Gain(AsFloat(*p++));
    self->gain[5] = Gain(AsFloat(*p++));
    self->gain[6] = Gain(AsFloat(*p++) - 3.0f);
    self->active = *(const unsigned char *)p != 0;
    p = (const unsigned *)((const unsigned char *)p + 1);
    self->mode = *p++;
    self->settings[0] = AsFloat(*p++);
    self->settings[1] = AsFloat(*p++);
    self->settings[2] = AsFloat(*p++);
    self->settings[3] = AsFloat(*p++);
    self->settings[4] = AsFloat(*p++);
    self->count = *p++;
    self->enabled = *(const unsigned char *)p != 0;
    p = (const unsigned *)((const unsigned char *)p + 1);
    self->options[0] = *p++;
    self->options[1] = *p++;
    self->options[2] = *p++;
    self->options[3] = *p++;
    self->options[4] = *p++;
    self->options[5] = *p++;
    self->levels[0] = Gain(AsFloat(*p++));
    self->levels[1] = Gain(AsFloat(*p++));
    self->tail[0] = AsFloat(*p++);
    self->tail[1] = AsFloat(*p++);
    self->tail[2] = AsFloat(*p++);
    self->tail[3] = AsFloat(*p++);
    self->tail[4] = AsFloat(*p++);
    self->tail[5] = AsFloat(*p++);
    self->tail[6] = AsFloat(*p++);
    self->tail[7] = AsFloat(*p++);
    self->tail[8] = AsFloat(*p++);
    self->tail[9] = AsFloat(*p++);
    self->tail[10] = AsFloat(*p++);
    return 1;
}
