typedef struct Stream_8264DC48 {
    char pad[0x30];
    unsigned int *current; /* 0x30 */
    unsigned int *end;     /* 0x34 */
} Stream_8264DC48;

typedef struct GammaRamp_8264DC48 {
    unsigned short red[256];   /* 0x0 */
    unsigned short green[256]; /* 0x200 */
    unsigned short blue[256];  /* 0x400 */
} GammaRamp_8264DC48;

extern unsigned int *fn_82643A48(Stream_8264DC48 *self, unsigned int count);

static __forceinline unsigned int *WriteRegister(unsigned int *out, unsigned int reg, unsigned int value)
{
    *++out = reg;
    *++out = value;
    return out;
}

void fn_8264DC48(Stream_8264DC48 *self, const GammaRamp_8264DC48 *ramp)
{
    unsigned int *out;
    unsigned int value;
    int i;

    out = fn_82643A48(self, 0x905);
    *++out = 0x11921;
    *++out = 0;
    *++out = 0;
    *++out = 0x1927;
    *++out = 7;
    i = 0;
    do {
        value = ((ramp->red[i] & 0xffc0) << 10 | ramp->green[i] & 0xffc0) << 4 | ramp->blue[i] >> 6;
        out = WriteRegister(out, 0x1925, value);
        out = WriteRegister(out, 0xc0054500, 7);
        out = WriteRegister(out, 0x1925, value);
        out = WriteRegister(out, 0xffffffff, 0x1922);
        i++;
        *++out = i;
    } while (i < 0x100);
    self->current = out;
}
