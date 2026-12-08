typedef struct {
    int f0;
    unsigned char f4;
    unsigned char pad[7];
} RegTypeInfo;

typedef struct {
    unsigned int pad0 : 22;
    unsigned int partial : 1;
    unsigned int pad1 : 6;
    unsigned int paired : 1;
    unsigned int b1 : 1;
    unsigned int b0 : 1;
} InstFlags;

typedef struct Inst {
    void *vtbl;
    struct Inst *prev;
    struct Inst *next;
    int f0c;
    int f10;
    int pad14[9];
    int f38;
    int pad3c[5];
    int f50;
    int pad54[11];
    unsigned int mask;
    int pad84[24];
    InstFlags flags;
    int pade8[0xb3];
    int f3b4;
} Inst;

typedef struct {
    int *ctx;
    int pad04[18];
    int stat4c;
    int stat50;
    int pad54[12];
    int f84;
    int f88;
    int f8c;
} AsmState;

extern RegTypeInfo lbl_820E7F98[];

extern void fn_82AB15D0(int, const char *, const char *, const char *, int);
extern Inst *fn_82BA0450(Inst *);
extern void fn_82BA04B8(Inst *);
extern void fn_82BA05E8(Inst *, int, Inst *);
extern unsigned char fn_82BA9178(Inst *, int);
extern Inst *fn_82BA9768(Inst *, int, Inst *, int *);
extern Inst *fn_82BA97C8(Inst *, int, Inst *, int *);
extern unsigned char fn_82BA9850(Inst *, int);
extern int fn_82BB1DA0(int);
extern void fn_82BBFD90(Inst *, Inst *);
extern void fn_82BBFDB0(Inst *, Inst *);
extern void fn_82BBFDD0(Inst *);
extern Inst *fn_82BC2520(Inst *, int *);
extern Inst *fn_82BC3680(Inst *, int *);
extern void fn_82BC55C8(int, Inst *, Inst *);
extern void fn_82BC5628(int, Inst *, Inst *);
extern int fn_82BD09F0(int, Inst *);

static __forceinline unsigned char MasksDisjoint(unsigned char m1[4], unsigned char m2[4])
{
    int i;
    for (i = 0; i < 4; i++) {
        if (m1[i] != 1 && m2[i] != 1) {
            return 0;
        }
    }
    return 1;
}

static __forceinline int GetScratchReg(AsmState *s)
{
    if (s->f84 < 0) {
        s->f84 = fn_82BB1DA0(s->f8c);
    }
    return s->f84;
}

