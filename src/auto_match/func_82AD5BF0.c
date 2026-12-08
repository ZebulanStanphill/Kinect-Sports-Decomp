typedef struct Def_82AD5BF0 {
    unsigned int value; /* 0x00 */
    int pad04;
    void *pending; /* 0x08 */
} Def_82AD5BF0;

typedef struct Instr_82AD5BF0 {
    char pad00[4];
    unsigned int anchor; /* 0x04: tagged */
    unsigned int flags;  /* 0x08 */
    Def_82AD5BF0 *def;   /* 0x0c */
    char pad10[4];
    unsigned int src1;   /* 0x14: tagged */
    char pad18[4];
    unsigned int mode;   /* 0x1c */
    char pad20[4];
    unsigned int src0;   /* 0x24: tagged */
    unsigned int next;   /* 0x28: tagged */
    struct Instr_82AD5BF0 *target; /* 0x2c */
} Instr_82AD5BF0;

extern int fn_82AD3B30(void *ctx, void *block, void *instr, unsigned char *flag, Instr_82AD5BF0 **first, Instr_82AD5BF0 **second);

static __forceinline unsigned char IsPending(Instr_82AD5BF0 *instr)
{
    return instr->def != 0 && instr->def->pending != 0;
}

static __forceinline unsigned int DefValue(Instr_82AD5BF0 *instr)
{
    if (instr->def == 0) {
        return 0;
    }
    return instr->def->value;
}

static __forceinline Instr_82AD5BF0 *Anchor(Instr_82AD5BF0 *instr)
{
    unsigned int link = ((Instr_82AD5BF0 *)((unsigned int)instr & ~1u))->anchor;

    if (link & 1) {
        return 0;
    }
    return (Instr_82AD5BF0 *)link;
}

unsigned char fn_82AD5BF0(void *ctx, Instr_82AD5BF0 *block, void *instr, int *kindOut, unsigned char *flag,
                          Instr_82AD5BF0 **firstOut, Instr_82AD5BF0 **secondOut, Instr_82AD5BF0 **srcOut,
                          unsigned int *valueOut)
{
    Instr_82AD5BF0 *first;
    Instr_82AD5BF0 *second;
    Instr_82AD5BF0 *src;
    Instr_82AD5BF0 *mid;
    Instr_82AD5BF0 *anchor;
    unsigned int op0;
    unsigned int op1;
    unsigned int link;
    unsigned int value;
    int kind;

    kind = fn_82AD3B30(ctx, block, instr, flag, &first, &second);
    *kindOut = kind;
    *firstOut = first;
    *secondOut = second;
    if (kind != 3 && kind != 4) {
        return 0;
    }
    src = kind == 4 ? first : block;
    value = DefValue(second);
    *srcOut = src;
    *valueOut = value;
    if (IsPending(second)) {
        return 0;
    }
    if (kind == 4) {
        if (IsPending(first)) {
            return 0;
        }
        mid = (Instr_82AD5BF0 *)DefValue(first);
        anchor = Anchor(first);
        if (mid == (Instr_82AD5BF0 *)value) {
            if (anchor != (Instr_82AD5BF0 *)value) {
                return 0;
            }
        } else {
            if (anchor != mid) {
                return 0;
            }
            if (IsPending(mid)) {
                return 0;
            }
            if (DefValue(mid) != value) {
                return 0;
            }
            if (Anchor(mid) != (Instr_82AD5BF0 *)value) {
                return 0;
            }
            if (!(first->mode & 1)) {
                return 0;
            }
            op0 = (first->src0 & 1) ? 0 : first->src0;
            if (op0 == 0) {
                return 0;
            }
            if ((((Instr_82AD5BF0 *)op0)->flags >> 7 & 0x7f) != 0x3f) {
                return 0;
            }
            link = ((Instr_82AD5BF0 *)(op0 & ~1u))->next;
            if (!(link & 1) && link != 0) {
                return 0;
            }
            op1 = (first->src1 & 1) ? 0 : first->src1;
            if (op1 == 0) {
                return 0;
            }
            if ((((Instr_82AD5BF0 *)op1)->flags >> 7 & 0x7f) != 0x70) {
                return 0;
            }
            link = ((Instr_82AD5BF0 *)(op1 & ~1u))->next;
            if (!(link & 1) && link != 0) {
                return 0;
            }
            if (op1 != (unsigned int)((Instr_82AD5BF0 *)op0)->target->def) {
                return 0;
            }
            *firstOut = mid;
            *srcOut = mid;
            return 1;
        }
    } else if (kind == 3) {
        if (first != (Instr_82AD5BF0 *)value) {
            return 0;
        }
        if (Anchor(second) != (Instr_82AD5BF0 *)value) {
            return 0;
        }
    }
    return 1;
}
