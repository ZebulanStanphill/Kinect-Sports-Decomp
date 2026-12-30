#include "xdk/ucode_ir.h"

typedef XdkUcodeInstr Instr;
typedef XdkUcodeUse Use;
typedef XdkUcodeLinks Stack;

typedef struct Chunk_82AFBD10 {
    XdkUcodeLinks links;
    unsigned int count;
    unsigned int capacity;
    Instr *items[1];
} Chunk_82AFBD10;

typedef struct Compiler_82AFBD10 {
    char pad00[0x28c];
    void *list28c; /* 0x28c */
    char pad290[4];
    Stack *bound; /* 0x294 */
} Compiler_82AFBD10;

typedef struct Binding_82AFBD10 {
    unsigned int pad : 13;
    unsigned int kind : 3;
    unsigned int index : 16;
} Binding_82AFBD10;

extern unsigned char fn_82ABDBE8(Use *a, Use *b);
extern Use *fn_82AD18C0(Compiler_82AFBD10 *ctx, Instr *inst, unsigned int comp);
extern Use *fn_82AD1978(Instr *inst, Use *src);
extern Chunk_82AFBD10 *fn_82AD6090(Stack *stack, unsigned int count);
extern unsigned short fn_82ADD120(Instr *inst);
extern unsigned int fn_82AF4E80(Compiler_82AFBD10 *ctx, Instr *a, Instr *srcA, Instr *b, Instr *srcB);
extern unsigned int fn_82AF6BC8(Compiler_82AFBD10 *ctx, Instr *from, Instr *to, unsigned int count,
                                Instr *srcA, Instr *srcB);
extern void fn_82AFA378(Compiler_82AFBD10 *ctx, Instr *inst);
extern void fn_82B0FC78(Compiler_82AFBD10 *ctx, Instr *inst);
extern Instr *fn_82B84350(Compiler_82AFBD10 *ctx, XdkUcodeBlock *block, int a3, unsigned int count);
extern void fn_82B8AC10(Compiler_82AFBD10 *ctx, Instr *inst, void *list, int flag);
extern void fn_82B8D3D0(Compiler_82AFBD10 *ctx, Instr *a, Instr *b, int f1, int f2);

static __forceinline void push_82AFBD10(Stack *stack, Instr *value)
{
    Chunk_82AFBD10 *chunk;
    if (!(stack->prev & 1)) {
        chunk = (Chunk_82AFBD10 *)((stack->next & ~1u) - 4);
        if (chunk && chunk->count + 1 <= chunk->capacity) {
            goto append;
        }
    }
    chunk = fn_82AD6090(stack, 1);
append:
    {
        Instr **slot = chunk->items + chunk->count++;
        *slot = value;
    }
}

static __forceinline void retarget_82AFBD10(Use *use, Instr *value)
{
    Use **link = &use->value->users;
    Use *cur = *link;
    while (cur != use) {
        link = &cur->nextUser;
        cur = *link;
    }
    *link = use->nextUser;
    use->nextUser = value->users;
    value->users = use;
    use->value = value;
}

static __forceinline unsigned int compose_82AFBD10(unsigned int a, unsigned int b)
{
    return ((((a >> ((b >> 5) & 6) & 3) << 2 | (a >> ((b >> 3) & 6) & 3)) << 2 | (a >> ((b >> 1) & 6) & 3))
            << 2) |
           (a >> ((b & 3) * 2) & 3);
}

static __forceinline int hasUse_82AFBD10(Use *use)
{
    if (use) {
        return 1;
    }
    return 0;
}

static __forceinline int inRange_82AFBD10(unsigned int i, unsigned int count)
{
    if (i < count) {
        return 1;
    }
    return 0;
}

static __forceinline void insertAfter_82AFBD10(XdkUcodeLinks *pos, XdkUcodeLinks *node)
{
    node->next = pos->next;
    *(unsigned int *)(pos->next & ~1u) = (unsigned int)node - 0x24;
    node->prev = (unsigned int)pos - 0x24;
    pos->next = (unsigned int)&node->prev;
}

