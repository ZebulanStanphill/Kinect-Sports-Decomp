typedef unsigned int U32;
typedef unsigned char Byte;
typedef struct Instruction Instruction;

typedef struct Operand {
    U32 high : 4;
    U32 count : 3;
    U32 pad13 : 12;
    U32 swizzle : 8;
    U32 mods : 5;
    struct Operand *next;
    struct Operand *nextUser;
    Instruction *value;
    Instruction *user;
} Operand;

typedef union InstructionInfo {
    U32 info;

    struct {
        unsigned short flags, index;
    };
} InstructionInfo;

struct Instruction {
    Operand *inputs, *users;
    U32 pad24 : 8;
    U32 moved : 1;
    U32 reserved14 : 9;
    U32 opcode : 7;
    U32 pad0 : 7;
    U32 pad0c;

    InstructionInfo metadata;

    U32 pad14[2];
    void *block;
    U32 pad20, prev, next;
};

static __forceinline int Active(void *ptr)
{
    if (ptr)
        return 1;
    return 0;
}

typedef unsigned __int64 Word;

typedef struct List {
    U32 tail, head;
} List;

typedef struct Block {
    U32 prev, next;
    U32 edges[2];
    List lists[3];
    char pad28[0x54 - 0x28];
    Word *saved, *live;
} Block;

typedef struct Compiler {
    U32 tail, head;
    char pad08[0x29c - 8];
    U32 count, words;
    U32 pad2a4[2];
    Word *matrix;
} Compiler;

extern U32 fn_82AC8910(Word *, U32, U32);
extern U32 fn_82ADD198(Compiler *, U32);
extern Byte fn_82B8B280(Instruction *, Instruction *, int, int, Compiler *);

static __forceinline void Mark(Word *row, U32 i)
{
    row[i >> 6] |= 1ULL << (i & 63);
}

static __forceinline void Remove(Word *row, U32 i)
{
    row[i >> 6] -= 1ULL << (i & 63);
}

static __forceinline void Interfere(Compiler *ctx, U32 a, U32 b)
{
    Mark(ctx->matrix + a * ctx->words, b);
    Mark(ctx->matrix + b * ctx->words, a);
}

static __forceinline void *Listed(U32 node)
{
    if (node & 1)
        return 0;
    return (void *)node;
}

#define Next(inst) Listed(((Instruction *)((U32)(inst) & ~1u))->next)
#define First(list) Listed((list)->head)

static __forceinline Instruction *Begin(Block *b, List **list)
{
    if (b->lists[1].head & 1) {
        *list = &b->lists[2];
        return First(*list);
    }
    *list = &b->lists[1];
    {
        Instruction *ptr = (Instruction *)(*list)->head;
        int tag = (U32)ptr & 1;
        return tag > 0 ? 0 : ptr;
    }
}

void fn_82AF8140(Compiler *ctx, Byte preserve)
{
    Block *block;
    if (ctx->head & 1)
        return;
    for (block = (Block *)ctx->head; block; block = Listed(((Block *)((U32)block & ~1u))->next)) {
        U32 i, limit;
        Instruction *a, *b, *inst;
        List *list, *defs;
        if (!preserve)
            block->saved = block->live;
        i = fn_82AC8910(block->live, 0, ctx->words);
        limit = ctx->count - 1;
        while (i <= limit) {
            Word *dst = ctx->matrix + ctx->words * i;
            Word *end = dst + ctx->words;
            Word *src = block->live;
            for (; dst < end; dst++, src++)
                *dst |= *src;
            Remove(ctx->matrix + ctx->words * i, i);
            limit = ctx->count - 1;
            if (i == limit)
                i = ~0u;
            else
                i = fn_82AC8910(block->live, i + 1, ctx->words);
        }

        /* Definitions in the first list interfere with each other and with overlapping live ranges. */
        defs = &block->lists[0];
        if (!(defs->head & 1))
            for (a = (Instruction *)defs->head; a; a = Next(a)) {
                if (a->opcode == 0x70) {
                    U32 x = a->metadata.index;
                    if (!(defs->head & 1))
                        for (b = (Instruction *)defs->head; b; b = Next(b)) {
                            if (b->opcode == 0x70 && x != b->metadata.index)
                                Interfere(ctx, x, b->metadata.index);
                        }
                }
            }
        inst = Begin(block, &list);
        while (inst) {
            if ((Byte)inst->moved) {
                U32 start = inst->metadata.info & 0xffff, end = start + ((inst->metadata.info >> 16) & 7);
                for (i = start; i < end; i++) {
                    U32 x = fn_82ADD198(ctx, i);
                    U32 j;
                    for (j = i + 1; j < end; j++) {
                        U32 y = fn_82ADD198(ctx, j);
                        Interfere(ctx, x, y);
                    }
                }
                if (!(defs->head & 1))
                    for (a = (Instruction *)defs->head; a; a = Next(a)) {
                        if (a->opcode == 0x70 && a != inst) {
                            Operand *use;
                            for (use = a->users; Active(use); use = use->nextUser) {
                                Instruction *user = use->user;
                                if (user && user->block == block && user != inst &&
                                    fn_82B8B280(user, inst, 0, 1, ctx)) {
                                    U32 x = fn_82ADD198(ctx, a->metadata.index);
                                    for (i = start; i < end; i++) {
                                        U32 y = fn_82ADD198(ctx, i);
                                        Interfere(ctx, y, x);
                                    }
                                }
                            }
                        }
                    }
            }
            inst = Next(inst);
            if (!inst && list != &block->lists[2]) {
                list = &block->lists[2];
                if (list->head & 1)
                    break;
                inst = (Instruction *)list->head;
            }
        }
    }
}
