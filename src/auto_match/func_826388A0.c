typedef union Value_826388A0 {
    float scalar;
    unsigned int bits;
} Value_826388A0;

typedef struct Object_826388A0 {
    char padding[0x18];
    unsigned __int64 flags; /* 0x18 */
    char padding20[0x2944];
    unsigned short first;
    unsigned short second;
    char paddingPacked[0x5bc];
    float scalar; /* 0x2f24 */
} Object_826388A0;

static __forceinline void SetFlags(unsigned __int64 *flags, unsigned __int64 mask)
{
    *flags |= mask;
}

void fn_826388A0(Object_826388A0 *self, Value_826388A0 value)
{
    unsigned short packed;

    self->scalar = value.scalar;
    packed = (unsigned short)(int)(value.scalar * 8.0f);
    self->second = packed;
    self->first = packed;
    SetFlags(&self->flags, 0x40000000000000ULL);
}
