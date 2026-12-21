typedef struct Buffer_829EDF88 {
    char pad0[8];
    void *data; /* 0x8 */
    char pad0c[0x14 - 0x0c];
    unsigned short count; /* 0x14 */
    char pad16[0x2c - 0x16];
    unsigned short *dims; /* 0x2c */
} Buffer_829EDF88;

#define MIN(a, b) ((a) < (b) ? (a) : (b))

extern unsigned int fn_829EC6F8(Buffer_829EDF88 *self);
extern const int *fn_829EDF18(Buffer_829EDF88 *self, int index, unsigned int *size);

int fn_829EDF88(Buffer_829EDF88 *self, int index, unsigned int type, unsigned int *size, float *dst,
                unsigned int count)
{
    unsigned int active;
    /* The returned size and the 64-bit conversion value share one stack slot. */
    union {
        unsigned int size;
        __int64 wide;
    } slot;
    const int *src;
    unsigned int i;

    if (size == 0) {
        return 0x80070057;
    }
    active = 0;
    if (self->data != 0 && self->count != 0) {
        active = *self->dims;
    }
    if (type != active) {
        return 0x80070057;
    }
    src = fn_829EDF18(self, index, &slot.size);
    *size = slot.size;
    if (src != 0 && dst != 0) {
        for (i = 0; i < MIN(count, fn_829EC6F8(self)); i++) {
            if (i < count) {
                slot.wide = src[i];
                dst[i] = (float)slot.wide * 0.0001f;
            }
        }
    }
    return 0;
}
