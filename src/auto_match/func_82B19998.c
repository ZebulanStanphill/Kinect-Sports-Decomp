typedef struct Value_82B19998 {
    int pad0;
    struct Value_82B19998 *next;
} Value_82B19998;

typedef struct Use_82B19998 {
    unsigned int flags;
    int pad4;
    struct Use_82B19998 *next;
    int padC;
    void *value;
} Use_82B19998;

typedef struct Inst_82B19998 {
    Value_82B19998 *values;
    Use_82B19998 *uses;
    unsigned top : 2;
    unsigned paired : 1;
    unsigned f26 : 3;
    unsigned f25 : 1;
    unsigned f22 : 3;
    unsigned count : 3;
    unsigned f17 : 2;
    unsigned f14 : 3;
    unsigned opcode : 7;
    unsigned f6 : 1;
    unsigned f5 : 1;
    unsigned f0 : 5;
    int padC;
    int pad10;
    unsigned int flags14;
    char pad18[8];
    struct Inst_82B19998 *partner;
    int pad24;
    struct Inst_82B19998 *next;
    void *operands[1];
} Inst_82B19998;

typedef struct List_82B19998 {
    int pad0;
    Inst_82B19998 *first;
} List_82B19998;

extern int fn_82ABDD90(void *ctx, unsigned int opcode, unsigned int a, unsigned int b);
extern void fn_82AA66A8(void *ctx, int error);
extern unsigned char fn_82B16C28(void *ctx, void *a, void *b);

#define IS_END(p) (((unsigned int)(p) & 1) != 0)

static Inst_82B19998 *First_82B19998(List_82B19998 *list)
{
    Inst_82B19998 *first = list->first;

    if (IS_END(first))
        return 0;
    return first;
}

static Inst_82B19998 *Next_82B19998(Inst_82B19998 *inst)
{
    Inst_82B19998 *next = ((Inst_82B19998 *)((unsigned int)inst & ~1))->next;

    if (IS_END(next))
        return 0;
    return next;
}

static int NotNull_82B19998(void *p)
{
    if (p)
        return 1;
    return 0;
}

unsigned char fn_82B19998(void *ctx, List_82B19998 *list, List_82B19998 *other)
{
    unsigned char result = 1;
    Inst_82B19998 *a;
    Inst_82B19998 *b;
    Use_82B19998 *useA;
    Use_82B19998 *useB;
    Value_82B19998 *va;
    Value_82B19998 *vb;
    unsigned int i;
    void *operand;
    int offset;
    unsigned int hasUses;

    for (a = First_82B19998(list); a != 0; a = Next_82B19998(a)) {
        if (IS_END(other->first))
            result = 0;
        for (b = First_82B19998(other); b != 0; b = Next_82B19998(b)) {
            if (b->paired)
                continue;
            if (a->opcode != b->opcode || a->f25 != b->f25)
                continue;
            hasUses = a->f5;
            if (hasUses != b->f5 || a->count != b->count || ((a->flags14 ^ b->flags14) & 1) != 0)
                continue;
            if (a->opcode == 0x75) {
                offset = fn_82ABDD90(ctx, 0x75, 0, 0);
                if ((*(unsigned int *)((char *)a + offset - 0x10) & 7) != 0 ||
                    (*(unsigned int *)((char *)b + offset - 0x10) & 7) != 0) {
                    result = 0;
                    break;
                }
            }
            if (hasUses) {
                for (useA = a->uses; NotNull_82B19998(useA); useA = useA->next) {
                    if (useA->value != 0 && (useA->flags & 0x0e000000) != 0)
                        break;
                }
                for (useB = b->uses; NotNull_82B19998(useB); useB = useB->next) {
                    if (useB->value != 0 && (useB->flags & 0x0e000000) != 0)
                        break;
                }
                if (useA == 0 || useB == 0) {
                    fn_82AA66A8(ctx, 0x12c0);
                    return 0;
                }
                if (((useB->flags ^ useA->flags) & 0x1ffe000) != 0)
                    continue;
            }
            for (i = 0; i < a->count; i++) {
                operand = a->operands[i];
                if (!fn_82B16C28(ctx, operand, b->operands[i])) {
                    result = 0;
                    if (operand != 0)
                        goto next;
                    break;
                }
            }
            for (va = a->values; NotNull_82B19998(va); va = va->next) {
                for (vb = b->values; NotNull_82B19998(vb); vb = vb->next) {
                    if (fn_82B16C28(ctx, va, vb))
                        break;
                }
                if (vb == 0) {
                    result = 0;
                    goto next;
                }
            }
            a->partner = b;
            a->paired = 1;
            b->partner = a;
            b->paired = 1;
            break;
        next:;
        }
    }

    if (result) {
        if (!IS_END(other->first) && IS_END(list->first))
            result = 0;
        for (b = First_82B19998(other); b != 0; b = Next_82B19998(b)) {
            if (!b->paired) {
                result = 0;
                break;
            }
        }
    }
    return result;
}
