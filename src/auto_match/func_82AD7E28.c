typedef struct Def_82AD7E28 Def_82AD7E28;

typedef struct Link_82AD7E28 {
    unsigned int prev;
    unsigned int next;
} Link_82AD7E28;

typedef struct Use_82AD7E28 {
    unsigned int unknown28 : 4; /* 0x00 */
    unsigned int count : 3;
    unsigned int unknown13 : 12;
    unsigned int swizzle : 8;
    unsigned int flags : 5;
    int unknown4;              /* 0x04 */
    struct Use_82AD7E28 *next; /* 0x08 */
    Def_82AD7E28 *def;         /* 0x0c */
    unsigned int live;         /* 0x10 */
} Use_82AD7E28;

struct Def_82AD7E28 {
    int unknown0;               /* 0x00 */
    Use_82AD7E28 *uses;         /* 0x04 */
    unsigned int unknown24 : 8; /* 0x08 */
    unsigned int listed : 1;
    unsigned int unknown14 : 9;
    unsigned int opcode : 7;
    unsigned int unknown0b : 7;
    int unknownC;    /* 0x0c */
    short unknown10; /* 0x10 */
    short source;    /* 0x12 */
    char pad14[0x10];
    Link_82AD7E28 link;        /* 0x24 */
    Use_82AD7E28 *operands[2]; /* 0x2c */
};

typedef struct Part_82AD7E28 {
    int unknown0;       /* 0x00 */
    Use_82AD7E28 *uses; /* 0x04 */
    int unknown8[2];    /* 0x08 */
    int line;           /* 0x10 */
} Part_82AD7E28;

typedef struct SplitList_82AD7E28 {
    int unknown0;       /* 0x00 */
    unsigned int first; /* 0x04: tagged block pointer, bit 0 = empty */
} SplitList_82AD7E28;

typedef struct Split_82AD7E28 {
    Def_82AD7E28 *first;        /* 0x00 */
    Def_82AD7E28 *second;       /* 0x04 */
    unsigned int firstSwizzle;  /* 0x08 */
    unsigned int secondSwizzle; /* 0x0c */
    unsigned int unknown4 : 28; /* 0x10 */
    unsigned int swapped : 1;
    unsigned int count : 3;
    Part_82AD7E28 *parts[1]; /* 0x14 */
} Split_82AD7E28;

typedef struct Iter_82AD7E28 {
    SplitList_82AD7E28 *owner;
    unsigned int block;
    unsigned int index;
} Iter_82AD7E28;

typedef struct ListBlock_82AD7E28 {
    int unknown0;
    unsigned int next;
    unsigned int count;
} ListBlock_82AD7E28;

typedef struct List_82AD7E28 {
    unsigned int head; /* 0x00 */
    unsigned int tail; /* 0x04 */
} List_82AD7E28;

typedef struct Block_82AD7E28 {
    char pad0[0x18];
    List_82AD7E28 list; /* 0x18 */
} Block_82AD7E28;

typedef struct Storage_82AD7E28 {
    int unk0;
    int unk4;
    unsigned int count;
    unsigned int capacity;
    Def_82AD7E28 *items[1];
} Storage_82AD7E28;

typedef struct Array_82AD7E28 {
    unsigned int block;
    unsigned int empty;
} Array_82AD7E28;

typedef struct Context_82AD7E28 {
    char pad0[0x28];
    unsigned int flags; /* 0x28 */
} Context_82AD7E28;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
extern void *fn_82AC9F80(Context_82AD7E28 *ctx, void *value, int flags);
extern Use_82AD7E28 *fn_82ACA920(Context_82AD7E28 *ctx, Use_82AD7E28 *use, Def_82AD7E28 *def);
extern void fn_82AD1270(Use_82AD7E28 *use, int flags);
extern void *fn_82AD12C8(Def_82AD7E28 *def);
extern Use_82AD7E28 *fn_82AD17B0(Context_82AD7E28 *ctx, Def_82AD7E28 *def);
extern void fn_82AD1978(Def_82AD7E28 *def, void *value);
extern Split_82AD7E28 *fn_82AD3550(Iter_82AD7E28 *it);
extern Def_82AD7E28 *fn_82AD36D8(Context_82AD7E28 *ctx, Block_82AD7E28 *block, int flags, Use_82AD7E28 *dst,
                                 Use_82AD7E28 *a, Use_82AD7E28 *b);
extern Def_82AD7E28 *fn_82AD37F8(Context_82AD7E28 *ctx, Block_82AD7E28 *block, int flags, Use_82AD7E28 *dst,
                                 Use_82AD7E28 *a, Use_82AD7E28 *b);
extern Def_82AD7E28 *fn_82AD3918(Context_82AD7E28 *ctx, Block_82AD7E28 *block, int flags, Use_82AD7E28 *dst,
                                 Use_82AD7E28 *a, Use_82AD7E28 *b);
extern Storage_82AD7E28 *fn_82AD6090(Array_82AD7E28 *array, int count);
extern void fn_82B8AC10(Context_82AD7E28 *ctx, Part_82AD7E28 *part, int a, int b);

static __forceinline unsigned char IsCompare_82AD7E28(Def_82AD7E28 *def)
{
    unsigned char result;
    if (def->opcode >= 0x15 && def->opcode <= 0x18)
        result = 1;
    else
        result = 0;
    return result;
}