void fn_82BA98E0(AsmState *param_1, int param_2, Inst **param_3)
{
    Inst *cur;
    Inst *needing_fix[2];
    Inst *first;
    Inst *last;
    Inst *inst0;
    Inst *inst1;
    int num_needing_fix;
    int num_writes;
    unsigned char done;

    if (*param_3 != *(Inst **)(param_2 + 8) && (unsigned char)(*param_3)->prev->flags.paired) {
        return;
    }

    num_writes = 0;
    num_needing_fix = 0;
    done = 0;
    cur = *param_3;

    while (cur != 0 && !done) {
        if ((unsigned char)cur->flags.b0) {
            needing_fix[num_needing_fix] = 0;
            if ((unsigned char)cur->flags.partial) {
                int reg = fn_82BD09F0(*(int *)((char *)param_1->ctx + 0xab0), cur);
                if (!fn_82BA9850(cur, reg)) {
                    if (!(num_needing_fix < 2)) {
                        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "num_needing_fix < 2",
                                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"
                                    "ucode\\compiler\\asm\\asm.cpp",
                                    0x493);
                    }
                    needing_fix[num_needing_fix] = cur;
                    num_needing_fix++;
                }
            }
            {
                unsigned char is_write;
                if (cur->f10 != 0 && !(unsigned char)cur->flags.b1 && lbl_820E7F98[cur->f50].f4 != 0) {
                    is_write = 1;
                } else {
                    is_write = 0;
                }
                if (is_write) {
                    num_writes++;
                }
            }
        }
        done = (unsigned char)!cur->flags.paired;
        cur = cur->next;
    }

    first = *param_3;
    last = cur->prev;
    if (num_needing_fix == 0) {
        return;
    }

    inst0 = needing_fix[0];
    inst1 = needing_fix[1];

    if (num_needing_fix == 1) {
        if (num_writes == 1) {
            int reg0 = fn_82BD09F0(*(int *)((char *)param_1->ctx + 0xab0), inst0);
            Inst *src0 = fn_82BA0450(inst0);
            Inst *fix = fn_82BA97C8(inst0, reg0, src0, param_1->ctx);
            fn_82BC55C8(last->f3b4, last, fix);
            param_1->stat4c++;
            return;
        }
        if (num_writes == 2) {
            int reg0 = fn_82BD09F0(*(int *)((char *)param_1->ctx + 0xab0), inst0);
            Inst *src0 = fn_82BA0450(inst0);
            int srcReg = fn_82BD09F0(*(int *)((char *)param_1->ctx + 0xab0), src0);
            Inst *it;
            unsigned char found = 0;
            unsigned char stop = 0;

            for (it = *param_3; it != 0 && !stop;) {
                if (it->flags.b0 && srcReg == fn_82BD09F0(*(int *)((char *)param_1->ctx + 0xab0), it)) {
                    found = 1;
                    break;
                }
                stop = (unsigned char)!it->flags.paired;
                it = it->next;
            }
            if (!found) {
                Inst *fix = fn_82BA97C8(inst0, reg0, src0, param_1->ctx);
                fn_82BC55C8(last->f3b4, last, fix);
                param_1->stat4c++;
                return;
            }
            found = 0;
            stop = 0;
            for (it = *param_3; it != 0 && !stop;) {
                if ((unsigned char)it->flags.b0 &&
                    (fn_82BA9178(it, reg0) || ((unsigned char)it->flags.partial && fn_82BA9850(it, reg0)))) {
                    found = 1;
                    break;
                }
                stop = (unsigned char)!it->flags.paired;
                it = it->next;
            }
            if (!found) {
                Inst *fix = fn_82BA97C8(inst0, reg0, src0, param_1->ctx);
                fn_82BC5628(first->f3b4, first, fix);
                param_1->stat4c++;
                fn_82BA04B8(inst0);
                *param_3 = fix;
                return;
            }
        }
    } else if (num_needing_fix == 2 && num_writes == 2) {
        int reg0 = fn_82BD09F0(*(int *)((char *)param_1->ctx + 0xab0), inst0);
        Inst *src0 = fn_82BA0450(inst0);
        int reg1 = fn_82BD09F0(*(int *)((char *)param_1->ctx + 0xab0), inst1);
        Inst *src1 = fn_82BA0450(inst1);

        if (!fn_82BA9850(inst0, reg1) && !fn_82BA9850(inst1, reg0)) {
            Inst *fix0 = fn_82BA97C8(inst0, reg0, src0, param_1->ctx);
            Inst *fix1;
            fn_82BC55C8(last->f3b4, last, fix0);
            param_1->stat4c++;
            fix1 = fn_82BA97C8(inst1, reg1, src1, param_1->ctx);
            fn_82BC55C8(last->f3b4, fix0, fix1);
            param_1->stat4c++;
            return;
        }
        if (reg0 == reg1) {
            unsigned char mask1[4];
            unsigned char mask2[4];
            int i;
            Inst *fix;

            *(unsigned int *)mask1 = inst0->mask;
            *(unsigned int *)mask2 = inst1->mask;
            if (!MasksDisjoint(mask1, mask2)) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "mask1 ^ mask2",
                            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\"
                            "compiler\\asm\\asm.cpp",
                            0x502);
            }
            for (i = 0; i < 4; i++) {
                if (mask2[i] != 1) {
                    mask1[i] = mask2[i];
                }
            }
            fix = fn_82BA97C8(inst0, reg0, src0, param_1->ctx);
            fix->mask = *(unsigned int *)mask1;
            fn_82BC55C8(last->f3b4, last, fix);
            param_1->stat4c++;
            return;
        }
        if (fn_82BA9850(inst1, reg0) && !fn_82BA9178(inst0, reg1) && !fn_82BA9178(inst1, reg1)) {
            Inst *fix1 = fn_82BA97C8(inst1, reg1, src1, param_1->ctx);
            Inst *fix0;
            fn_82BC5628(first->f3b4, first, fix1);
            param_1->stat4c++;
            fn_82BA04B8(inst1);
            fix0 = fn_82BA97C8(inst0, reg0, src0, param_1->ctx);
            fn_82BC55C8(last->f3b4, last, fix0);
            param_1->stat4c++;
            fn_82BA04B8(inst0);
            *param_3 = fix1;
            return;
        }
        if (fn_82BA9850(inst0, reg1) && !fn_82BA9178(inst1, reg0) && !fn_82BA9178(inst0, reg0)) {
            Inst *fix0 = fn_82BA97C8(inst0, reg0, src0, param_1->ctx);
            Inst *fix1;
            fn_82BC5628(first->f3b4, first, fix0);
            param_1->stat4c++;
            fn_82BA04B8(inst0);
            fix1 = fn_82BA97C8(inst1, reg1, src1, param_1->ctx);
            fn_82BC55C8(last->f3b4, last, fix1);
            param_1->stat4c++;
            fn_82BA04B8(inst1);
            *param_3 = fix0;
            return;
        }
    }

    {
        int reg0 = fn_82BD09F0(*(int *)((char *)param_1->ctx + 0xab0), inst0);
        Inst *src0 = fn_82BA0450(inst0);
        int scratchReg = GetScratchReg(param_1);
        Inst *save;
        Inst *clone;
        Inst *copy;

        save = fn_82BA9768(inst0, scratchReg, src0, param_1->ctx);
        fn_82BC5628(first->f3b4, first, save);
        param_1->stat50++;
        if (num_needing_fix == 2) {
            int reg1 = fn_82BD09F0(*(int *)((char *)param_1->ctx + 0xab0), inst1);
            Inst *src1 = fn_82BA0450(inst1);
            Inst *fix1 = fn_82BA97C8(inst1, reg1, src1, param_1->ctx);
            fn_82BC55C8(last->f3b4, last, fix1);
            param_1->stat4c++;
            fn_82BA04B8(inst1);
            last = fix1;
        }
        clone = fn_82BC2520(inst0, param_1->ctx);
        fn_82BBFD90(clone, inst0);
        fn_82BBFDD0(inst0);
        if (last == inst0) {
            last = clone;
        }
        copy = (inst0 != 0) ? fn_82BC3680(inst0, param_1->ctx) : 0;
        copy->f38 = reg0;
        copy->f50 = 0;
        fn_82BA05E8(copy, 1, clone);
        fn_82BBFDB0(copy, last);
        param_1->stat4c++;
        fn_82BA04B8(clone);
        *param_3 = save;
    }
}
