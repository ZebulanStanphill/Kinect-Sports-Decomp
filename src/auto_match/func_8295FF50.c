typedef struct Reg_8295FF50 {
    unsigned int flags; /* 0x0 */
    unsigned int x;     /* 0x4 */
    unsigned int y;     /* 0x8 */
    unsigned int z;     /* 0xc */
    unsigned int w;     /* 0x10 */
    char pad14[0x3c - 0x14];
    unsigned int mask; /* 0x3c */
    char pad40[0x60 - 0x40];
    unsigned int f60; /* 0x60 */
} Reg_8295FF50;

typedef struct Inst_8295FF50 {
    int pad0[2];
    unsigned int *src;  /* 0x8 */
    unsigned int count; /* 0xc */
    unsigned int *dst;  /* 0x10 */
} Inst_8295FF50;

typedef struct Obj_8295FF50 {
    char pad0[0x14];
    Reg_8295FF50 **regs; /* 0x14 */
    char pad18[0x6c - 0x18];
    unsigned int f6c; /* 0x6c */
    char pad70[0x8c - 0x70];
    unsigned int f8c; /* 0x8c */
    char pad90[0xcc - 0x90];
    unsigned int fcc; /* 0xcc */
    char padd0[0x104 - 0xd0];
    Inst_8295FF50 *inst; /* 0x104 */
} Obj_8295FF50;

extern int fn_8295F950(Obj_8295FF50 *o, int code, int arg);
extern int fn_8295D318(Obj_8295FF50 *o, int a, unsigned int *dst, unsigned int dstCount, unsigned int *src, int b,
                       int c, unsigned int srcCount, int d, int e, int f, int g);

int fn_8295FF50(Obj_8295FF50 *o)
{
    Inst_8295FF50 *inst = o->inst;
    unsigned int count;
    unsigned int i;
    Reg_8295FF50 **regs;
    Reg_8295FF50 *a;
    Reg_8295FF50 *b;
    Reg_8295FF50 *r;

    if (o->f8c == o->regs[inst->dst[0]]->x) {
        return fn_8295F950(o, 0x2e, 0);
    }
    if ((o->f6c & 0x400) == 0) {
        count = inst->count;
        for (i = 0; i < count; i++) {
            b = o->regs[o->inst->dst[i]];
            a = o->regs[o->inst->src[i]];
            if (b->x != a->x || b->y != a->y || b->z != a->z || b->w != a->w || b->mask != a->mask
                || ((o->fcc & 4) != 0 && b->f60 != 0)) {
                break;
            }
        }
        if (i == count) {
            return 0;
        }
    }
    for (i = 0; i < inst->count; i++) {
        r = o->regs[o->inst->dst[i]];
        if ((r->flags & 0xe000000) == 0) {
            r->flags |= o->regs[o->inst->src[i]]->flags & 0xe000000;
        }
    }
    inst = o->inst;
    return fn_8295D318(o, 1, inst->dst, inst->count, inst->src, 0, 0, inst->count, 0, 0, 0, 0);
}