static __forceinline unsigned char Done_82AD7E28(Iter_82AD7E28 *it)
{
    unsigned char result;
    if (it->block == 0 || it->index == ((ListBlock_82AD7E28 *)it->block)->count)
        result = 1;
    else
        result = 0;
    return result;
}

static __forceinline void Append_82AD7E28(List_82AD7E28 *list, Def_82AD7E28 *def)
{
    Link_82AD7E28 *link = &((Def_82AD7E28 *)((unsigned int)def & ~1u))->link;
    link->next = list->tail;
    ((Def_82AD7E28 *)(list->tail & ~1u))->link.prev = (unsigned int)&link->next;
    link->prev = (unsigned int)&list->tail | 1;
    list->tail = (unsigned int)link - 0x24;
}

static int NotNull_82AD7E28(Use_82AD7E28 *use)
{
    if (use != 0)
        return 1;
    return 0;
}

static __forceinline void Push_82AD7E28(Array_82AD7E28 *array, Def_82AD7E28 *def)
{
    Storage_82AD7E28 *storage;
    if ((array->empty & 1) == 0) {
        storage = (Storage_82AD7E28 *)((array->block & ~1u) - 4);
        if (storage != 0 && storage->count + 1 <= storage->capacity)
            goto have_room;
    }
    storage = fn_82AD6090(array, 1);
have_room:
    {
        Def_82AD7E28 **slot = storage->items + storage->count++;
        *slot = def;
    }
}

void fn_82AD7E28(Context_82AD7E28 *ctx, SplitList_82AD7E28 *src, Def_82AD7E28 *instr, unsigned char swap,
                 Block_82AD7E28 *block, Array_82AD7E28 *out)
{
    unsigned char compare = IsCompare_82AD7E28(instr);
    Use_82AD7E28 *operand = instr->operands[compare != 0];
    Iter_82AD7E28 it;

    it.owner = src;
    it.block = (src->first & 1) ? 0 : src->first;
    it.index = 0;
    while (!Done_82AD7E28(&it)) {
        Split_82AD7E28 *split = fn_82AD3550(&it);
        Use_82AD7E28 *dst = fn_82ACA920(ctx, operand, operand->def);
        Use_82AD7E28 *a;
        Use_82AD7E28 *b;
        Use_82AD7E28 *first;
        Use_82AD7E28 *second;
        Use_82AD7E28 *tmp;
        Def_82AD7E28 *result;
        unsigned int x;
        unsigned int i;
        unsigned int count;
        unsigned int swizzle;

        dst->count = split->count;
        x = dst->swizzle & 3;
        dst->swizzle = ((x << 2 | x) << 2 | x) << 2 | x;
        count = split->count;
        swizzle = split->firstSwizzle;
        a = fn_82AD17B0(ctx, split->first);
        a->count = count;
        fn_82AD1270(a, 0);
        a->swizzle = swizzle;
        first = a;
        count = split->count;
        swizzle = split->secondSwizzle;
        b = fn_82AD17B0(ctx, split->second);
        b->count = count;
        fn_82AD1270(b, 0);
        b->swizzle = swizzle;
        second = b;
        if (!swap) {
            first = b;
            second = a;
        }
        if (!split->swapped) {
            tmp = first;
            first = second;
            second = tmp;
        }
        switch ((int)instr->opcode) {
        case 0x15:
        case 0x3b:
            result = fn_82AD36D8(ctx, block, 0, dst, first, second);
            break;
        case 0x16:
        case 0x3c:
            result = fn_82AD36D8(ctx, block, 0, dst, second, first);
            break;
        case 0x17:
        case 0x3d:
            result = fn_82AD3918(ctx, block, 0, dst, first, second);
            break;
        case 0x18:
        case 0x3e:
            result = fn_82AD37F8(ctx, block, 0, dst, first, second);
            break;
        default:
            fn_82AA66A8(ctx, 0x12c0);
        }
        Append_82AD7E28(&block->list, result);
        if ((dst->flags & 8) && (ctx->flags & 0x4000))
            fn_82AD1978(result, fn_82AC9F80(ctx, fn_82AD12C8(instr), 0));
        if (out != 0) {
            result->listed = 1;
            result->source = split->parts[0]->line;
            Push_82AD7E28(out, result);
        }
        for (i = 0; i < split->count; i++) {
            Part_82AD7E28 *part = split->parts[i];
            Use_82AD7E28 **link = &part->uses;
            Use_82AD7E28 *use;
            while (NotNull_82AD7E28(use = *link)) {
                if (use->live != 0) {
                    Use_82AD7E28 **prev;
                    Use_82AD7E28 *p;
                    unsigned int map;
                    for (prev = &use->def->uses, p = *prev; p != use; p = *prev)
                        prev = &p->next;
                    map = i | 0xe4;
                    *prev = use->next;
                    use->next = result->uses;
                    result->uses = use;
                    use->def = result;
                    use->swizzle = (((map >> ((use->swizzle >> 5) & 6) & 3) << 2 |
                                     (map >> ((use->swizzle >> 3) & 6) & 3))
                                        << 2 |
                                    (map >> ((use->swizzle >> 1) & 6) & 3))
                                       << 2 |
                                   (map >> ((use->swizzle << 1) & 6) & 3);
                }
                if (*link == use)
                    link = &use->next;
            }
            fn_82B8AC10(ctx, part, 0, 1);
        }
    }
}
