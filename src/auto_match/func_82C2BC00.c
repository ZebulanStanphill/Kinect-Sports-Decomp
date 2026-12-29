typedef unsigned int UInt;

typedef struct Decoder {
    char pad0[0x22];
    unsigned short count;
    char pad24[0x3c - 0x24];
    int level;
    char pad40[0x6e - 0x40];
    unsigned short bits;
    char pad70[0xf4 - 0x70];
    int bands;
    char padf8[8];
    int samples;
    char pad104[0x118 - 0x104];
    int external;
    char pad11c[0x130 - 0x11c];
    int width;
    char pad134[0x144 - 0x134];
    void *output, *scratch, *current, *previous;
    void *indices, *records;
    int pad15c;
    void *offsets, *left, *right, *alignedLeft, *alignedRight;
    char pad174[0x19c - 0x174];
    void *sizes, *flags, *values, *weights;
    char pad1ac[8];
    void *buffer;
    char pad1b8[8];
    int upsample;
    int pad1c4;
    int shift, downsample;
    char pad1d0[0x228 - 0x1d0];
    void *tables[4];
    char pad238[0x10];
    void *lengths;
    char pad24c[0x298 - 0x24c];
    char state[0x2d0 - 0x298];
    UInt maximum, signMask;
    char pad2d8[12];
    void *positions;
} Decoder;

extern int fn_82C3D9B0(Decoder *, void *, short);
extern void fn_82C3DB38(Decoder *, void *);
extern void *fn_82C2B580(UInt);
extern void *fn_82A68EA0(UInt, UInt);
extern void fn_82C30CE8(Decoder *);
extern int fn_82C2E1E8(Decoder *);
extern int fn_82C2E688(Decoder *);
extern void *memset(void *, int, UInt);

// Return the highest set bit index, treating zero like one.
static __forceinline UInt logSize(UInt size)
{
    UInt shift = 0;
    while ((size >> shift) > 1)
        ++shift;
    return shift;
}

int fn_82C2BC00(Decoder *self)
{
    int shift = (self->bits + 7) / 8 * 8 - 1;
    int hr, samples;
    UInt bytes, other;
    self->maximum = (1u << shift) - 1;
    self->signMask = ~0u << shift;
    hr = fn_82C3D9B0(self, self->state, 8);
    if (hr < 0)
        goto done;
    fn_82C3DB38(self, self->state);

    bytes = self->count * 4;
    self->left = fn_82C2B580(bytes);
    if (!self->left)
        goto failed;
    memset(self->left, 0, bytes);
    other = self->count * 4;
    self->right = fn_82C2B580(other);
    if (!self->right)
        goto failed;
    memset(self->right, 0, other);
    self->alignedLeft = fn_82A68EA0(bytes, 32);
    if (!self->alignedLeft)
        goto failed;
    memset(self->alignedLeft, 0, bytes);
    self->alignedRight = fn_82A68EA0(bytes, 32);
    if (!self->alignedRight)
        goto failed;
    memset(self->alignedRight, 0, bytes);

    if (self->upsample) {
        if (logSize(self->samples * 3 / 2) + logSize(4) + self->shift + 1 >= 32) {
            hr = 0x80070057;
            goto done;
        }
        if ((__int64)(self->samples * 3 / 2 << self->shift) * self->count * 4 > 0x7fffffff) {
            hr = 0x80070057;
            goto done;
        }
    }
    if (self->downsample)
        samples = self->samples * 3 / 2 >> self->shift;
    else if (self->upsample)
        samples = self->samples * 3 / 2 << self->shift;
    else
        samples = self->samples * 3 / 2;
    self->output = fn_82A68EA0(self->count * samples * 4, 32);
    if (!self->output)
        goto failed;
    if (self->downsample) {
        self->scratch = fn_82A68EA0(self->samples * 4, 32);
        if (!self->scratch)
            goto failed;
    }
    self->indices = fn_82C2B580(self->bands * 4);
    if (!self->indices)
        goto failed;
    self->records = fn_82C2B580(self->bands * 0x74);
    if (!self->records)
        goto failed;
    fn_82C30CE8(self);
    hr = fn_82C2E1E8(self);
    if (hr < 0)
        goto done;
    self->offsets = fn_82C2B580(self->bands * 4);
    if (!self->offsets)
        goto failed;
    self->current = fn_82C2B580(self->count * 0x70);
    if (!self->current)
        goto failed;
    self->previous = fn_82C2B580(self->count * 0x70);
    if (!self->previous)
        goto failed;
    self->sizes = fn_82C2B580(self->bands * 4);
    if (!self->sizes)
        return 0x8007000e;
    self->flags = fn_82C2B580(self->count * self->width);
    if (!self->flags)
        return 0x8007000e;
    self->weights = fn_82C2B580(self->count * self->width * 4);
    if (!self->weights)
        return 0x8007000e;
    self->values = fn_82C2B580(self->count * self->width * 4);
    if (!self->values)
        return 0x8007000e;
    hr = fn_82C2E688(self);
    if (hr < 0)
        goto done;
    self->tables[0] = fn_82C2B580(self->count * 4);
    if (!self->tables[0])
        return 0x8007000e;
    self->tables[1] = fn_82C2B580(self->count * 4);
    if (!self->tables[1])
        return 0x8007000e;
    if (self->level > 2) {
        self->tables[2] = fn_82C2B580(self->count * 4);
        if (!self->tables[2])
            return 0x8007000e;
        self->tables[3] = fn_82C2B580(self->count * 4);
        if (!self->tables[3])
            return 0x8007000e;
    }
    self->lengths = fn_82C2B580(self->count * 2);
    if (!self->lengths)
        return 0x8007000e;
    self->positions = fn_82C2B580(self->count * 2);
    if (!self->positions)
        return 0x8007000e;
    if (!self->external && !self->buffer) {
        if (self->upsample) {
            if (logSize(self->samples) + logSize(4) + self->shift + 1 >= 32) {
                hr = 0x80070057;
                goto done;
            }
            if (((__int64)self->samples << self->shift) * self->count * 4 > 0x7fffffff) {
                hr = 0x80070057;
                goto done;
            }
        }
        self->buffer = fn_82C2B580(self->count * self->samples * 4);
        if (!self->buffer)
            goto failed;
    }
    goto done;
failed:
    hr = 0x8007000e;
done:
    return hr;
}
