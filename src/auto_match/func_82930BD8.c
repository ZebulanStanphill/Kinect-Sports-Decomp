typedef struct O_82930BD8 O_82930BD8;

typedef struct Child_82930BD8 Child_82930BD8;

typedef struct ChildVt_82930BD8 {
    void *destroy;
    Child_82930BD8 *(*clone)(Child_82930BD8 *);
} ChildVt_82930BD8;

struct Child_82930BD8 {
    ChildVt_82930BD8 *vt;
};

struct O_82930BD8 {
    void *vt;
    unsigned a;
    unsigned b;
    unsigned c;
    unsigned d;
    unsigned e;
    unsigned f, g, h, i;
    Child_82930BD8 *j;
};

extern unsigned *fn_829301D0(unsigned, unsigned, unsigned);
extern unsigned *fn_82934160(void);
extern unsigned int lbl_8202F0F8;

static __forceinline O_82930BD8 *init(O_82930BD8 *m)
{
    m->a = 4;
    m->b = 0;
    m->vt = &lbl_8202F0F8;
    m->c = 0;
    m->d = 0;
    m->e = 0;
    m->f = 0;
    m->g = 0;
    m->i = 0;
    m->h = 0;
    m->j = 0;
    return m;
}

O_82930BD8 *fn_82930BD8(O_82930BD8 *src)
{
    unsigned *mem = fn_82934160();
    O_82930BD8 *o, *r = (O_82930BD8 *)fn_829301D0(*mem, 0x2c, 0x10);
    if (r != 0)
        o = init(r);
    else
        o = 0;
    if (o == 0)
        return 0;
    o->d = src->d;
    o->e = src->e;
    o->f = src->f;
    o->g = src->g;
    o->i = src->i;
    o->h = src->h;
    if (src->j != 0) {
        o->j = src->j->vt->clone(src->j);
        if (o->j == 0)
            return 0;
    }
    return o;
}
