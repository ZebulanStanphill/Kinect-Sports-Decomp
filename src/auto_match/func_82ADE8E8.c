#include "xdk/ucode_ir.h"

typedef unsigned int U32;
typedef unsigned __int64 Bits;

typedef struct Block {
    U32 prev;
    U32 next;
    char pad08[0x10];
    U32 last;
    U32 first;
    char pad20[0x34];
    Bits *liveIn;
    Bits *liveOut;
} Block;

typedef struct Allocator {
    U32 pad00;
    U32 first;
    char pad08[0x294];
    U32 registerCount;
    U32 wordCount;
    void *registers;
    U32 *sets;
    Bits *matrix;
} Allocator;

extern void *memcpy(void *, const void *, U32);
extern U32 fn_82AC8910(Bits *, U32, U32);
extern U32 fn_82ADD198(Allocator *, U32);
extern U32 _CountLeadingZeros(U32);

static __forceinline U32 FirstRegister(XdkUcodeInstr *inst, U32 mask, U32 *out)
{
    if (mask) {
        *out = (inst->pad0c[1] & 0xffff) + 31 - _CountLeadingZeros(mask & ~(mask - 1));
        return *out;
    }
    *out = 0;
    return 0;
}

static __forceinline int HasUse(XdkUcodeUse *use)
{
    if (use)
        return 1;
    return 0;
}

static __forceinline void AddEdge(Allocator *self, U32 reg, U32 other)
{
    Bits *row = self->matrix + self->wordCount * reg;
    row[other >> 6] |= 1ULL << (other & 63);
    row = self->matrix + self->wordCount * other;
    row[reg >> 6] |= 1ULL << (reg & 63);
}

static __forceinline unsigned char HasBit(Bits *live, U32 reg)
{
    U32 regCopy = reg;
    return ((1ULL << (regCopy & 63)) & live[regCopy >> 6]) != 0;
}

typedef struct InstrFlags {
    U32 pad : 8;
    U32 isLive : 1;
    U32 rest : 23;
} InstrFlags;

static __forceinline unsigned char IsLive(XdkUcodeInstr *inst)
{
    return ((InstrFlags *)&inst->flags)->isLive;
}

static __forceinline U32 Flags(XdkUcodeInstr *inst)
{
    return *(U32 *)&inst->flags;
}

static __forceinline Block *Next(Block *block)
{
    U32 link = ((Block *)((U32)block & ~1U))->next;
    if (link & 1)
        return 0;
    return (Block *)link;
}

static __forceinline void AddLiveEdges(Allocator *self, Bits *live, U32 reg)
{
    Allocator *graph = self;
    U32 index, last;
    index = fn_82AC8910(live, 0, graph->wordCount);
    if (index <= graph->registerCount - 1) {
        do {
            AddEdge(graph, reg, index);
            last = graph->registerCount - 1;
            if (index == last) {
                index = -1;
            } else {
                index = fn_82AC8910(live, index + 1, graph->wordCount);
            }
        } while (index <= last);
    }
}

void fn_82ADE8E8(Allocator *self, Bits *live, U32 size, unsigned char preserve)
{
    U32 link;
    Block *block;
    for (block = (self->first & 1) ? 0 : (Block *)self->first; block; block = Next(block)) {
        U32 index, last;
        XdkUcodeInstr *inst;
        if (!preserve)
            block->liveIn = block->liveOut;
        memcpy(live, block->liveOut, size);
        index = fn_82AC8910(live, 0, self->wordCount);
        if (index <= self->registerCount - 1) {
            do {
                Bits *src = live;
                Bits *row = self->matrix + self->wordCount * index;
                Bits *end = row + self->wordCount;
                while (row < end) {
                    Bits value = *row;
                    Bits bits = *src;
                    *row++ = value | bits;
                    src++;
                }
                row = self->matrix + self->wordCount * index;
                row[index >> 6] -= 1ULL << (index & 63);
                last = self->registerCount - 1;
                if (index == last) {
                    index = -1;
                } else {
                    index = fn_82AC8910(live, index + 1, self->wordCount);
                }
            } while (index <= last);
        }
        inst = (block->first & 1) ? 0 : (XdkUcodeInstr *)((block->last & ~1U) - 0x28);
        while (inst) {
            XdkUcodeUse *use;
            if (IsLive(inst)) {
                U32 a, b, mask, other;
                mask = (Flags(inst) >> 1) & 15;
                while (FirstRegister(inst, mask, &a) != 0) {
                    U32 reg = fn_82ADD198(self, a);
                    live[reg >> 6] &= ~(1ULL << (reg & 63));
                    other = (Flags(inst) >> 1) & 15;
                    while (FirstRegister(inst, other, &b) != 0) {
                        if (b > a) {
                            U32 peer = fn_82ADD198(self, b);
                            AddEdge(self, reg, peer);
                        }
                        other -= other & ~(other - 1);
                    }
                    AddLiveEdges(self, live, reg);
                    mask -= mask & ~(mask - 1);
                }
            }
            for (use = inst->uses; HasUse(use); use = use->next) {
                if (use->flags.kind && IsLive(use->value)) {
                    U32 regs[4];
                    U32 info = use->value->pad0c[1];
                    U32 first = info & 0xffff;
                    U32 end = first + ((info >> 16) & 7);
                    U32 i, count, swizzle, shift;

                    for (i = first; i < end; ++i)
                        regs[i - first] = fn_82ADD198(self, i);
                    swizzle = use->flags.swizzle;
                    if (use->flags.kind) {
                        shift = 0;
                        count = use->flags.kind;
                        do {
                            U32 reg = regs[(swizzle >> shift) & 3];
                            Bits bit = 1ULL << (reg & 63);
                            U32 offset = reg >> 6;
                            if (!HasBit(live, reg)) {
                                {
                                    Allocator *graph = self;
                                    U32 index, last;
                                    index = fn_82AC8910(live, 0, graph->wordCount);
                                    if (index <= graph->registerCount - 1) {
                                        do {
                                            {
                                                Bits *row = graph->matrix + graph->wordCount * reg;
                                                row[index >> 6] |= 1ULL << (index & 63);
                                                row = graph->matrix + graph->wordCount * index;
                                                {
                                                    Bits value = row[reg >> 6];
                                                    value |= bit;
                                                    row[reg >> 6] = value;
                                                }
                                            }
                                            last = graph->registerCount - 1;
                                            if (index == last) {
                                                index = -1;
                                            } else {
                                                index = fn_82AC8910(live, index + 1, graph->wordCount);
                                            }
                                        } while (index <= last);
                                    }
                                }
                                live[offset] |= bit;
                            }
                            --count;
                            shift += 2;
                        } while (count);
                    }
                }
            }
            link = ((XdkUcodeInstr *)((U32)inst & ~1U))->links.next;
            inst = (link & 1) ? 0 : (XdkUcodeInstr *)((link & ~1U) - 0x28);
        }
    }
}
