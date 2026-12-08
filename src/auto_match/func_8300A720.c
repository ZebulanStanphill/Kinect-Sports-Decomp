typedef struct Obj_8300A720 {
    char pad00[0x2c];
    short x;                    /* 0x2c */
    short y;                    /* 0x2e */
    short z;                    /* 0x30 */
    unsigned short id;          /* 0x32 */
    char pad34[8];
    unsigned char level;        /* 0x3c */
    unsigned char enabled : 1;  /* 0x3d */
    unsigned char bit6 : 1;
    unsigned char visible : 1;
    unsigned char bits3 : 2;
    unsigned char loaded : 1;
    unsigned char bits0 : 2;
    char pad3e[0x60];
    unsigned short savedId;     /* 0x9e */
} Obj_8300A720;

typedef union Bits_8300A720 {
    unsigned int u;
    float f;
} Bits_8300A720;

extern void fn_83004190(short *dst, float value);
extern void fn_8300A010(Obj_8300A720 *self);

static __forceinline float ReadFloat_8300A720(unsigned char **cursor)
{
    Bits_8300A720 bits;
    bits.u = *(unsigned int *)*cursor;
    *cursor += 4;
    return bits.f;
}

static __forceinline unsigned char ReadU8_8300A720(unsigned char **cursor)
{
    unsigned char value = **cursor;
    *cursor += 1;
    return value;
}

static __forceinline unsigned short ReadU16_8300A720(unsigned char **cursor)
{
    unsigned short value = *(unsigned short *)*cursor;
    *cursor += 2;
    return value;
}

int fn_8300A720(Obj_8300A720 *self, unsigned char **cursor)
{
    unsigned short id;

    fn_83004190(&self->x, ReadFloat_8300A720(cursor));
    fn_83004190(&self->y, ReadFloat_8300A720(cursor));
    self->z = (short)ReadFloat_8300A720(cursor);
    self->level = (unsigned char)ReadFloat_8300A720(cursor);
    self->enabled = ReadU8_8300A720(cursor) != 0;
    id = ReadU16_8300A720(cursor);
    self->id = id;
    self->savedId = id;
    self->visible = ReadU8_8300A720(cursor);
    self->loaded = 1;
    {
        unsigned char *p = *cursor;
        unsigned char reload = *p;
        *cursor = p + 2;
        if (reload != 0) {
            fn_8300A010(self);
        }
    }
    return 1;
}
