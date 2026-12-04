typedef struct Itf_827F2A90 Itf_827F2A90;

struct Itf_827F2A90 {
    struct {
        void (*f0)(Itf_827F2A90 *, int);
    } *vt;
};

typedef struct Obj_827F2A90 {
    char pad0[0x20];
    Itf_827F2A90 *a[4];
    Itf_827F2A90 *b[4];
    char padb[0x10];
    unsigned char f50;
    unsigned char bits0[1];
    unsigned char bits1[1];
    unsigned char pad53[1];
    unsigned char idx;
} Obj_827F2A90;

static __forceinline void Clr(unsigned char *bits, unsigned char index)
{
    unsigned int word = index >> 3;
    unsigned char mask = ~(1 << (index & 7));
    bits[word] &= mask;
}

static __forceinline int TestBit(unsigned char *bits, unsigned char index)
{
    unsigned int word = index >> 3;
    return (bits[word] >> (index & 7)) & 1;
}

void fn_827F2A90(Obj_827F2A90 *o)
{
    unsigned int i = o->idx;
    Itf_827F2A90 *p;
    if (TestBit(o->bits0, i)) {
        p = o->a[i];
        if (p != 0)
            p->vt->f0(p, 1);
    }
    p = o->b[o->idx];
    if (p != 0)
        p->vt->f0(p, 1);
    o->a[o->idx] = 0;
    o->b[o->idx] = 0;
    Clr(o->bits0, o->idx);
    Clr(o->bits1, o->idx);
    o->f50 = 1;
}
