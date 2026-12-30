typedef struct Use_82B28130 {
    unsigned int flags;
    unsigned int pad4;
    struct Use_82B28130 *next;
    unsigned int padC;
    void *inst;
} Use_82B28130;

typedef struct Def_82B28130 {
    unsigned int pad0[2];
    unsigned int flags;
} Def_82B28130;

typedef struct Src_82B28130 {
    unsigned int pad0[3];
    Def_82B28130 *def;
} Src_82B28130;

typedef struct Inst_82B28130 {
    unsigned int pad0;
    Use_82B28130 *uses; /* 0x04 */
    unsigned int flags; /* 0x08 */
    unsigned int mask;  /* 0x0c */
    unsigned int pad10[7];
    Src_82B28130 *srcs[4]; /* 0x2c */
} Inst_82B28130;

extern void fn_82AD1270(Src_82B28130 *src, unsigned int mode);
extern void fn_82B25248(void *ctx, void *inst, void *arg4);

static __forceinline int HasUse(const Use_82B28130 *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char IsRangeOp(unsigned int op)
{
    return (unsigned char)(op >= 0x10 && op <= 0x12);
}

static __forceinline unsigned char IsFirstKind(unsigned int op)
{
    return (unsigned char)(IsRangeOp(op) || op == 2 || op == 0xc);
}

static __forceinline unsigned char IsSecondKind(unsigned int op)
{
    return (unsigned char)(op == 1 || op == 0xc);
}

static __forceinline unsigned char MaskChanged(Inst_82B28130 *inst)
{
    unsigned int masked = inst->mask & 0xcccc;
    if ((inst->mask & 0xffff) == masked) {
        return 0;
    }
    *((unsigned short *)&inst->mask + 1) = (unsigned short)masked;
    return 1;
}

void fn_82B28130(void *ctx, Inst_82B28130 *inst, unsigned int mode, void *arg4)
{
    unsigned int flags = inst->flags;
    unsigned int op = (flags >> 7) & 0x7f;
    Use_82B28130 *use;

    if (IsFirstKind(op) && mode == 4) {
        Src_82B28130 *src0 = inst->srcs[0];
        Src_82B28130 *src1 = inst->srcs[1];
        Src_82B28130 *extra = 0;

        if ((flags & 0x380000) > 0x100000) {
            extra = inst->srcs[2];
        }
        for (use = inst->uses; HasUse(use); use = use->next) {
            if (use->inst != 0 && (use->flags & 0xe000000) != 0 && (use->flags & 0x1f) != 4) {
                goto trySecond;
            }
        }
        if ((src0->def->flags & 0x3f80) == 0x3e80) {
            fn_82AD1270(src0, 4);
        } else {
            fn_82AD1270(src1, 4);
        }
        if (extra != 0) {
            fn_82AD1270(extra, 4);
        }
        for (use = inst->uses; HasUse(use); use = use->next) {
            if (use->inst != 0 && (use->flags & 0xe000000) != 0) {
                use->flags &= ~0x1fu;
            }
        }
        for (use = inst->uses; HasUse(use); use = use->next) {
            if (use->inst != 0) {
                fn_82B25248(ctx, use->inst, arg4);
            }
        }
    } else {
    trySecond:
        if (!IsSecondKind(op) || mode != 4) {
            return;
        }
        if (IsRangeOp(op) && op != 0x12) {
            return;
        }
        for (use = inst->uses; HasUse(use); use = use->next) {
            if (use->inst != 0 && (use->flags & 0xe000000) != 0 && (use->flags & 0x1f) != 4) {
                return;
            }
        }
        {
            unsigned int count = (flags >> 19) & 7;
            Src_82B28130 *chosen = 0;
            unsigned int i = 0;
            Src_82B28130 *last = inst->srcs[count - 1];
            Src_82B28130 **slot;

            if (count - 1 == 0) {
                return;
            }
            slot = inst->srcs;
            do {
                Src_82B28130 *cand = *slot;
                if (chosen == 0 || (chosen->def->flags & 0x3f80) != 0x3e80) {
                    chosen = cand;
                }
                i++;
                slot++;
            } while (i < count - 1);
            if (chosen == 0) {
                return;
            }
            fn_82AD1270(chosen, 4);
            fn_82AD1270(last, 4);
            for (use = inst->uses; HasUse(use); use = use->next) {
                if (use->inst != 0 && (use->flags & 0xe000000) != 0) {
                    use->flags &= ~0x1fu;
                }
            }
            for (use = inst->uses; HasUse(use); use = use->next) {
                if (use->inst != 0) {
                    fn_82B25248(ctx, use->inst, arg4);
                }
            }
        }
    }
    if (MaskChanged(inst)) {
        fn_82B25248(ctx, inst, arg4);
    }
}
