#include <string.h>

typedef struct Instr_82963A30 {
    unsigned int op;       /* 0x00 */
    unsigned int srcCount; /* 0x04 */
    unsigned int *srcs;    /* 0x08 */
    unsigned int dstCount; /* 0x0c */
    unsigned int *dsts;    /* 0x10 */
    char pad14[0x10];
    int f24; /* 0x24 */
    int f28; /* 0x28 */
    int f2c; /* 0x2c */
    char pad30[8];
    int f38;                    /* 0x38 */
    int f3c;                    /* 0x3c */
    unsigned int inlineSrcs[8]; /* 0x40 */
    unsigned int inlineDsts[4]; /* 0x60 */
} Instr_82963A30;

typedef struct Globals_82963A30 {
    char pad[0x10];
    void *heap;
} Globals_82963A30;

extern Globals_82963A30 *fn_82934160(void);
extern void *fn_829301D0(void *heap, unsigned int size, unsigned int align);

static __forceinline unsigned int *AllocArray_82963A30(unsigned int count)
{
    Globals_82963A30 *g = fn_82934160();

    return (unsigned int *)fn_829301D0(g->heap, count << 2, 0x10);
}

int fn_82963A30(Instr_82963A30 *self, unsigned int op, unsigned int srcCount, unsigned int dstCount,
                int noCheck)
{
    unsigned int n = op & 0xfffff;

    self->op = op;
    self->srcCount = srcCount;
    self->dstCount = dstCount;
    if (!noCheck) {
        switch (op & 0xf0000000) {
        case 0:
            srcCount = 0;
            dstCount = 0;
            break;
        case 0x10000000:
            srcCount = n;
            dstCount = n;
            break;
        case 0x20000000:
            srcCount = n * 2;
            dstCount = n;
            break;
        case 0x30000000:
            srcCount = n * 3;
            dstCount = n;
            break;
        case 0x40000000:
            srcCount = n * 4;
            dstCount = n;
            break;
        case 0x50000000:
            switch (op & 0xfff00000) {
            case 0x50000000:
                srcCount = n * 2;
                if (dstCount == 0xffffffff)
                    dstCount = 1;
                break;
            case 0x50100000:
            case 0x50300000:
                srcCount = n;
                dstCount = n;
                break;
            case 0x50200000:
                srcCount = n;
                dstCount = 1;
                break;
            }
            break;
        case 0x60000000:
            switch (op & 0xfff00000) {
            case 0x60000000:
                srcCount = 4;
                dstCount = 4;
                break;
            case 0x60100000:
            case 0x60200000:
            case 0x60300000:
            case 0x60400000:
                srcCount = 8;
                dstCount = 4;
                break;
            case 0x60500000:
                srcCount = 4;
                dstCount = 4;
                break;
            case 0x60600000:
            case 0x60700000:
            case 0x60800000:
            case 0x60900000:
                srcCount = 8;
                dstCount = 4;
                break;
            case 0x60a00000:
                srcCount = 6;
                dstCount = 4;
                break;
            case 0x60b00000:
                srcCount = 12;
                dstCount = 4;
                break;
            case 0x60c00000:
            case 0x60d00000:
            case 0x60e00000:
                srcCount = 8;
                dstCount = 4;
                break;
            case 0x60f00000:
                srcCount = 6;
                dstCount = 4;
                break;
            case 0x61000000:
                srcCount = 12;
                dstCount = 4;
                break;
            case 0x61100000:
            case 0x61200000:
            case 0x61300000:
                srcCount = 8;
                dstCount = 4;
                break;
            }
            break;
        }
        if (self->srcCount == 0xffffffff)
            self->srcCount = srcCount;
        if (self->dstCount == 0xffffffff)
            self->dstCount = dstCount;
        if (self->srcCount != srcCount || self->dstCount != dstCount || self->srcCount == 0xffffffff ||
            self->dstCount == 0xffffffff)
            return 0x80004005;
    }
    if (self->srcCount <= 8) {
        self->srcs = self->inlineSrcs;
    } else {
        self->srcs = AllocArray_82963A30(self->srcCount);
        if (self->srcs == 0)
            return 0x8007000e;
    }
    if (self->dstCount <= 4) {
        self->dsts = self->inlineDsts;
    } else {
        self->dsts = AllocArray_82963A30(self->dstCount);
        if (self->dsts == 0)
            return 0x8007000e;
    }
    memset(self->srcs, 0xff, self->srcCount * 4);
    memset(self->dsts, 0xff, self->dstCount * 4);
    self->f24 = 0;
    self->f28 = 0;
    self->f2c = 0;
    self->f38 = 0;
    self->f3c = 0;
    return 0;
}
