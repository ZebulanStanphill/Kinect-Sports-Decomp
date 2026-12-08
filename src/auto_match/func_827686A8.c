typedef unsigned int uint;

extern float lbl_82014C48;
extern float lbl_82014C4C;

struct Mem_827686A8 {
    int pad[3];
    unsigned char **pages;
};

struct Reader_827686A8 {
    int a;                              /* 0x2c */
    int b;                              /* 0x30 */
    struct Mem_827686A8 *mem;           /* 0x34 */
    uint count;                         /* 0x38 */
    uint entries;                       /* 0x3c */
};

struct Obj_827686A8 {
    char pad0[0x2c];
    struct Reader_827686A8 r;           /* 0x2c */
    char pad40[0x18];
    uint rate;                          /* 0x58 */
};

static __forceinline unsigned char readByte_827686A8(struct Mem_827686A8 *m, uint addr)
{
    return m->pages[addr >> 12][addr & 0xfff];
}

static __forceinline uint readU16_827686A8(struct Reader_827686A8 *r, uint addr)
{
    return (uint)((short)(readByte_827686A8(r->mem, addr + 1) << 8) |
                  readByte_827686A8(r->mem, addr));
}

float fn_827686A8(struct Obj_827686A8 *p, uint i)
{
    if (i != 0xffffffff && i < p->r.count) {
        struct Reader_827686A8 *r = &p->r;
        uint a = r->entries + i * 8 + 2;
        uint v = readU16_827686A8(r, a);
        return (float)v * lbl_82014C4C / (float)p->rate;
    }
    return lbl_82014C48;
}
