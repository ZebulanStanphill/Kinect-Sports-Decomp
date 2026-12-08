#include <string.h>

#pragma pack(push, 2)
typedef union {
    struct {
        unsigned short addr : 12;
        unsigned short count : 4;
        unsigned int serialize : 12;
        unsigned int yield : 6;
        unsigned int pad : 10;
        unsigned int opcode : 4;
    } exec;
    struct {
        unsigned short size : 4;
        unsigned short pad0 : 12;
        unsigned int pad1 : 25;
        unsigned int type : 2;
        unsigned int pad2 : 1;
        unsigned int opcode : 4;
    } alloc;
    struct {
        unsigned short target : 13;
        unsigned short cond : 1;
        unsigned short pad0 : 2;
        unsigned int loopId : 5;
        unsigned int pad1 : 12;
        unsigned int pred : 1;
        unsigned int boolAddr : 8;
        unsigned int opcode : 6;
    } branch;
    struct {
        unsigned short target : 13;
        unsigned short pad0 : 3;
        unsigned int loopId : 5;
        unsigned int pad1 : 12;
        unsigned int dir : 1;
        unsigned int count2 : 2;
        unsigned int pad2 : 6;
        unsigned int opcode : 6;
    } loopEnd;
    struct {
        unsigned short pad0;
        unsigned int pad1 : 27;
        unsigned int opcode5 : 5;
    } ctrl;
    struct {
        unsigned short w0;
        unsigned int w1;
    } raw;
} CFInst;
#pragma pack(pop)

typedef struct {
    unsigned int w[3];
} AluInst;

typedef struct ListNode {
    unsigned int flags;
    unsigned int aluPos;
    unsigned int arg1;
    unsigned int arg2;
    unsigned int endPos;
    struct ListNode *next;
} ListNode;

typedef struct {
    ListNode *head;
    ListNode *tail;
    unsigned int count;
    unsigned int f0c;
} NodeList;

typedef struct {
    unsigned int pad00[3];
    unsigned int aluCount;   /* 0x000c */
    AluInst aluCache[900];   /* 0x0010..0x2a3f */
    unsigned int pad2a40;    /* 0x2a40 */
    unsigned int texCount;   /* 0x2a44 */
    AluInst texCache[100];   /* 0x2a48..0x2ef7 */
    unsigned int pad2ef8;       /* 0x2ef8 */
    unsigned int f2efc;         /* 0x2efc */
    char pad2f00[0x188];        /* 0x2f00..0x3087 */
    void *outputCache;          /* 0x3088 */
    unsigned int outputSize;    /* 0x308c */
    char pad3090[0x2d0];        /* 0x3090..0x335f */
    NodeList list;              /* 0x3360 */
} CtxAssm;

typedef struct {
    void *hClient;
    void *allocFn;
    void (*freeFn)(void *, void *);
    void *pad0c[4];
    CtxAssm *pCtxAssm;
} Converter;

extern void fn_82AB15D0(int, const char *, const char *, const char *, unsigned int);

#define XLT_FILE                                                                           \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"     \
    "translator\\xltconvert.cpp"

static __forceinline unsigned int PopNode(Converter *conv, NodeList *list, ListNode *out)
{
    ListNode *head = list->head;
    unsigned int ok = 0;
    if (list->count != 0) {
        memcpy(out, head, sizeof(ListNode));
        list->head = head->next;
        conv->freeFn(conv->hClient, head);
        ok = 1;
    }
    list->count--;
    return ok;
}