void fn_82AFBD10(Compiler_82AFBD10 *ctx, Instr *a, Instr *srcA, int offset, Instr *b, Instr *srcB,
                 unsigned int swiz, unsigned int swizCount)
{
    unsigned int total;
    Instr *merged;
    Instr *base;
    Instr *extra;
    unsigned int count;
    unsigned int map;
    unsigned int i;
    unsigned int j;

    if (a != 0 && b != 0) {
        if (a != b) {
            fn_82B8D3D0(ctx, a, b, 1, 0);
        } else if (srcB != 0) {
            return;
        }
    }

    total = fn_82AF4E80(ctx, a, srcA, b, srcB);
    merged = fn_82B84350(ctx, srcA->block, 0, total);
    extra = srcB;
    if (b == 0) {
        base = a;
    } else {
        base = b;
        extra = srcA;
    }

    insertAfter_82AFBD10(&((Instr *)((unsigned int)base & ~1u))->links,
                         &((Instr *)((unsigned int)merged & ~1u))->links);
    map = 0;
    count = 0;

    if (a != 0 && b != 0) {
        if (a != b) {
            for (i = 0; inRange_82AFBD10(i, a->flags.operandCount); i++) {
                ((Use **)(merged + 1))[i] = fn_82AD1978(merged, ((Use **)(a + 1))[i]);
            }
            count = a->flags.operandCount;
        }
        for (i = 0; inRange_82AFBD10(i, b->flags.operandCount); i++) {
            Use *op = ((Use **)(b + 1))[i];
            if (op->value == srcA) {
                for (j = 0; j < count; j++) {
                    if (fn_82ABDBE8(((Use **)(merged + 1))[j], op)) {
                        map = (map & ~(3u << (i * 2))) | (j << (i * 2));
                        break;
                    }
                }
                if (a == b && j >= count) {
                    goto add_op;
                }
            } else {
            add_op:
                ((Use **)(merged + 1))[count] = fn_82AD1978(merged, op);
                map = (map & ~(3u << (i * 2))) | (count << (i * 2));
                count++;
            }
        }
        if (a != b) {
            Use **link = &a->users;
            Use *use;
            while (hasUse_82AFBD10(use = *link)) {
                if (use->user != 0) {
                    retarget_82AFBD10(use, merged);
                }
                if (*link == use) {
                    link = &use->nextUser;
                }
            }
            if (count < total) {
                count = fn_82AF6BC8(ctx, a, merged, count, srcA, srcB);
            }
            fn_82B8AC10(ctx, a, ctx->list28c, 1);
        }
    } else {
        unsigned int n = base->flags.operandCount;
        for (i = 0; i < n; i++) {
            j = 0;
            if (j < count) {
                Use *op = ((Use **)(base + 1))[i];
                do {
                    if (fn_82ABDBE8(op, ((Use **)(merged + 1))[j])) {
                        break;
                    }
                    j++;
                } while (j < count);
            }
            if (j == count) {
                ((Use **)(merged + 1))[count] = fn_82AD1978(merged, ((Use **)(base + 1))[i]);
                count++;
            }
            map = (map & ~(3u << (i * 2))) | (j << (i * 2));
        }
        {
            unsigned int extraCount = extra->flags.extraCount;
            for (i = 0; i < extraCount; i++) {
                unsigned int comp = i;
                if (extra == srcB) {
                    for (j = 0; j < swizCount; j++) {
                        if ((int)i + offset == (int)((swiz >> (j * 2)) & 3)) {
                            comp = j;
                            break;
                        }
                    }
                } else {
                    for (j = 0; j < swizCount; j++) {
                        if (((swiz >> (j * 2)) & 3) == i) {
                            break;
                        }
                    }
                    if (j < swizCount) {
                        continue;
                    }
                }
                ((Use **)(merged + 1))[count] = fn_82AD1978(merged, fn_82AD18C0(ctx, extra, comp));
                count++;
            }
        }
    }

    if (count < total) {
        fn_82AF6BC8(ctx, base, merged, count, srcA, srcB);
    }

    {
        Use **link = &base->users;
        Use *use;
        while (hasUse_82AFBD10(use = *link)) {
            if (use->user != 0) {
                retarget_82AFBD10(use, merged);
                use->flags.swizzle = compose_82AFBD10(map, use->flags.swizzle);
            }
            if (*link == use) {
                link = &use->nextUser;
            }
        }
    }

    fn_82B8AC10(ctx, base, ctx->list28c, 1);
    fn_82B0FC78(ctx, merged);
    merged->flags.pad22 |= 4;

    {
        Instr *marked;
        if ((unsigned char)((base->flags.pad22 >> 1) & 1)) {
            marked = base;
            goto mark_merged;
        }
        if ((unsigned char)((srcA->flags.pad22 >> 1) & 1)) {
            marked = srcA;
            goto mark_merged;
        }
        if (srcB != 0 && (unsigned char)((srcB->flags.pad22 >> 1) & 1)) {
            marked = srcB;
        mark_merged:
            {
                Binding_82AFBD10 *binding = (Binding_82AFBD10 *)&merged->pad0c[1];
                merged->flags.pad22 |= 2;
                binding->index = fn_82ADD120(marked);
                push_82AFBD10(ctx->bound, merged);
            }
        }
    }

    if ((unsigned char)((merged->flags.pad22 >> 1) & 1)) {
        for (i = 0; inRange_82AFBD10(i, merged->flags.operandCount); i++) {
            Instr *def = ((Use **)(merged + 1))[i]->value;
            if (!(unsigned char)((def->flags.pad22 >> 1) & 1)) {
                Binding_82AFBD10 *binding = (Binding_82AFBD10 *)&def->pad0c[1];
                def->flags.pad22 |= 2;
                binding->index = fn_82ADD120(merged);
                def->pad0c[1] &= ~0x70000u;
                push_82AFBD10(ctx->bound, def);
            }
        }
    }

    fn_82AFA378(ctx, merged);
}
