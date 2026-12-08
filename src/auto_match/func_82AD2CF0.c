typedef struct List_82AD2CF0 {
    unsigned f0;
    union {
        unsigned v;
        struct {
            unsigned rest : 31;
            unsigned tag : 1;
        } b;
    } head;
} List_82AD2CF0;

typedef struct Node_82AD2CF0 {
    unsigned f0;
    unsigned next;
    unsigned pad8[4];
    List_82AD2CF0 l1;
    List_82AD2CF0 l2;
    unsigned *bits;
    unsigned f2c;
    unsigned flags;
} Node_82AD2CF0;

typedef struct InstrBits_82AD2CF0 {
    unsigned pad0 : 6;
    unsigned flag : 1;
    unsigned pad1 : 3;
    unsigned a : 3;
    unsigned pad2 : 2;
    unsigned b : 3;
    unsigned kind : 7;
    unsigned pad3 : 7;
} InstrBits_82AD2CF0;

struct Elem_82AD2CF0;

typedef struct Src_82AD2CF0 {
    unsigned pad0[3];
    struct Elem_82AD2CF0 *fc;
} Src_82AD2CF0;

typedef struct Elem_82AD2CF0 {
    unsigned f0;
    unsigned f4;
    InstrBits_82AD2CF0 bits;
    unsigned padC[6];
    unsigned prev;
    unsigned next;
    Src_82AD2CF0 *f2c;
    Src_82AD2CF0 *f30;
} Elem_82AD2CF0;

typedef struct Entry_82AD2CF0 {
    unsigned f0;
    unsigned f4;
    unsigned pad8[8];
} Entry_82AD2CF0;

typedef struct Ctx_82AD2CF0 {
    unsigned f0;
    unsigned first;
    unsigned f8;
    Entry_82AD2CF0 *entries;
    unsigned pad10[6];
    unsigned flags;
} Ctx_82AD2CF0;

typedef struct Obj_82AD2CF0 {
    unsigned pad0[12];
    unsigned id;
} Obj_82AD2CF0;

typedef struct Flags_82AD2CF0 {
    unsigned pad0 : 5;
    unsigned flag : 1;
    unsigned rest : 26;
} Flags_82AD2CF0;

typedef struct Owner_82AD2CF0 {
    unsigned pad0[12];
    Flags_82AD2CF0 fl;
} Owner_82AD2CF0;

typedef struct P4_82AD2CF0 {
    unsigned pad0[7];
    Owner_82AD2CF0 *f1c;
} P4_82AD2CF0;

extern unsigned char fn_82ABDA10(Elem_82AD2CF0 *e);
extern int fn_82ABDD90(Ctx_82AD2CF0 *c, unsigned kind, unsigned a, unsigned b);
extern int fn_82ABE0E8(P4_82AD2CF0 *p, Ctx_82AD2CF0 *c);
extern Elem_82AD2CF0 *fn_82ABE6D0(Elem_82AD2CF0 *e);
extern unsigned char fn_82AD11D0(Elem_82AD2CF0 *e);
extern unsigned char fn_82AE9340(Elem_82AD2CF0 *e);

static __forceinline Elem_82AD2CF0 *toElem_82AD2CF0(unsigned v)
{
    return (v & 1) ? 0 : (Elem_82AD2CF0 *)v;
}

static __forceinline unsigned char inRange_82AD2CF0(unsigned k, unsigned lo, unsigned hi)
{
    return k >= lo && k <= hi;
}

static __forceinline unsigned testBit_82AD2CF0(unsigned *bits, unsigned id)
{
    id &= 0x7ffff;
    return (1u << (id & 31)) & bits[(id >> 5) + 1];
}

unsigned char fn_82AD2CF0(Ctx_82AD2CF0 *p1, Obj_82AD2CF0 *p2, Obj_82AD2CF0 *p3,
                          P4_82AD2CF0 *p4, Elem_82AD2CF0 *p5, unsigned char *p6)
{
    unsigned count = 0;
    unsigned count2 = 0;
    unsigned nv;
    unsigned v;
    Node_82AD2CF0 *n;
    List_82AD2CF0 *list;
    Elem_82AD2CF0 *e;
    Elem_82AD2CF0 *o;
    Elem_82AD2CF0 *x;
    InstrBits_82AD2CF0 b;
    unsigned k;
    unsigned h;
    int r;

    for (nv = p1->first; (nv & 1) == 0 && nv != 0;
         nv = ((Node_82AD2CF0 *)(nv & ~1u))->next) {
        n = (Node_82AD2CF0 *)nv;
        if (testBit_82AD2CF0(n->bits, p2->id) != 0 &&
            (p3 == 0 || testBit_82AD2CF0(n->bits, p3->id) == 0)) {
            if (n->flags & 0x2000000) {
                return 0;
            }
            if (n->l1.head.b.tag) {
                e = toElem_82AD2CF0(n->l2.head.v);
                list = &n->l2;
            } else {
                e = toElem_82AD2CF0(n->l1.head.v);
                list = &n->l1;
            }
            while (e != 0) {
                do {
                    if (fn_82ABDA10(e)) {
                        return 0;
                    }
                    b = e->bits;
                    if ((unsigned char)b.flag) {
                        return 0;
                    }
                    if (!fn_82AD11D0(e)) {
                        return 0;
                    }
                    k = b.kind;
                    if (inRange_82AD2CF0(k, 1, 0x66) || k == 0x69) {
                        count++;
                        if (p1->flags & 0x80000) {
                            h = ((Elem_82AD2CF0 *)((unsigned)e & ~1u))->prev;
                            if (!(h & 1)) {
                                o = (Elem_82AD2CF0 *)((char *)(h & ~1u) - 0x28);
                                if (o != 0 && inRange_82AD2CF0(k, 0x20, 0x52) &&
                                    inRange_82AD2CF0(o->bits.kind, 1, 0x1f) &&
                                    e == fn_82ABE6D0(o)) {
                                    count--;
                                }
                            }
                        }
                        if (inRange_82AD2CF0(k, 0x60, 0x66) || fn_82AE9340(e)) {
                            count2++;
                        }
                    }
                    v = ((Elem_82AD2CF0 *)((unsigned)e & ~1u))->next;
                } while ((v & 1) == 0 && (e = (Elem_82AD2CF0 *)v) != 0);
                if (list == &n->l2) {
                    break;
                }
                list = &n->l2;
                v = list->head.v;
                if (v & 1) {
                    break;
                }
                e = (Elem_82AD2CF0 *)v;
            }
        }
    }

    switch (fn_82ABE0E8(p4, p1)) {
    case 1:
    case 8:
    case 9:
        return 0;
    case 3:
        *p6 = 0;
        return 1;
    case 4:
        *p6 = 1;
        return 1;
    }

    x = (inRange_82AD2CF0(p5->bits.kind, 1, 0x1f) ? p5->f30 : p5->f2c)->fc;
    if (x->bits.kind == 0x7c) {
        r = fn_82ABDD90(p1, x->bits.kind, x->bits.a, x->bits.b);
        if ((p1->entries[*(unsigned *)((char *)x - 8 + r) & 0x7fff].f4 & 0x70) == 0) {
            *p6 = 1;
            return 1;
        }
    }
    if ((unsigned char)p4->f1c->fl.flag || ((p1->flags & 0x80000) && count <= 12)) {
        *p6 = (count2 != 0 || ((p1->flags & 0x80000) && count > 1)) ? 1 : 0;
        return 1;
    }
    return 0;
}
