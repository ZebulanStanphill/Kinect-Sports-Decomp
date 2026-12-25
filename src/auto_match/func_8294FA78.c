typedef struct Hdr_8294FA78 {
    unsigned int op : 12;
    unsigned int count : 20;
} Hdr_8294FA78;

typedef struct Rec_8294FA78 {
    Hdr_8294FA78 hdr;
    int pad04;
    unsigned int *data;
} Rec_8294FA78;

typedef struct Reg_8294FA78 {
    int pad00;
    unsigned int flags;
} Reg_8294FA78;

typedef struct Const_8294FA78 {
    int pad00;
    unsigned int reg;
    int index;
    char pad0c[0x20 - 0xc];
    double value;
} Const_8294FA78;

typedef struct Obj_8294FA78 {
    char pad00[0x10];
    Reg_8294FA78 **regs;
    Const_8294FA78 **consts;
    char pad18[0x104 - 0x18];
    Rec_8294FA78 *rec;
} Obj_8294FA78;

typedef struct Scratch_8294FA78 {
    unsigned int mask[4];
    unsigned int order[4];
    unsigned int regs[16];
    unsigned int swizzle[10][4];
} Scratch_8294FA78;

extern int fn_8294AC48(Obj_8294FA78 *o, Rec_8294FA78 *rec, const unsigned int *table, unsigned int *regs,
                       unsigned int *mask, unsigned int (*swizzle)[4], unsigned int *order,
                       unsigned int count, int flag);
extern double lbl_82005710;

/* Preceding .rdata words before these two pattern tables; keeping them in front makes the
   compiler anchor at kPatternSecond and address kPatternFirst with subi r5, r29, 0x60. */
static const unsigned int kTable_820369C0[4] = {0u, 0u, 0u, 0u};
static const unsigned int kPatternFirst[24] = {
    0u,    0x74700000u, 2u,       1u, 0x10u, 0u, 0u, 0u, 1u, 0x20500000u, 2u, 0x11u,
    0x12u, 0u,          0x80000u, 0u, 2u,    0u, 0u, 0u, 0u, 0u,          0u, 0u,
};
static const unsigned int kPatternSecond[24] = {
    0u,    0x74600000u, 2u,       1u, 0x10u, 0u, 0u, 0u, 1u, 0x20500000u, 2u, 0x11u,
    0x12u, 0u,          0x80000u, 0u, 2u,    0u, 0u, 0u, 0u, 0u,          0u, 0u,
};

int fn_8294FA78(Obj_8294FA78 *o)
{
    unsigned int count;
    unsigned int i;
    Rec_8294FA78 *rec;
    Const_8294FA78 *c;
    int second;
    int hr;

    count = o->rec->hdr.count;
    {
        Scratch_8294FA78 s;
        s.mask[0] = 0;
        s.order[0] = 0;
        s.order[1] = 1;
        s.order[2] = 2;
        second = 0;
        s.order[3] = 3;
        hr = fn_8294AC48(o, o->rec, kPatternFirst, s.regs, s.mask, s.swizzle, s.order, count, 1);
        if (hr == 1) {
            second = 1;
            hr = fn_8294AC48(o, o->rec, kPatternSecond, s.regs, s.mask, s.swizzle, s.order, count, 1);
        }
        if (hr != 0) {
            return hr;
        }
        for (i = 0; i < count; i++) {
            if (s.swizzle[1][i] != s.swizzle[2][i]) {
                return 1;
            }
            c = o->consts[o->rec->data[count + i]];
            if ((o->regs[c->reg]->flags & 0x100) == 0 || c->value != lbl_82005710 || c->index != -1) {
                return 1;
            }
        }
        rec = o->rec;
        if (second) {
            rec->hdr.count = count;
            rec->hdr.op = 0x744;
        } else {
            rec->hdr.count = count;
            rec->hdr.op = 0x745;
        }
        for (i = 0; i < count; i++) {
            o->rec->data[i] = s.swizzle[1][i];
        }
        return 0;
    }
}
