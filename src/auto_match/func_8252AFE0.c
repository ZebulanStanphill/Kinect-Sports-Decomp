typedef struct Mix_8252AFE0 {
    unsigned int flags[11];
    float values[7]; /* 0x2c */
} Mix_8252AFE0;

typedef struct Obj_8252AFE0 {
    char pad0[0x1d0];
    Mix_8252AFE0 mix;
} Obj_8252AFE0;

static __forceinline void SetFlag(Mix_8252AFE0 *mix, unsigned int offset, unsigned char on)
{
    if (on)
        *(unsigned int *)((char *)mix + offset) |= 0x20;
    else
        *(unsigned int *)((char *)mix + offset) &= ~0x20;
}

void fn_8252AFE0(Obj_8252AFE0 *self, float value)
{
    Mix_8252AFE0 *mix = &self->mix;
    float *point = &mix->values[0];
    float limit = 1.0f;
    unsigned int offset;

    /* Points are 16 bytes apart. Each weight lies 0x30 bytes past its flag. */
    for (offset = 0x10; offset < 0x18; offset += 4) {
        point[offset - 0x10] = value;
        *(float *)((char *)mix + (offset + 0x30)) = limit;
        SetFlag(mix, offset, value < limit);
    }
}
