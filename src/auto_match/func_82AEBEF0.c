typedef struct Inst_82AEBEF0 Inst_82AEBEF0;
typedef struct Operand_82AEBEF0 Operand_82AEBEF0;
typedef struct Use_82AEBEF0 Use_82AEBEF0;
typedef struct ListHead_82AEBEF0 ListHead_82AEBEF0;
typedef struct Block_82AEBEF0 Block_82AEBEF0;

typedef struct InstFlags_82AEBEF0 {
    unsigned int unk26 : 6;
    unsigned int flag25 : 1;
    unsigned int unk22 : 3;
    unsigned int subop : 3;
    unsigned int unk14 : 5;
    unsigned int opcode : 7;
    unsigned int flag6 : 1;
    unsigned int unk0 : 6;
} InstFlags_82AEBEF0;

struct Operand_82AEBEF0 {
    unsigned int b31 : 1;
    unsigned int flag30 : 1;
    unsigned int mode : 2;
    unsigned int kind : 3;
    unsigned int reg : 12;
    unsigned int low : 13;
    int unk04;
    Operand_82AEBEF0 *next; /* 0x08 */
    int unk0c;
    Inst_82AEBEF0 *defInst; /* 0x10 */
};

struct Use_82AEBEF0 {
    unsigned int b31 : 1;
    unsigned int flag30 : 1;
    unsigned int mode : 2;
    unsigned int kind : 3;
    unsigned int reg : 12;
    unsigned int low : 13;
    Use_82AEBEF0 *next; /* 0x04 */
    int unk08;
    Inst_82AEBEF0 *inst; /* 0x0c */
};

struct Inst_82AEBEF0 {
    Use_82AEBEF0 *uses;       /* 0x00 */
    Operand_82AEBEF0 *defs;   /* 0x04 */
    InstFlags_82AEBEF0 flags; /* 0x08 */
    int unk0c;
    unsigned int unk10_hi : 8; /* 0x10 */
    unsigned int lat : 3;
    unsigned int unk10_lo : 21;
    unsigned int unk14_hi : 6; /* 0x14 */
    unsigned int depth : 13;
    unsigned int unk14_lo : 13;
    int unk18;
    int unk1c;
    Inst_82AEBEF0 *workNext; /* 0x20 */
    unsigned int prev;       /* 0x24 */
    unsigned int next;       /* 0x28 */
};

struct ListHead_82AEBEF0 {
    unsigned int tail;  /* 0x00 */
    unsigned int first; /* 0x04 */
};

struct Block_82AEBEF0 {
    int pad[6];
    ListHead_82AEBEF0 list18; /* 0x18 */
    ListHead_82AEBEF0 list20; /* 0x20 */
};

extern Operand_82AEBEF0 lbl_83223CA8;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int err);
extern int fn_82AC86B0(Inst_82AEBEF0 *inst);
extern Operand_82AEBEF0 *fn_82AC9F80(void *ctx, Inst_82AEBEF0 *inst, int kind);
extern void fn_82AD1978(Inst_82AEBEF0 *inst, Operand_82AEBEF0 *op);
extern void fn_82AD1A40(Inst_82AEBEF0 *a, Inst_82AEBEF0 *b, void *ctx);
extern void fn_82AE93B0(Inst_82AEBEF0 *inst);
extern unsigned char fn_82AEB338(Inst_82AEBEF0 *inst);
extern int fn_82B81C88(void *ctx, Inst_82AEBEF0 *inst);
extern unsigned char fn_82B8B280(Inst_82AEBEF0 *a, Inst_82AEBEF0 *b, int c, int d, void *ctx);
extern unsigned char fn_82B8BCB0(void *ctx, Inst_82AEBEF0 *a, Inst_82AEBEF0 *b, int c);
extern void fn_82B8D488(void *ctx, Inst_82AEBEF0 *a, Inst_82AEBEF0 *b, int c);

