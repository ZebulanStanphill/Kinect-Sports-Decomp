typedef unsigned int uint;
typedef unsigned char byte;

typedef struct Surface_8263A1B8 {
    char pad0[0x1c];
    uint format;
} Surface_8263A1B8;

typedef struct Masks_8263A1B8 {
    uint reserved : 16;
    uint m3 : 4;
    uint m2 : 4;
    uint m1 : 4;
    uint m0 : 4;
} Masks_8263A1B8;

typedef struct Device_8263A1B8 {
    unsigned __int64 dirty[5];
    char pad28[0x2884 - 0x28];
    uint formats[5];
    char pad2898[0x28dc - 0x2898];
    Masks_8263A1B8 writeMask;
    char pad28e0[0x2abc - 0x28e0];
    byte flags;
    char pad2abd[2];
    byte state;
    char pad2ac0[0x2f04 - 0x2ac0];
    uint masks[4];
    char pad2f14[0x2fac - 0x2f14];
    uint gamma[4];
    char pad2fbc[0x304b - 0x2fbc];
    byte restricted;
    char pad304c[0x3148 - 0x304c];
    Surface_8263A1B8 *targets[5];
    char pad315c[0x325c - 0x315c];
    uint predicate;
    char pad3260[8];
    Surface_8263A1B8 *saved[5];
} Device_8263A1B8;

extern void fn_826374C0(Device_8263A1B8 *, Surface_8263A1B8 *);

static __forceinline void markDirty(Device_8263A1B8 *d, int index)
{
    d->dirty[index >> 16] = (0x8000000000000000ULL >> (index & 255)) | d->dirty[index >> 16];
}

static __forceinline void setGamma(Device_8263A1B8 *d, uint slot, uint gamma)
{
    d->gamma[slot] = gamma;
    if (d->targets[slot]) {
        uint index = slot ? slot + 1 : 0;
        uint word = d->formats[index];
        uint format = (word >> 16) & 15;
        if ((format == 2 || format == 3 || format == 10 || format == 12) && (((word >> 19) & 1) ^ gamma)) {
            uint mask = gamma - 1;
            uint updated = (~mask & ((format + 3) << 1)) | (mask & ((format >> 1) - 3));
            d->formats[index] = (word & ~0xf0000) | ((updated & 15) << 16);
            markDirty(d, index + 0x20107);
        }
    }
}

static __forceinline byte compatible(Device_8263A1B8 *d)
{
    return (d->flags & 32) && (d->saved[0] == d->targets[0] || !d->targets[0]) &&
           (d->saved[1] == d->targets[1] || !d->targets[1]) &&
           (d->saved[2] == d->targets[2] || !d->targets[2]) &&
           (d->saved[3] == d->targets[3] || !d->targets[3]) &&
           (d->saved[4] == d->targets[4] || !d->targets[4]);
}

static __forceinline byte canEnable(Device_8263A1B8 *d)
{
    if (d->flags & 16)
        return 1;
    return compatible(d);
}

static __forceinline void setMask0(Device_8263A1B8 *d, uint value)
{
    d->masks[0] = value;
    d->writeMask.m0 = d->targets[0] ? value : 0;
}

static __forceinline void setMask1(Device_8263A1B8 *d, uint value)
{
    d->masks[1] = value;
    d->writeMask.m1 = d->targets[1] ? value : 0;
}

static __forceinline void setMask2(Device_8263A1B8 *d, uint value)
{
    d->masks[2] = value;
    d->writeMask.m2 = d->targets[2] ? value : 0;
}

static __forceinline void setMask3(Device_8263A1B8 *d, uint value)
{
    d->masks[3] = value;
    d->writeMask.m3 = d->targets[3] ? value : 0;
}

void fn_8263A1B8(Device_8263A1B8 *d, uint slot, Surface_8263A1B8 *surface)
{
    d->targets[slot] = surface;
    if (surface) {
        uint index;
        if (!slot)
            index = 0;
        else
            index = slot + 1;
        d->formats[index] = surface->format;
        markDirty(d, index + 0x20107);
        {
            uint *g = &d->gamma[slot];
            setGamma(d, slot, *g);
        }
    }
    if (slot == 0) {
        d->state &= ~8;
        if (surface) {
            uint kind = (surface->format >> 16) & 15;
            if (kind == 5 || kind == 7 || kind == 15) {
                d->state |= 8;
                d->dirty[2] |= 0x100000;
            }
            fn_826374C0(d, surface);
        } else if (d->targets[4])
            fn_826374C0(d, d->targets[4]);
        d->flags =
            (d->flags & ~1) |
            (1 & (!d->predicate && !(d->flags & 8) && !(d->flags & 4) && !d->restricted && canEnable(d)));
        setMask0(d, d->masks[0]);
    } else if (slot == 1)
        setMask1(d, d->masks[1]);
    else if (slot == 2)
        setMask2(d, d->masks[2]);
    else if (slot == 3)
        setMask3(d, d->masks[3]);
    else
        return;
    d->dirty[2] |= 0x2000000000ULL;
}
