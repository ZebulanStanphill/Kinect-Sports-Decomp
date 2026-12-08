typedef struct Mix_8252AFE0 {
    unsigned int flags[11];
    float values[7]; /* 0x2c */
} Mix_8252AFE0;

typedef struct Obj_8252AFE0 {
    char pad0[0x1d0];
    Mix_8252AFE0 mix;
} Obj_8252AFE0;

static __forceinline void SetFlag(Mix_8252AFE0 *mix, int index, unsigned char on)
{
    if (on)
        mix->flags[index] |= 0x20;
    else
        mix->flags[index] &= ~0x20;
}

void fn_8252AFE0(Obj_8252AFE0 *self, float value)
{
    Mix_8252AFE0 *mix = &self->mix;
    float *point = &mix->values[0];
    float *weights = mix->values + 1;
    float limit = 1.0f;
    unsigned int offset;

    for (offset = 0x10; offset < 0x18; offset += 4) {
        point[offset - 0x10] = value;
        *(float *)((char *)weights + offset) = limit;
        SetFlag(mix, offset >> 2, value < limit);
    }
}