void fn_82B767F8(Converter *param_1)
{
    CtxAssm *pCtxAssm = param_1->pCtxAssm;
    CFInst *cfBuf;
    unsigned int cfIdx = 0;
    unsigned int needSync = 0;
    unsigned int emittedEnd = 0;
    int retIdx = -1;
    unsigned int cfLimit;
    unsigned int outAluIdx;
    unsigned int texIdx = 0;
    unsigned int aluIdx = 0;
    ListNode node;
    unsigned int hasNode;
    unsigned int labelStack[32];
    unsigned int branchStack[32];
    unsigned int loopStack[32];
    unsigned int *branchPtr = branchStack;
    unsigned int *loopPtr = loopStack;

    if (pCtxAssm->outputCache == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pCtxAssm->outputCache", XLT_FILE,
                    0x2fd7);
    }
    cfBuf = (CFInst *)pCtxAssm->outputCache;

    cfLimit = (pCtxAssm->f2efc + pCtxAssm->texCount + pCtxAssm->list.f0c) * 2 +
              (pCtxAssm->aluCount + 5) / 6;
    if (cfLimit & 1) {
        cfLimit++;
    }
    outAluIdx = (cfLimit + 1) >> 1;
    pCtxAssm->outputSize = pCtxAssm->aluCount + pCtxAssm->texCount + outAluIdx;

    hasNode = PopNode(param_1, &pCtxAssm->list, &node);

    do {
        if (hasNode) {
            if (aluIdx == node.aluPos) {
                if (node.flags & 1) {
                    CFInst *cf = &cfBuf[cfIdx];
                    cf->alloc.size = node.arg2;
                    cf->alloc.type = node.arg1;
                    cf->alloc.opcode = 0xc;
                    cfIdx++;
                } else if (node.flags & 0x80000000) {
                    if (retIdx != -1) {
                        cfBuf[retIdx].branch.target = cfIdx;
                    }
                } else if (node.flags & 0x8000) {
                    CFInst *cf0 = &cfBuf[cfIdx];
                    CFInst *cf1 = &cfBuf[cfIdx + 1];
                    AluInst *outAlu;
                    cf0->alloc.size = 0;
                    cf0->raw.w1 = (cf0->raw.w1 & ~3u) | 0x6c;
                    cf1->exec.addr = outAluIdx;
                    cf1->exec.count = 2;
                    cf1->exec.serialize = 0;
                    cf1->exec.opcode = 1;
                    outAlu = &((AluInst *)pCtxAssm->outputCache)[outAluIdx];
                    outAlu[0] = pCtxAssm->aluCache[aluIdx];
                    outAlu = &((AluInst *)pCtxAssm->outputCache)[outAluIdx];
                    outAlu[1] = pCtxAssm->aluCache[aluIdx + 1];
                    cfIdx += 2;
                    aluIdx += 2;
                    outAluIdx += 2;
                } else if ((node.flags & 2) || (node.flags & 0x10000)) {
                    unsigned int total = (node.endPos - node.aluPos) + node.arg2;
                    unsigned int i;
                    needSync = 1;
                    for (i = 0; i < total; i++) {
                        unsigned int slot = i % 6;
                        CFInst *cf = &cfBuf[cfIdx];
                        if (slot == 0) {
                            unsigned int rem = total - i;
                            cf->exec.addr = outAluIdx;
                            cf->exec.serialize = 0;
                            cf->exec.opcode = 1;
                            if (rem < 6) {
                                cf->exec.count = rem;
                            } else {
                                cf->exec.count = 6;
                            }
                        }
                        if (i + node.aluPos >= node.arg1 &&
                            i + node.aluPos < node.arg1 + node.arg2) {
                            unsigned int sync = (i + node.aluPos == node.arg1) ? 3 : 1;
                            cf->exec.serialize |= sync << (slot * 2);
                            if (node.flags & 0x10000) {
                                cf->exec.yield |= 1u << slot;
                            }
                            ((AluInst *)pCtxAssm->outputCache)[outAluIdx] =
                                pCtxAssm->texCache[texIdx];
                            texIdx++;
                        } else {
                            cf->exec.serialize |= 2u << (slot * 2);
                            ((AluInst *)pCtxAssm->outputCache)[outAluIdx] =
                                pCtxAssm->aluCache[aluIdx];
                            aluIdx++;
                        }
                        outAluIdx++;
                        if (slot == 5 || i == total - 1) {
                            cfIdx++;
                        }
                    }
                } else if (node.flags & 4) {
                    CFInst *cf = &cfBuf[cfIdx];
                    *branchPtr++ = cfIdx;
                    loopPtr++;
                    cf->branch.cond = 0;
                    cf->branch.boolAddr = node.arg1 - 0x80;
                    cf->branch.pred = 1;
                    cf->branch.opcode = 0xb;
                    cfIdx++;
                } else if (node.flags & 8) {
                    unsigned int prev = branchPtr[-1];
                    CFInst *cf = &cfBuf[cfIdx];
                    branchPtr[-1] = cfIdx;
                    cf->branch.cond = 0;
                    cf->branch.boolAddr = node.arg1 - 0x80;
                    cf->branch.pred = 1;
                    cf->branch.opcode = 0x2b;
                    cfBuf[prev].branch.target = cfIdx;
                    cfIdx++;
                } else if (node.flags & 0x10) {
                    unsigned int prev = *--branchPtr;
                    loopPtr--;
                    cfBuf[prev].branch.target = cfIdx;
                } else if (node.flags & 0x20) {
                    CFInst *cf = &cfBuf[cfIdx];
                    cf->branch.opcode = 0x29;
                    if ((int)node.arg1 == -1) {
                        cf->branch.cond = 1;
                        cf->branch.boolAddr = 0;
                    } else {
                        cf->branch.cond = 0;
                        cf->branch.boolAddr = node.arg1 - 0x80;
                    }
                    labelStack[node.arg2] = cfIdx;
                    cfIdx++;
                } else if (node.flags & 0x80) {
                    cfBuf[labelStack[node.arg2]].branch.target = cfIdx;
                } else if (node.flags & 0x40) {
                    CFInst *cf = &cfBuf[cfIdx];
                    cf->ctrl.opcode5 = 0xa;
                    cfIdx++;
                } else if (node.flags & 0x400) {
                    CFInst *cf = &cfBuf[cfIdx];
                    retIdx = (int)cfIdx;
                    cf->branch.cond = 1;
                    cf->branch.pred = 0;
                    cf->branch.boolAddr = 0;
                    cf->branch.opcode = 0xb;
                    cfIdx++;
                } else if (node.flags & 0x100) {
                    CFInst *cf = &cfBuf[cfIdx];
                    *branchPtr++ = cfIdx;
                    *loopPtr++ = cfIdx + 1;
                    cf->branch.loopId = node.arg1;
                    cf->ctrl.opcode5 = 7;
                    cfIdx++;
                } else if (node.flags & 0x200) {
                    unsigned int loopTarget = *--loopPtr;
                    unsigned int branchTarget = *--branchPtr;
                    CFInst *cf = &cfBuf[cfIdx];
                    cf->loopEnd.target = loopTarget;
                    cf->loopEnd.loopId = node.arg1;
                    cf->loopEnd.dir = 0;
                    cf->loopEnd.count2 = 0;
                    cf->loopEnd.opcode = 0x28;
                    cfBuf[branchTarget].branch.target = cfIdx + 1;
                    cfIdx++;
                } else {
                    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "0", XLT_FILE, 0x316f);
                }
                hasNode = PopNode(param_1, &pCtxAssm->list, &node);
            } else {
                unsigned int count = node.aluPos - aluIdx;
                unsigned int i;
                for (i = 0; i < count; i++) {
                    unsigned int slot = i % 6;
                    CFInst *cf = &cfBuf[cfIdx];
                    unsigned int sync;
                    if (slot == 0) {
                        unsigned int rem = count - i;
                        cf->exec.addr = outAluIdx;
                        cf->exec.serialize = 0;
                        cf->exec.opcode = 1;
                        if (rem < 6) {
                            cf->exec.count = rem;
                        } else {
                            cf->exec.count = 6;
                        }
                    }
                    if (needSync) {
                        if (i != 0) {
                            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "i == 0",
                                        XLT_FILE, 0x3197);
                        }
                        sync = 2;
                        needSync = 0;
                    } else {
                        sync = 0;
                    }
                    cf->exec.serialize |= sync << (slot * 2);
                    ((AluInst *)pCtxAssm->outputCache)[outAluIdx] =
                        pCtxAssm->aluCache[aluIdx];
                    aluIdx++;
                    outAluIdx++;
                    if (slot == 5 || i == count - 1) {
                        cfIdx++;
                    }
                }
            }
        } else {
            unsigned int count = pCtxAssm->aluCount - aluIdx;
            unsigned int i;
            for (i = 0; i < count; i++) {
                unsigned int slot = i % 6;
                CFInst *cf = &cfBuf[cfIdx];
                unsigned int sync;
                if (slot == 0) {
                    unsigned int rem = count - i;
                    cf->exec.addr = outAluIdx;
                    cf->exec.serialize = 0;
                    if (rem <= 6) {
                        cf->exec.opcode = 2;
                        emittedEnd = 1;
                    } else {
                        cf->exec.opcode = 1;
                    }
                    if (rem < 6) {
                        cf->exec.count = rem;
                    } else {
                        cf->exec.count = 6;
                    }
                }
                if (needSync) {
                    if (i != 0) {
                        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "i == 0", XLT_FILE,
                                    0x31e5);
                    }
                    sync = 2;
                    needSync = 0;
                } else {
                    sync = 0;
                }
                cf->exec.serialize |= sync << (slot * 2);
                ((AluInst *)pCtxAssm->outputCache)[outAluIdx] =
                    pCtxAssm->aluCache[aluIdx];
                aluIdx++;
                outAluIdx++;
                if (slot == 5 || i == count - 1) {
                    cfIdx++;
                }
            }
        }
    } while (aluIdx < pCtxAssm->aluCount);

    if (!emittedEnd) {
        CFInst *cf = &cfBuf[cfIdx];
        cf->exec.addr = outAluIdx;
        cf->exec.count = 0;
        cf->exec.serialize = 0;
        cf->exec.opcode = 2;
        cfIdx++;
    }
    while (cfIdx < cfLimit) {
        cfBuf[cfIdx].exec.opcode = 0;
        cfIdx++;
    }
}
