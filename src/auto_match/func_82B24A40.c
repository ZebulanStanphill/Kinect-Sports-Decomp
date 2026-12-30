typedef struct Inst_82B24A40 {
    char pad0[8];
    unsigned int flags; /* 0x08 */
    char pad0c[0x20];
    void *op0; /* 0x2c */
    void *op1; /* 0x30 */
} Inst_82B24A40;

typedef struct Term_82B24A40 {
    Inst_82B24A40 *inst;
    unsigned int swizzle;
    unsigned int mod;
} Term_82B24A40;

typedef struct TermChunk_82B24A40 {
    unsigned int prev;
    unsigned int next;
    unsigned int count;
    unsigned int capacity;
    Term_82B24A40 items[2];
} TermChunk_82B24A40;

typedef struct TermList_82B24A40 {
    unsigned int head;
    unsigned int tail;
} TermList_82B24A40;

extern TermList_82B24A40 *fn_82ABE250(void *ctx, int size, int tag);
extern void fn_82B207C8(TermList_82B24A40 *list);
extern void fn_82B24768(void *ctx, TermList_82B24A40 *list, void *op, unsigned int swiz, void *p4, int *out);
extern TermChunk_82B24A40 *fn_82B4B410(TermList_82B24A40 *list, int count);
extern void fn_82B82D28(void *op, unsigned int comp, Inst_82B24A40 **instOut, unsigned int *swizOut,
                        unsigned int *modOut, int a, void *p4, int b);

static __forceinline TermChunk_82B24A40 *FirstChunk_82B24A40(TermList_82B24A40 *list)
{
    if (list->tail & 1) {
        return 0;
    }
    return (TermChunk_82B24A40 *)list->tail;
}

static __forceinline unsigned char CompatMod_82B24A40(unsigned int a, unsigned int b)
{
    if ((a & 0x18) != 0 && (b & 0x18) != 0) {
        return 0;
    }
    if ((a & 2) != 0 && (b & 1) != 0) {
        return 0;
    }
    if ((a & 4) != 0 && (b & 1) != 0) {
        return 0;
    }
    return 1;
}

static __forceinline unsigned int CombineMod_82B24A40(unsigned int a, unsigned int b)
{
    if ((a & 4) != 0 && (b & 2) != 0) {
        a -= 4;
    }
    if ((a & b & 4) != 0) {
        a -= 4;
        b -= 4;
    }
    if ((a & 1) != 0 && (b & 2) != 0) {
        b -= 2;
    }
    return a | b;
}

TermList_82B24A40 *fn_82B24A40(void *ctx, void *op, unsigned int comp, void *p4)
{
    TermList_82B24A40 *list;
    Term_82B24A40 term;
    TermChunk_82B24A40 *chunk;
    Term_82B24A40 copy;
    int out;

    list = fn_82ABE250(ctx, 8, 0x33);
    list->tail = (unsigned int)list | 1;
    list->head = (unsigned int)&list->tail | 1;

    fn_82B82D28(op, comp, &term.inst, &term.swizzle, &term.mod, 0, p4, 0);
    if ((term.mod & ~4u) == 0 && (term.inst->flags & 0x3f80) == 0x100) {
        fn_82B24768(ctx, list, term.inst->op0, term.swizzle, p4, &out);
        fn_82B24768(ctx, list, term.inst->op1, term.swizzle, p4, &out);
        if (CompatMod_82B24A40(FirstChunk_82B24A40(list)->items[0].mod, term.mod)) {
            FirstChunk_82B24A40(list)->items[0].mod =
                CombineMod_82B24A40(FirstChunk_82B24A40(list)->items[0].mod, term.mod);
            return list;
        }
        if (CompatMod_82B24A40(FirstChunk_82B24A40(list)->items[1].mod, term.mod)) {
            FirstChunk_82B24A40(list)->items[1].mod =
                CombineMod_82B24A40(FirstChunk_82B24A40(list)->items[1].mod, term.mod);
            return list;
        }
        fn_82B207C8(list);
    }

    copy = term;
    if ((list->tail & 1) == 0) {
        chunk = (TermChunk_82B24A40 *)((list->head & ~1u) - 4);
        if (chunk != 0 && chunk->count + 1 <= chunk->capacity) {
            goto have_room;
        }
    }
    chunk = fn_82B4B410(list, 1);
have_room:
    {
        Term_82B24A40 *dst = &chunk->items[chunk->count];
        chunk->count = chunk->count + 1;
        *dst = copy;
    }
    return list;
}
