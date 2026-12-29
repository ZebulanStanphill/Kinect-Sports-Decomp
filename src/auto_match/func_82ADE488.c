typedef unsigned int U32;
typedef unsigned __int64 Bits;

typedef struct Instruction {
    char pad00[0x10];
    unsigned short reserved;
    unsigned short first;
} Instruction;

typedef struct Block {
    Bits *live[4];
    Bits *defined[4];
    char pad20[0xa0];
    U32 flags;
    U32 padC4;
    struct Block *next;
} Block;

typedef struct Allocator {
    char pad00[0x29c];
    U32 registerCount;
    U32 wordCount;
    void *registers;
    U32 *sets;
    Bits *matrix;
    Block **owners;
    Bits *channels;
    Block *blocks;
    U32 blockCount;
    Block *freeBlocks;
    Instruction **defs;
} Allocator;

extern void *fn_82ABE9F0(Allocator *, U32, int);
extern void fn_82AC6808(Allocator *, void *, U32, int);
extern U32 fn_82AC8910(Bits *, U32, U32);
extern U32 _CountLeadingZeros(U32);
extern void *memset(void *, int, U32);
extern void *memcpy(void *, const void *, U32);

static __forceinline int HasBits(U32 mask)
{
    if (mask)
        return 1;
    return 0;
}

static __forceinline U32 Component(U32 mask)
{
    if (mask)
        return 31 - _CountLeadingZeros(mask & ~(mask - 1));
    return 0;
}

void fn_82ADE488(Allocator *self, Instruction *inst, U32 mask)
{
    U32 i, left, dst, src;
    Block *block;
    Bits *temp;
    U32 *map = fn_82ABE9F0(self, self->registerCount * 4, 0);
    for (i = 0; i < self->registerCount; ++i) {
        map[i] = i;
    }
    dst = inst->first;
    for (left = mask;; left -= left & ~(left - 1)) {
        if (!HasBits(left))
            break;
        src = Component(left) + inst->first;
        map[src] = dst++;
    }
    dst = inst->first;
    for (left = mask;; left -= left & ~(left - 1)) {
        U32 from, to, shift, offset;
        Bits channel;
        if (!HasBits(left))
            break;
        src = Component(left) + inst->first;
        self->owners[dst] = self->owners[src];
        self->sets[dst] = self->sets[src];
        from = src * 2;
        to = dst * 2;
        shift = from - (from / 64) * 64;
        offset = to - (to / 64) * 64;
        channel = (self->channels[from / 64] >> shift) & 3;
        self->channels[to / 64] = (self->channels[to / 64] & ~(3ULL << offset)) | (channel << offset);
        *(dst + self->defs) = inst;
        ++dst;
    }
    for (i = 0; i < self->registerCount; ++i) {
        U32 index = self->sets[i];
        if (index >= 0xffff)
            self->sets[i] = 0;
        else
            self->sets[i] = map[index];
    }
    temp = fn_82ABE9F0(self, self->wordCount * 8, 0);
    for (block = self->blocks; block; block = block->next) {
        U32 slot;
        for (slot = 0; slot < (block->flags & 7); ++slot) {
            Bits *old;
            {
                U32 index, last;
                U32 bytes = self->wordCount * 8;
                memset(temp, 0, bytes);
                index = fn_82AC8910(block->live[slot], 0, self->wordCount);
                if (index <= self->registerCount - 1) {
                    do {
                        U32 reg = map[index];
                        temp[reg >> 6] |= 1ULL << (reg & 63);
                        last = self->registerCount - 1;
                        if (index == last) {
                            index = -1;
                        } else {
                            index = fn_82AC8910(block->live[slot], index + 1, self->wordCount);
                        }
                    } while (index <= last);
                }
            }
            old = block->live[slot];
            block->live[slot] = temp;
            temp = old;
            {
                U32 index, last;
                U32 bytes = self->wordCount * 8;
                memset(temp, 0, bytes);
                index = fn_82AC8910(block->defined[slot], 0, self->wordCount);
                if (index <= self->registerCount - 1) {
                    do {
                        U32 reg = map[index];
                        temp[reg >> 6] |= 1ULL << (reg & 63);
                        last = self->registerCount - 1;
                        if (index == last) {
                            index = -1;
                        } else {
                            index = fn_82AC8910(block->defined[slot], index + 1, self->wordCount);
                        }
                    } while (index <= last);
                }
            }
            memcpy(block->defined[slot], temp, self->wordCount * 8);
        }
    }
    fn_82AC6808(self, temp, self->wordCount * 8, 0);
}