static __forceinline int HasPtr_82AEBEF0(void *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static __forceinline Inst_82AEBEF0 *Untag_82AEBEF0(unsigned int p)
{
    return (p & 1) ? (Inst_82AEBEF0 *)0 : (Inst_82AEBEF0 *)p;
}

static __forceinline Inst_82AEBEF0 *ListFirst_82AEBEF0(ListHead_82AEBEF0 *list)
{
    return Untag_82AEBEF0(list->first);
}

static __forceinline Inst_82AEBEF0 *ListNext_82AEBEF0(Inst_82AEBEF0 *inst)
{
    return Untag_82AEBEF0(*(unsigned int *)(((unsigned int)inst & ~1u) + 0x28));
}

static __forceinline Inst_82AEBEF0 *ListFirstBranch_82AEBEF0(ListHead_82AEBEF0 *list)
{
    if (list->first & 1) {
        return 0;
    }
    return (Inst_82AEBEF0 *)list->first;
}

static __forceinline Inst_82AEBEF0 *ListNextBranch_82AEBEF0(Inst_82AEBEF0 *inst)
{
    unsigned int next = ((Inst_82AEBEF0 *)((unsigned int)inst & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Inst_82AEBEF0 *)next;
}

static __forceinline void AppendDef_82AEBEF0(Operand_82AEBEF0 **pp, Operand_82AEBEF0 *item)
{
    Operand_82AEBEF0 *cur = *pp;
    while (cur != 0) {
        pp = &cur->next;
        cur = cur->next;
    }
    *pp = item;
}

static __forceinline unsigned char IsOp1E3738_82AEBEF0(unsigned int op)
{
    return op == 0x1e || op == 0x37 || op == 0x38;
}

static __forceinline unsigned char IsTexFetchFlags_82AEBEF0(InstFlags_82AEBEF0 f)
{
    if (!f.flag6) {
        return 0;
    }
    return IsOp1E3738_82AEBEF0(f.opcode);
}

static __forceinline unsigned char IsOp5B_5E_82AEBEF0(unsigned int op)
{
    return op >= 0x5b && op <= 0x5e;
}

static __forceinline unsigned char IsSpecialOpFlags_82AEBEF0(InstFlags_82AEBEF0 f)
{
    unsigned int op = f.opcode;
    return IsOp5B_5E_82AEBEF0(op) || op == 0x7b;
}

static __forceinline unsigned char IsOp19_1C_43_47_82AEBEF0(unsigned int op)
{
    return (op >= 0x19 && op <= 0x1c) || (op >= 0x43 && op <= 0x47);
}

static __forceinline unsigned char HasUseOf_82AEBEF0(Inst_82AEBEF0 *inst, Inst_82AEBEF0 *target)
{
    Use_82AEBEF0 *u;
    for (u = inst->uses; HasPtr_82AEBEF0(u); u = u->next) {
        if (u->inst == target) {
            return 1;
        }
    }
    return 0;
}

static __forceinline unsigned char IsOp60Gt1_82AEBEF0(InstFlags_82AEBEF0 f)
{
    return f.opcode == 0x60 && f.subop > 1;
}

static __forceinline unsigned char IsOp60Eq0_82AEBEF0(InstFlags_82AEBEF0 f)
{
    return f.opcode == 0x60 && f.subop == 0;
}

static __forceinline unsigned char IsUseFlag30Kind0_82AEBEF0(Use_82AEBEF0 *u)
{
    return u->flag30 && u->kind == 0;
}

static __forceinline unsigned char IsOpFlag30Kind0_82AEBEF0(Operand_82AEBEF0 *op)
{
    return op->flag30 && op->kind == 0;
}

static __forceinline unsigned char IsOpNotFlag30Kind0_82AEBEF0(Operand_82AEBEF0 *op)
{
    return !op->flag30 && op->kind == 0;
}

static __forceinline unsigned char IsOpHasReg_82AEBEF0(Operand_82AEBEF0 *op)
{
    return IsOpNotFlag30Kind0_82AEBEF0(op) && op->reg != 0;
}

static __forceinline int GetOpReg_82AEBEF0(Operand_82AEBEF0 *op)
{
    return (int)op->reg - 1;
}

static __forceinline unsigned char IsOpFlag30OrKindNZ_82AEBEF0(Operand_82AEBEF0 *op)
{
    return op->flag30 || op->kind != 0;
}

static __forceinline unsigned char IsOp60_66_82AEBEF0(Inst_82AEBEF0 *inst)
{
    unsigned int op = inst->flags.opcode;
    return op >= 0x60 && op <= 0x66;
}

Inst_82AEBEF0 *fn_82AEBEF0(void *ctx, Block_82AEBEF0 *block, Inst_82AEBEF0 **outList)
{
    ListHead_82AEBEF0 *list = &block->list18;
    Inst_82AEBEF0 *list1;
    Inst_82AEBEF0 *list2;
    Inst_82AEBEF0 *foundTex;
    Inst_82AEBEF0 *foundOther;
    Inst_82AEBEF0 *inst;
    Inst_82AEBEF0 *other;
    Operand_82AEBEF0 *op1;
    Operand_82AEBEF0 *op2;
    Use_82AEBEF0 *u;
    unsigned char added;

restart:
    list1 = 0;
    foundTex = 0;
    foundOther = 0;
    list2 = 0;

    for (inst = ListFirst_82AEBEF0(list); HasPtr_82AEBEF0(inst); inst = ListNext_82AEBEF0(inst)) {
        InstFlags_82AEBEF0 f = inst->flags;
        if (IsTexFetchFlags_82AEBEF0(f)) {
            foundTex = inst;
        } else {
            if (IsSpecialOpFlags_82AEBEF0(f)) {
                foundOther = inst;
            } else {
                int cls = fn_82AC86B0(inst);
                if (cls != 0 && cls != 1) {
                    foundOther = inst;
                }
            }
        }

        if (IsOp19_1C_43_47_82AEBEF0(f.opcode)) {
            for (other = ListFirstBranch_82AEBEF0(list); other != 0; other = ListNextBranch_82AEBEF0(other)) {
                if (other->flags.opcode == 0x61 && !HasUseOf_82AEBEF0(other, inst) &&
                    fn_82B8BCB0(ctx, inst, other, 0)) {
                    fn_82B8D488(ctx, inst, other, 0);
                    fn_82AD1A40(other, inst, ctx);
                    while (list1 != 0) {
                        list1 = list1->workNext;
                    }
                    while (list2 != 0) {
                        list2 = list2->workNext;
                    }
                    goto restart;
                }
            }
        }

        {
            InstFlags_82AEBEF0 f2 = inst->flags;
            if (IsOp60Gt1_82AEBEF0(f2) || IsOp60Eq0_82AEBEF0(f2)) {
                Inst_82AEBEF0 *src = inst;
                if (IsOp60Eq0_82AEBEF0(f2)) {
                    u = inst->uses;
                    while (1) {
                        if (u == 0) {
                            fn_82AA66A8(ctx, 0x12c0);
                        }
                        if (IsUseFlag30Kind0_82AEBEF0(u)) {
                            break;
                        }
                        u = u->next;
                    }
                    src = u->inst;
                }
                for (op1 = src->defs; HasPtr_82AEBEF0(op1); op1 = op1->next) {
                    Inst_82AEBEF0 *d1 = op1->defInst;
                    if (d1 != 0 && IsOpFlag30Kind0_82AEBEF0(op1)) {
                        for (op2 = inst->defs; HasPtr_82AEBEF0(op2); op2 = op2->next) {
                            Inst_82AEBEF0 *d2 = op2->defInst;
                            if (d2 != 0 && !IsOpFlag30Kind0_82AEBEF0(op2) && fn_82AEB338(d2) &&
                                !HasUseOf_82AEBEF0(d2, d1)) {
                                fn_82AD1A40(d2, d1, ctx);
                            }
                        }
                    }
                }
            }
        }

        if (inst->flags.opcode == 0x5e) {
            Inst_82AEBEF0 *cur = inst;
            while (1) {
                for (op1 = cur->defs; HasPtr_82AEBEF0(op1); op1 = op1->next) {
                    if (op1->defInst != 0 && IsOpHasReg_82AEBEF0(op1) && GetOpReg_82AEBEF0(op1) == 2) {
                        break;
                    }
                }
                if (op1 == 0) {
                    break;
                }
                cur = op1->defInst;
                if (cur->flags.opcode == 0x5e) {
                    break;
                }
                fn_82AD1978(cur, fn_82AC9F80(ctx, inst, 8));
                fn_82AD1978(cur, fn_82AC9F80(ctx, inst, 5));
            }
        }

        if (inst->flags.opcode == 0x5f) {
            for (other = ListFirstBranch_82AEBEF0(list); other != 0; other = ListNextBranch_82AEBEF0(other)) {
                if (other->flags.opcode == 0x60) {
                    fn_82AD1A40(inst, other, ctx);
                }
            }
        }

        added = 0;
        for (op1 = inst->defs; HasPtr_82AEBEF0(op1); op1 = op1->next) {
            if (op1->defInst != 0 && IsOpFlag30OrKindNZ_82AEBEF0(op1)) {
                if (op1->defInst->flags.opcode == 0x70) {
                    if (!added) {
                        inst->workNext = list1;
                        list1 = inst;
                        added = 1;
                    }
                } else {
                    unsigned int mode = 1;
                    if (IsOp60_66_82AEBEF0(inst)) {
                        mode = 3;
                    } else if (IsOpFlag30Kind0_82AEBEF0(op1) && op1->reg == 0) {
                        mode = 2;
                    }
                    op1->mode = mode;
                }
            }
        }

        if (!added && (unsigned char)inst->flags.flag25 != 0 && (int)inst->defs == 0) {
            for (u = inst->uses; HasPtr_82AEBEF0(u); u = u->next) {
                for (op1 = u->inst->defs; HasPtr_82AEBEF0(op1); op1 = op1->next) {
                    if (op1->defInst != 0 && op1 == &lbl_83223CA8) {
                        break;
                    }
                }
                if (op1 == 0) {
                    inst->workNext = list1;
                    list1 = inst;
                    goto done_special;
                }
            }
            inst->workNext = list2;
            list2 = inst;
            AppendDef_82AEBEF0(&inst->defs, &lbl_83223CA8);
        }

    done_special:
        inst->lat = fn_82B81C88(ctx, inst) + 1;
        fn_82AE93B0(inst);
    }

    for (other = ListFirstBranch_82AEBEF0(&block->list20); other != 0;
         other = ListNextBranch_82AEBEF0(other)) {
        fn_82AE93B0(other);
    }

    if (foundTex != 0 && foundOther != 0) {
    restart_phase2:
        for (inst = ListFirst_82AEBEF0(list); HasPtr_82AEBEF0(inst); inst = ListNext_82AEBEF0(inst)) {
            if (IsTexFetchFlags_82AEBEF0(inst->flags)) {
                for (other = ListFirstBranch_82AEBEF0(list); other != 0;
                     other = ListNextBranch_82AEBEF0(other)) {
                    int cls = fn_82AC86B0(other);
                    if ((cls != 0 && cls != 1) || IsSpecialOpFlags_82AEBEF0(other->flags)) {
                        for (op1 = inst->defs; HasPtr_82AEBEF0(op1); op1 = op1->next) {
                            Inst_82AEBEF0 *d1 = op1->defInst;
                            if (d1 != 0 && IsOpFlag30Kind0_82AEBEF0(op1) &&
                                fn_82B8B280(other, d1, 0, 1, ctx)) {
                                for (op2 = inst->defs; HasPtr_82AEBEF0(op2); op2 = op2->next) {
                                    Inst_82AEBEF0 *d2 = op2->defInst;
                                    if (d2 != 0 && IsOpFlag30Kind0_82AEBEF0(op2) &&
                                        !fn_82B8B280(other, d2, 0, 1, ctx) &&
                                        !fn_82B8B280(d2, other, 0, 1, ctx) && d2->depth <= d1->depth + 1 &&
                                        fn_82B8BCB0(ctx, d2, other, 0)) {
                                        fn_82B8D488(ctx, d2, other, 0);
                                        fn_82AD1A40(other, d2, ctx);
                                        goto restart_phase2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    *outList = list2;
    return list1;
}
