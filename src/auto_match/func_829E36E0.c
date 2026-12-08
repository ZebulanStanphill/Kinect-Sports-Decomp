typedef struct Buffer_829E36E0 {
    char first;
} Buffer_829E36E0;

typedef struct Obj_829E36E0 {
    char pad0[4];
    Buffer_829E36E0 *buffer; /* 0x04 */
    void *source;            /* 0x08 */
    char pad0c[0x54 - 0xc];
    float m54; /* 0x54 */
    char pad58[8];
    float m60; /* 0x60 */
    char pad64[8];
    char initialized; /* 0x6c */
} Obj_829E36E0;

extern void *fn_829E3BB8(unsigned int size);

static __forceinline Buffer_829E36E0 *InitBuffer(void *mem)
{
    Buffer_829E36E0 *buffer = (Buffer_829E36E0 *)mem;
    buffer->first = 0;
    return buffer;
}

int fn_829E36E0(Obj_829E36E0 *self, void *source)
{
    void *mem;

    if (source == 0) {
        return 0x80070057;
    }
    if (self->initialized != 0) {
        return 0x8000ffff;
    }
    mem = fn_829E3BB8(1);
    {
        Buffer_829E36E0 **slot = &self->buffer;
        *slot = mem ? InitBuffer(mem) : 0;
    }
    if (self->buffer == 0) {
        return 0x8007000e;
    }
    if (self->initialized != 0) {
        return 0x8000ffff;
    }
    self->initialized = 1;
    self->source = source;
    self->m60 = 0.0f;
    self->m54 = 0.5f;
    return 0;
}
