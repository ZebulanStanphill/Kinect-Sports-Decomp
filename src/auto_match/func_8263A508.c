typedef unsigned int uint;
typedef unsigned char byte;

typedef struct Surface {
    char pad[0x1c];
    uint format, control;
} Surface;

typedef struct Device {
    char pad0[16];
    unsigned __int64 dirty;
    char pad18[0x2880 - 0x18];
    uint mode, colorFormat, depthFormat;
    char pad288c[0x2934 - 0x288c];
    uint reserved : 30, write : 1, test : 1;
    char pad2938[8];
    uint depthControl;
    char pad2944[0x2abc - 0x2944];
    byte flags, pad2abd, depthFlags, state;
    char pad2ac0[0x2f14 - 0x2ac0];
    uint writeEnable, testEnable;
    char pad2f1c[0x304b - 0x2f1c];
    byte restricted;
    char pad304c[0x3148 - 0x304c];
    Surface *targets[5];
    char pad315c[0x325c - 0x315c];
    uint predicate;
    char pad3260[8];
    Surface *saved[5];
    char pad327c[0x3424 - 0x327c];
    uint modeBits;
} Device;

extern void fn_826374C0(Device *, Surface *);

static __forceinline byte compatible(Device *d)
{
    return (d->flags & 32) && (d->saved[0] == d->targets[0] || !d->targets[0]) &&
           (d->saved[1] == d->targets[1] || !d->targets[1]) &&
           (d->saved[2] == d->targets[2] || !d->targets[2]) &&
           (d->saved[3] == d->targets[3] || !d->targets[3]) &&
           (d->saved[4] == d->targets[4] || !d->targets[4]);
}

static __forceinline byte canEnable(Device *d)
{
    if (d->flags & 16)
        return 1;
    return compatible(d);
}

static __forceinline void setDirty(unsigned __int64 *flags, unsigned __int64 bits)
{
    *flags |= bits;
}

static __forceinline void setWrite(Device *d, uint value)
{
    uint enabled = d->targets[4] ? value : 0;
    d->writeEnable = value;
    d->write = enabled;
    setDirty(&d->dirty, 0x800);
    setDirty(&d->dirty, 0x20000);
}

static __forceinline void setTest(Device *d, uint value)
{
    d->testEnable = value;
    d->test = d->targets[4] ? value : 0;
    setDirty(&d->dirty, 0x800);
    setDirty(&d->dirty, 0x20000);
}

void fn_8263A508(Device *d, Surface *surface)
{
    d->targets[4] = surface;
    if (surface) {
        if (!d->targets[0])
            fn_826374C0(d, surface);
        d->depthFormat = surface->format;
        d->depthControl = surface->control;
        d->depthFlags = (d->depthFlags & ~32) | ((surface->control & 1) << 5);
        if ((d->state & 32) && canEnable(d))
            d->mode = (d->mode & 0x3ffff) | (d->modeBits << 18);
        setDirty(&d->dirty, 0x80000000000000ULL);
        setDirty(&d->dirty, 0x100);
        setDirty(&d->dirty, 0x20000);
    } else {
        d->depthControl &= ~15;
        d->depthFlags &= ~32;
        setDirty(&d->dirty, 0x100);
    }
    {
        byte ready =
            (1 & (!d->predicate && !(d->flags & 8) && !(d->flags & 4) && !d->restricted && canEnable(d)));
        uint value = d->writeEnable;
        byte *ptr = &d->flags;
        *ptr = (*ptr & ~1) | ready;
        setWrite(d, value);
    }

    {
        uint *value = &d->testEnable;
        setTest(d, *value);
    }
}
