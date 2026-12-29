#include "xdk/ucode_ir.h"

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

struct Instruction {
    Operand *inputs, *users;
    U32 pad22 : 10;
    U32 operandCount : 3;
    U32 pad17 : 2;
    U32 outputCount : 3;
    U32 opcode : 7;
    U32 pad0 : 7;
    char pad0c[0x10];
    XdkUcodeBlock *block;
    char pad20[0xc];
    Operand *operands[4];
};

static __forceinline int Less(U32 a, U32 b)
{
    if (a < b)
        return 1;
    return 0;
}

static __forceinline int Active(void *ptr)
{
    if (ptr)
        return 1;
    return 0;
}

typedef unsigned __int64 Word;

typedef struct Matches {
    Word pairs;
    U32 pad : 27;
    U32 count : 5;
} Matches;

extern double fn_82B80EE0(Instruction *, U32, U32);

static __forceinline Byte Multiple(Operand *op)
{
    return op && op->next;
}

static __forceinline void Excluded(Instruction *inst, U32 *bits)
{
    Operand *op;

    for (op = inst->users; Active(op); op = op->nextUser) {
        Instruction *user = op->user;
        if (user && op->count && user->opcode == 0x70 &&
            (Multiple(user->inputs) || user->block->group != inst->block->group))
            *bits |= 1 << (op->swizzle & 3);
    }
}

static __forceinline Byte Same(Operand *a, U32 x, Operand *b, U32 y)
{
    Byte same = x == y;
    if (a->value->opcode == 0x7d) {
        double v = fn_82B80EE0(a->value, x, a->mods);
        double w = fn_82B80EE0(b->value, y, b->mods);
        same = v == w;
    }
    return same;
}

extern void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

static __forceinline Word PairMask(U32 bit)
{
    return ((2ULL << ((bit + 3) & 63)) - 1) & (~0ULL << (bit & 63));
}

static __forceinline U32 GetPair(Word *bits, U32 bit)
{
    return (U32)((bits[bit >> 6] & PairMask(bit)) >> (bit & 63));
}

Byte fn_82AF8968(void *ctx, Instruction *a, Instruction *b, Matches *out)
{
    U32 na = a->outputCount, nb = b->outputCount;
    U32 i, j, k, skipA, skipB, n;
    Operand *left, *right;
    Word pairs[1];
    for (i = 0; Less(i, a->operandCount); i++) {
        Instruction *x = a->operands[i]->value;
        Instruction *y = b->operands[i]->value;
        if (x != y && (x->opcode != 0x7d || y->opcode != 0x7d))
            return 0;
    }
    left = a->operands[0];
    right = b->operands[0];
    if (left->count != na || right->count != nb)
        return 0;
    skipA = 0;
    skipB = 0;
    Excluded(a, &skipA);
    Excluded(b, &skipB);
    memset(pairs, 0, sizeof pairs);
    n = 0;
    for (i = 0; i < na; i++) {
        if (!((1 << i) & skipA)) {
            U32 x = (left->swizzle >> (i * 2)) & 3;
            j = 0;
            if (a == b)
                j = i + 1;
            for (; j < nb; j++) {
                if (!((1 << j) & skipB)) {
                    U32 y = (right->swizzle >> (j * 2)) & 3;
                    if (Same(left, x, right, y)) {
                        U32 bit = n * 4;
                        pairs[bit >> 6] |= (Word)(i * 4 + j) << (bit & 63);
                        n++;
                    }
                }
            }
        }
    }

    /* Each nibble holds a pair of lanes. Drop mismatches by moving the last pair into the gap. */
    for (k = 1; k < a->operandCount; k++) {
        left = a->operands[k];
        right = b->operands[k];
        for (i = 0; i < n;) {
            U32 pair = GetPair(pairs, i * 4);
            U32 x = (left->swizzle >> ((pair >> 2) * 2)) & 3;
            U32 y = (right->swizzle >> ((pair & 3) * 2)) & 3;
            if (Same(left, x, right, y))
                i++;
            else {
                U32 last = GetPair(pairs, (n - 1) * 4);
                Word *dst = &pairs[(i * 4) >> 6];
                *dst &= ~PairMask(i * 4);
                *dst |= ((Word)last << ((i * 4) & 63));
                n--;
            }
        }
    }
    if (n) {
        out->count = n;
        out->pairs = pairs[0];
        return 1;
    }
    return 0;
}
