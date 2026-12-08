typedef struct Def_82AFEEB0 Def_82AFEEB0;

typedef struct Use_82AFEEB0 {
    unsigned int unknown28 : 4; /* 0x00 */
    unsigned int count : 3;
    unsigned int unknown13 : 12;
    unsigned int swizzle : 8;
    unsigned int flags : 5;
    struct Use_82AFEEB0 *operandNext; /* 0x04 */
    struct Use_82AFEEB0 *next;        /* 0x08 */
    Def_82AFEEB0 *def;                /* 0x0c */
    Def_82AFEEB0 *user;               /* 0x10 */
} Use_82AFEEB0;

struct Def_82AFEEB0 {
    Use_82AFEEB0 *operands;     /* 0x00 */
    Use_82AFEEB0 *uses;         /* 0x04 */
    unsigned int unknown25 : 7; /* 0x08 */
    unsigned int folded : 1;
    unsigned int listed : 1;
    unsigned int unknown17 : 6;
    unsigned int precision : 3;
    unsigned int opcode : 7;
    unsigned int unknown0b : 7;
    int unknownC;                /* 0x0c */
    unsigned int unknown20 : 12; /* 0x10 */
    unsigned int saturate : 1;
    unsigned int unknown16 : 3;
    unsigned int source : 16;
};

typedef struct Storage_82AFEEB0 {
    int unk0;
    int unk4;
    unsigned int count;
    unsigned int capacity;
    Def_82AFEEB0 *items[1];
} Storage_82AFEEB0;

typedef struct Array_82AFEEB0 {
    unsigned int block;
    unsigned int empty;
} Array_82AFEEB0;

typedef struct Context_82AFEEB0 {
    char pad0[0x294];
    Array_82AFEEB0 *defs; /* 0x294 */
} Context_82AFEEB0;

extern void *fn_82AC9F80(Context_82AFEEB0 *ctx, void *value, int flags);
extern void *fn_82AD12C8(Def_82AFEEB0 *def);
extern void fn_82AD1978(Def_82AFEEB0 *def, void *value);
extern void fn_82AD1B28(Def_82AFEEB0 *def);
extern Storage_82AFEEB0 *fn_82AD6090(Array_82AFEEB0 *array, int count);
extern unsigned short fn_82ADD120(Def_82AFEEB0 *def);
extern unsigned char fn_82AF5EC0(Context_82AFEEB0 *ctx, Use_82AFEEB0 *use, Use_82AFEEB0 *src, unsigned int *flags,
                                 unsigned int *srcFlags);
extern Def_82AFEEB0 *fn_82AF77E0(Context_82AFEEB0 *ctx, int a, Def_82AFEEB0 *instr, Use_82AFEEB0 *src,
                                 Use_82AFEEB0 *dst);
extern void fn_82AFA378(Context_82AFEEB0 *ctx, Def_82AFEEB0 *def);
extern void fn_82AFA410(Context_82AFEEB0 *ctx, Def_82AFEEB0 *def);

static int NotNull_82AFEEB0(Use_82AFEEB0 *use)
{
    if (use != 0)
        return 1;
    return 0;
}

static __forceinline Def_82AFEEB0 *FindMovUser_82AFEEB0(Def_82AFEEB0 *def)
{
    Use_82AFEEB0 *use;
    for (use = def->uses; NotNull_82AFEEB0(use); use = use->next) {
        Def_82AFEEB0 *user = use->user;
        if (user != 0 && user->opcode == 0x6e && use->count != 0)
            return user;
    }
    return 0;
}

static __forceinline int IsMovSource_82AFEEB0(Def_82AFEEB0 *def)
{
    int result;
    if (def->opcode == 0x6e || FindMovUser_82AFEEB0(def) != 0)
        result = 1;
    else
        result = 0;
    return result;
}

static __forceinline unsigned char IsArithmetic_82AFEEB0(unsigned int opcode)
{
    unsigned char result;
    if (opcode >= 1 && opcode <= 0x66)
        result = 1;
    else
        result = 0;
    return result;
}

