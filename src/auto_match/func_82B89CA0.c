typedef struct Instr_82B89CA0 {
    unsigned reserved[3];
    unsigned pad : 16, mask : 16;
} Instr_82B89CA0;

typedef struct Ref_82B89CA0 {
    Instr_82B89CA0 *value;
    unsigned flags;
} Ref_82B89CA0;

typedef struct Semantic_82B89CA0 {
    const char *name;
    unsigned pad : 14, flag : 1, rest : 17;
    Instr_82B89CA0 *value;
} Semantic_82B89CA0;

typedef struct Operand_82B89CA0 {
    char reserved[0x3c];
    unsigned symbol;
} Operand_82B89CA0;

typedef struct Entry_82B89CA0 {
    unsigned flags, attributes, reserved[2];
    Operand_82B89CA0 *operand;
    unsigned type;
    Ref_82B89CA0 *refs;

    struct {
        unsigned flags, extra;
    } *slots;

    unsigned pad[2];
} Entry_82B89CA0;

typedef struct Temp_82B89CA0 {
    struct Temp_82B89CA0 *next;
    unsigned reserved;
    int id;
} Temp_82B89CA0;

typedef struct Compiler_82B89CA0 {
    char pad[12];
    Entry_82B89CA0 *entries;
    char pad10[32];
    unsigned target;
    char pad34[0x3cc - 0x34];
    Temp_82B89CA0 *freeList[9];
} Compiler_82B89CA0;

typedef struct Symbol_82B89CA0 {
    char pad[24];
    unsigned type;
} Symbol_82B89CA0;

extern int lbl_8316E130[];
extern void fn_82B80940(Compiler_82B89CA0 *, unsigned, unsigned, unsigned *, unsigned *, unsigned *,
                        unsigned *, int *);
extern Temp_82B89CA0 *fn_82AE7110(Compiler_82B89CA0 *, unsigned, unsigned, int);
extern void fn_82B80658(Temp_82B89CA0 *, unsigned);
extern void fn_82B50B00(Temp_82B89CA0 *);
extern const char *fn_82B462A8(Compiler_82B89CA0 *, unsigned);
extern const char *fn_82B453E0(Compiler_82B89CA0 *);
__declspec(noreturn) extern void fn_82AA66A8(void *, int, ...);
extern Symbol_82B89CA0 *fn_82B45880(Compiler_82B89CA0 *, unsigned);
extern void fn_82B83528(Compiler_82B89CA0 *, Operand_82B89CA0 *, unsigned, unsigned, int *, int,
                        Semantic_82B89CA0 *, unsigned *, void *);
extern void fn_82B836A8(Compiler_82B89CA0 *, Operand_82B89CA0 *, unsigned, unsigned, Semantic_82B89CA0 *,
                        unsigned *);
extern Instr_82B89CA0 *fn_82B84820(Compiler_82B89CA0 *, Semantic_82B89CA0, int);
extern Instr_82B89CA0 *fn_82B89838(Compiler_82B89CA0 *, Semantic_82B89CA0, int, unsigned, unsigned char,
                                   unsigned char);
extern void fn_82B80B40(Compiler_82B89CA0 *, Semantic_82B89CA0, Temp_82B89CA0 *, Entry_82B89CA0 *, unsigned);
extern Ref_82B89CA0 *fn_82AE60E8(Compiler_82B89CA0 *, unsigned, int);
extern void fn_82B80A80(Compiler_82B89CA0 *, Entry_82B89CA0 *, unsigned, unsigned, unsigned,
                        Instr_82B89CA0 *);

Ref_82B89CA0 *fn_82B89CA0(Ref_82B89CA0 *out, Compiler_82B89CA0 *ctx, unsigned index, unsigned slot)
{
    Entry_82B89CA0 *entry = &ctx->entries[index];
    Temp_82B89CA0 *temp;
    Instr_82B89CA0 *instr;
    unsigned id, mask, first, end, kind, flags;
    int count;
    unsigned char modified, special;
    Ref_82B89CA0 result;
    if (entry->refs) {
        result.value = entry->refs[slot].value;
        result.flags = entry->refs[slot].flags;
        out->value = result.value;
        out->flags = result.flags;
        if (out->value)
            return out;
    }
    fn_82B80940(ctx, index, slot, &id, &mask, &first, &end, &count);
    kind = (entry->slots[slot].flags >> 18) & 3;
    modified = kind >= 2;
    special = kind == 2;
    temp = fn_82AE7110(ctx, entry->type, entry->operand->symbol, 0);
    fn_82B80658(temp, slot);
    fn_82B50B00(temp);
    if (!temp->id)
        fn_82AA66A8(ctx, 0xdae, fn_82B453E0(ctx), fn_82B462A8(ctx, index));
    flags = entry->slots[slot].flags;
    if (!(flags & 0x4000000))
        fn_82AA66A8(ctx, 0x1196, fn_82B45880(ctx, temp->id)->type);
    if ((ctx->target & 0xffff0000) != 0xffff0000) {
        Semantic_82B89CA0 sem = {0};
        fn_82B83528(ctx, entry->operand, temp->id, (flags >> 27) & 15, lbl_8316E130, 21, &sem, &mask, 0);
        instr = fn_82B84820(ctx, sem, count);
        if (modified) {
            if (special) {
                if ((instr->mask & 0x4444) != 0x4444)
                    instr->mask |= 0x4444;
            } else if ((instr->mask & 0x6666) != 0x6666)
                instr->mask |= 0x6666;
        }
    } else {
        Semantic_82B89CA0 sem = {0};
        fn_82B836A8(ctx, entry->operand, temp->id, (flags >> 27) & 15, &sem, &mask);
        sem.flag = entry->attributes >> 29;
        instr = fn_82B89838(ctx, sem, count, mask, modified, special);
        if (!instr) {
            fn_82B80B40(ctx, sem, temp, entry, slot);
            fn_82AA66A8(ctx, 0x12c0);
        }
    }
    if (!ctx->entries[index].refs)
        ctx->entries[index].refs = fn_82AE60E8(ctx, ctx->entries[index].flags & 0x1fff8, 0);
    fn_82B80A80(ctx, entry, id, first, end, instr);
    result.value = ctx->entries[index].refs[slot].value;
    result.flags = ctx->entries[index].refs[slot].flags;
    temp->next = ctx->freeList[8];
    ctx->freeList[8] = temp;
    out->value = result.value;
    out->flags = result.flags;
    return out;
}
