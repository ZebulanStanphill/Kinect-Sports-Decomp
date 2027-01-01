typedef unsigned int uint;
typedef unsigned __int64 uint64;

typedef struct Device {
    char pad00[0x10];
    uint64 dirty[3];
    char pad28[8];
    uint *cursor;
    uint pad34;
    uint *limit;
    char pad3c[0x28c4 - 0x3c];
    uint topLeft, bottomRight;
} Device;

extern int lbl_832823E8;
extern const uint lbl_8218D8F4[];
extern uint *fn_82645110(Device *);
extern void fn_82637550(Device *, int, int, int, int);
extern void *memcpy(void *, const void *, unsigned int);

static __forceinline uint *reserve(Device *d)
{
    uint *p = d->cursor;
    if (p > d->limit)
        p = fn_82645110(d);
    return p;
}

static __forceinline void mark(uint64 *dirty, uint64 mask)
{
    *dirty |= mask;
}

void fn_826303C8(Device *d)
{
    uint *p;
    if (lbl_832823E8)
        return;
    p = reserve(d);
    *++p = 0xc0003b00;
    *++p = 0x300;
    *++p = 0xc0192b00;
    *++p = 0;
    *++p = 24;
    memcpy(p + 1, lbl_8218D8F4 + 0x4d, 96);
    d->cursor = p + 24;
    p = reserve(d);
    *++p = 0xc00a2b00;
    *++p = 1;
    *++p = 9;
    memcpy(p + 1, lbl_8218D8F4, 36);
    d->cursor = p + 9;
    p = reserve(d);
    *++p = 0x12180;
    *++p = 0x10000001;
    *++p = 0;
    *++p = 0x22100;
    *++p = 0xffff;
    *++p = 0;
    *++p = 0;
    *++p = 0x2293;
    *++p = 0;
    *++p = 0x22204;
    *++p = 0x10000;
    *++p = 0x10000;
    *++p = 0x300;
    *++p = 0x2312;
    *++p = 0xffff;
    *++p = 0x200d;
    *++p = 0;
    *++p = 0x2200;
    *++p = 0;
    *++p = 0x2203;
    *++p = 0;
    *++p = 0x2208;
    *++p = 4;
    *++p = 0x2104;
    *++p = 0;
    *++p = 0x2280;
    *++p = 0x80008;
    *++p = 0x2302;
    *++p = 4;
    *++p = 0x22080;
    *++p = 0;
    *++p = 0;
    *++p = 0x100010;
    d->cursor = p;
    p = reserve(d);
    *++p = 0xc0003600;
    *++p = 0x2000081;
    d->cursor = p;
    mark(&d->dirty[0], 1ui64 << 41);
    mark(&d->dirty[0], 1ui64 << 40);
    mark(&d->dirty[0], 1ui64 << 39);
    mark(&d->dirty[1], 1ui64 << 35);
    mark(&d->dirty[0], 0x80);
    mark(&d->dirty[0], 0x40);
    mark(&d->dirty[0], 0x20);
    mark(&d->dirty[2], 0x80000);
    mark(&d->dirty[0], 1ui64 << 44);
    mark(&d->dirty[0], 0x80000);
    mark(&d->dirty[0], 0x100000);
    mark(&d->dirty[0], 0x800);
    mark(&d->dirty[0], 0x100);
    mark(&d->dirty[0], 8);
    mark(&d->dirty[0], 1ui64 << 37);
    mark(&d->dirty[1], 1ui64 << 54);
    mark(&d->dirty[2], 1ui64 << 35);
    fn_82637550(d, (int)(d->topLeft << 17) >> 17, (int)(d->topLeft << 1) >> 17,
                (int)(d->bottomRight << 17) >> 17, (int)(d->bottomRight << 1) >> 17);
}
