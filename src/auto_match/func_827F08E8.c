typedef struct Obj_827F08E8 {
    unsigned char pad0[0xe8];
    unsigned short count;  /* 0xe8 */
    unsigned short flags;  /* 0xea */
    unsigned char pad1[4]; /* 0xec */
    int index;             /* 0xf0 */
} Obj_827F08E8;

static __forceinline void SetFlag(unsigned short *f, unsigned short v)
{
    *f |= v;
}

static __forceinline void ClearFlag(unsigned short *f, unsigned short v)
{
    *f &= ~v;
}

extern unsigned char fn_827F05E0(Obj_827F08E8 *p, unsigned short i);

void fn_827F08E8(Obj_827F08E8 *p)
{
    int i;

    if (p->count == 0) {
        p->index = 0xffff;
    } else {
        for (i = p->count - 1; i >= 0; i--) {
            if (fn_827F05E0(p, (unsigned short)i) == 0) {
                p->index = i;
                break;
            }
        }
    }
    SetFlag(&p->flags, 2);
    ClearFlag(&p->flags, 1);
}
