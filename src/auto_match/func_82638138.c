typedef struct Device_82638138 {
    char pad[0x18];
    unsigned __int64 dirty;
    char pad20[0x294e];
    unsigned short value;
} Device_82638138;

typedef union StateValue_82638138 {
    float scalar;
    unsigned int bits;
} StateValue_82638138;

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

void fn_82638138(Device_82638138 *self, StateValue_82638138 value)
{
    self->value = (unsigned short)(unsigned int)(value.scalar * 8.0f);
    SetDirty(&self->dirty, 0x10000000000000ULL);
}