static __forceinline unsigned char IsCopy_82AFEEB0(unsigned int opcode)
{
    unsigned char result;
    if (opcode == 0x7d || opcode == 0x7c)
        result = 1;
    else
        result = 0;
    return result;
}

static __forceinline void MoveUse_82AFEEB0(Use_82AFEEB0 *use, Def_82AFEEB0 *def)
{
    Use_82AFEEB0 **prev;
    Use_82AFEEB0 *p;
    for (prev = &use->def->uses, p = *prev; p != use; p = *prev)
        prev = &p->next;
    *prev = use->next;
    use->next = def->uses;
    def->uses = use;
    use->def = def;
}

static __forceinline void Push_82AFEEB0(Array_82AFEEB0 *array, Def_82AFEEB0 *def)
{
    Storage_82AFEEB0 *storage;
    if ((array->empty & 1) == 0) {
        storage = (Storage_82AFEEB0 *)((array->block & ~1u) - 4);
        if (storage != 0 && storage->count + 1 <= storage->capacity)
            goto have_room;
    }
    storage = fn_82AD6090(array, 1);
have_room:
    {
        Def_82AFEEB0 **slot = storage->items + storage->count++;
        *slot = def;
    }
}

void fn_82AFEEB0(Context_82AFEEB0 *ctx, Def_82AFEEB0 *instr, Use_82AFEEB0 *src, unsigned char allowNew)
{
    Def_82AFEEB0 *target = src->def;
    unsigned int srcFlags = src->flags;
    Def_82AFEEB0 *created = 0;
    unsigned char changed = 0;
    unsigned char isMov = IsMovSource_82AFEEB0(target);
    Use_82AFEEB0 **link = &instr->uses;
    Use_82AFEEB0 *use;
    Use_82AFEEB0 *operand;

    while (NotNull_82AFEEB0(use = *link)) {
        Def_82AFEEB0 *user = use->user;
        if (user != 0 && use->count != 0) {
            unsigned int opcode = user->opcode;
            unsigned int flags;
            unsigned int otherFlags;
            if (!((IsArithmetic_82AFEEB0(opcode) ||
                 (!isMov && opcode == 0x6e && !IsCopy_82AFEEB0(target->opcode) && !(unsigned char)instr->listed &&
                  !(unsigned char)target->listed && (srcFlags & 0x1e) == 0 &&
                  target->precision <= instr->precision)) &&
                fn_82AF5EC0(ctx, use, src, &flags, &otherFlags))) {
                if (created == 0) {
                    if (!allowNew)
                        goto next;
                    created = fn_82AF77E0(ctx, 0, instr, src, src);
                }
                MoveUse_82AFEEB0(use, created);
                changed = 1;
            } else {
                unsigned int map;
                unsigned int swizzle;
                MoveUse_82AFEEB0(use, target);
                map = src->swizzle;
                use->flags = flags;
                swizzle = use->swizzle;
                use->swizzle = (((map >> ((swizzle >> 5) & 6) & 3) << 2 |
                                 (map >> ((swizzle >> 3) & 6) & 3))
                                    << 2 |
                                (map >> ((swizzle >> 1) & 6) & 3))
                                   << 2 |
                               (map >> ((swizzle << 1) & 6) & 3);
                if (flags != 0)
                    user->saturate = 0;
                if ((srcFlags & 8) && !(otherFlags & 8))
                    fn_82AD1978(user, fn_82AC9F80(ctx, fn_82AD12C8(instr), 0));
                fn_82AFA410(ctx, user);
                fn_82AFA378(ctx, user);
                changed = 1;
            }
        }
    next:
        if (*link == use)
            link = &use->next;
    }
    if (!changed)
        return;
    if (created != 0) {
        for (operand = instr->operands; NotNull_82AFEEB0(operand); operand = operand->operandNext) {
            if (operand->count == 0)
                fn_82AD1978(created, operand);
        }
        fn_82AD1B28(created);
        created->folded = 1;
        if ((unsigned char)instr->listed) {
            created->listed = 1;
            created->source = fn_82ADD120(instr);
            Push_82AFEEB0(ctx->defs, created);
        }
        fn_82AFA378(ctx, created);
    }
    fn_82AFA378(ctx, instr);
    fn_82AFA378(ctx, target);
}
