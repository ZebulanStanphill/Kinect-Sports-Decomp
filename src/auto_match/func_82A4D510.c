typedef union LevelBits_82A4D510 {
    float value;
    unsigned int bits;
} LevelBits_82A4D510;

typedef struct Levels_82A4D510 {
    int mode;
    LevelBits_82A4D510 left;
    LevelBits_82A4D510 right;
} Levels_82A4D510;

typedef struct Mixer_82A4D510 {
    char pad0[0x2c];
    void *first;
    void *second;
    int pad34;
    unsigned int channels;
    Levels_82A4D510 current;
    Levels_82A4D510 defaults;
    Levels_82A4D510 target;
    Levels_82A4D510 *active;
    char pad64[8];
    void (*mix)(void);
} Mixer_82A4D510;

extern char lbl_83219D50[];
extern void *fn_82A3FF60(void *heap, unsigned int bytes, unsigned int flags, unsigned int extra);
extern void fn_82A4D3F0(Mixer_82A4D510 *self);
extern void (*fn_82A68B10(unsigned int channels))(void);
extern void *memset(void *dst, int value, unsigned int bytes);

static __forceinline unsigned int BufferSize(unsigned int channels)
{
    unsigned int size = channels * 4;
    if (channels > 0x3fffffff) {
        size = 0xffffffff;
    }
    return size;
}

int fn_82A4D510(Mixer_82A4D510 *self, unsigned int channels)
{
    int result = 0;
    unsigned int bytes;
    void (*mix)(void);
    LevelBits_82A4D510 left, right;

    if (self->active != 0) {
        return 0;
    }
    if (channels < 1 || channels > 64) {
        result = (int)0x88970001;
        goto done;
    }
    self->first = fn_82A3FF60(lbl_83219D50, BufferSize(channels), 0x2097000a, 0);
    if (self->first == 0) {
    failure:
        result = (int)0x8007000e;
        fn_82A4D3F0(self);
        goto done;
    }
    bytes = channels * 4;
    memset(self->first, 0, bytes);
    self->second = fn_82A3FF60(lbl_83219D50, BufferSize(channels), 0x2097000a, 0);
    if (self->second == 0) {
        goto failure;
    }
    memset(self->second, 0, bytes);
    self->channels = channels;
    mix = fn_82A68B10(channels);
    self->defaults.mode = result;
    self->mix = mix;
    self->active = &self->defaults;
    self->defaults.left.value = 1.0f;
    self->defaults.right.value = 1.0f;
    self->target.mode = 0;
    self->target.left.bits = self->defaults.left.bits;
    self->target.right.bits = self->defaults.right.bits;
    left.value = self->defaults.left.value;
    right.value = self->defaults.right.value;
    self->current.mode = self->defaults.mode;
    self->current.left.bits = left.bits;
    self->current.right.bits = right.bits;
done:
    return result;
}
