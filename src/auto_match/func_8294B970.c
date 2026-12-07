typedef struct Rec_8294B970 {
    unsigned int opcode; /* 0x0 */
    int pad4;
    int *dest; /* 0x8 */
    int padC;
    unsigned int *src; /* 0x10 */
    char pad14[0x3c - 0x14];
    int line; /* 0x3c */
} Rec_8294B970;

typedef struct Reg_8294B970 {
    char pad0[0x38];
    int base;           /* 0x38 */
    unsigned int flags; /* 0x3c */
} Reg_8294B970;

typedef struct Obj_8294B970 {
    char pad0[0x14];
    Reg_8294B970 **regs; /* 0x14 */
    char pad18[0x70 - 0x18];
    unsigned int caps; /* 0x70 */
    char pad74[0x104 - 0x74];
    Rec_8294B970 *rec; /* 0x104 */
} Obj_8294B970;

extern Rec_8294B970 *fn_829632A0(void *);
extern int fn_829632F0(Rec_8294B970 *, Rec_8294B970 *);
extern void *fn_82963998(int);
extern void fn_829639F0(Rec_8294B970 *);
extern int fn_82963A30(Rec_8294B970 *, int, int, int, int);
extern int fn_82963D50(Rec_8294B970 *, Rec_8294B970 *);
extern void fn_82963FA8(Reg_8294B970 *, Reg_8294B970 *);
extern int fn_82964628(Obj_8294B970 *, int, int, int, double);
extern void fn_82975B00(Obj_8294B970 *, int, int, const char *);
extern void fn_82BA02A8(Rec_8294B970 *);
extern double lbl_82005710;

int fn_8294B970(Obj_8294B970 *o)
{
    Rec_8294B970 *r;
    Reg_8294B970 *reg;
    void *m;
    int hr;
    int index;
    unsigned int sub = o->rec->opcode & 0xfffff;

    if ((o->rec->opcode & 0xfff00000) != 0x11400000 || sub != 1) {
        return 1;
    }
    if ((o->caps & 0x10000000) == 0) {
        fn_82975B00(o, o->rec->line, 0x11c8, "cannot map general loop to this instruction set");
        return 0x80004005;
    }
    m = fn_82963998(0x74);
    if (m != 0) {
        r = fn_829632A0(m);
    } else {
        r = 0;
    }
    if (r == 0) {
        return 0x8007000E;
    }
    hr = fn_82963A30(r, 0x74500001, 2, 1, 0);
    if (hr < 0) {
        fn_82BA02A8(r);
        fn_829639F0(r);
        return hr;
    }
    hr = fn_829632F0(r, o->rec);
    if (hr < 0) {
        fn_82BA02A8(r);
        fn_829639F0(r);
        return hr;
    }
    index = fn_82964628(o, 0, 0, 0, lbl_82005710);
    if (index == -1) {
        fn_82BA02A8(r);
        fn_829639F0(r);
        return hr;
    }
    reg = o->regs[index];
    fn_82963FA8(reg, o->regs[*o->rec->dest]);
    *r->src = *o->rec->src;
    *r->dest = *o->rec->dest;
    r->dest[1] = index;
    if (reg->base == -1) {
        int base = *o->rec->dest;
        reg->flags |= 0x80000;
        reg->base = base;
    } else {
        reg->flags ^= 0x80000;
    }
    {
        int result = fn_82963D50(o->rec, r);
        fn_82BA02A8(r);
        fn_829639F0(r);
        return result;
    }
}
