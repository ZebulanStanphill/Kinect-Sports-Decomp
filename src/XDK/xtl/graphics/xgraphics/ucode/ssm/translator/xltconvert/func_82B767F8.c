#include "xdk/ucode_ssm.h"
#include <string.h>

/* Two packed control-flow instructions occupy one 12-byte output slot. */

#pragma pack(push, 2)

typedef union {
    struct {
        unsigned short addr : 12;
        unsigned short count : 4;
        unsigned int serialize : 12;
        unsigned int yieldMask : 6;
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
        unsigned int dir : 1;
        unsigned int pad1 : 12;
        unsigned int count2 : 2;
        unsigned int pad2 : 6;
        unsigned int opcode : 6;
    } loopEnd;

    struct {
        unsigned short pad0;
        unsigned int loopId : 5;
        unsigned int pad1 : 22;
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
} NodeList;

typedef struct {
    unsigned int pad00[3];
    unsigned int aluCount;     /* 0x000c */
    AluInst aluCache[900];     /* 0x0010..0x2a3f */
    AluInst *aluCursor;        /* 0x2a40 */
    unsigned int texCount;     /* 0x2a44 */
    AluInst texCache[100];     /* 0x2a48..0x2ef7 */
    AluInst *texCursor;        /* 0x2ef8 */
    unsigned int controlCount; /* 0x2efc */
    char pad2f00[0x188];       /* 0x2f00..0x3087 */
    void *outputCache;         /* 0x3088 */
    unsigned int outputSize;   /* 0x308c */
    char pad3090[0x2d0];       /* 0x3090..0x335f */
    NodeList list;             /* 0x3360 */
    unsigned int allocCount;   /* 0x336c */
} CtxAssm;

typedef struct {
    void *hClient;
    void *(*allocFn)(void *, unsigned int);
    void (*freeFn)(void *, void *);
    XdkSsmRegistry *settings;
    XdkSsmCompiledProgram *program;
    XdkASObject *states;
    unsigned int *tokens;
    CtxAssm *pCtxAssm;
} Converter;

extern void fn_82AB15D0(int level, const char *format, ...);

#define XLT_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"                       \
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
    /* The empty-list path also decrements the count. */
    list->count--;
    return ok;
}

void fn_82B767F8(Converter *self)
{
    CtxAssm *pCtxAssm = self->pCtxAssm;
    CFInst *cfBuf;
    unsigned int cfIdx;
    unsigned int needSync = 0;
    unsigned int emittedEnd;
    int retIdx = -1;
    unsigned int cfLimit;
    unsigned int outAluIdx;
    unsigned int texIdx;
    unsigned int aluIdx;
    ListNode node;
    unsigned int hasNode;
    /* Branches and loops share a nesting depth. Calls are patched by label. */
    unsigned int labelStack[32];
    unsigned int branchStack[32];
    unsigned int loopStack[32];
    unsigned int depth;

    emittedEnd = 0;
    cfIdx = 0;
    if (pCtxAssm->outputCache == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pCtxAssm->outputCache", XLT_FILE, 0x2fd7);
    }
    cfBuf = (CFInst *)pCtxAssm->outputCache;

    /* Reserve paired control-flow slots before emitting ALU and texture instructions. */
    cfLimit = (pCtxAssm->controlCount + pCtxAssm->allocCount + pCtxAssm->texCount) * 2 +
              (pCtxAssm->aluCount + 5) / 6;
    if (cfLimit & 1) {
        cfLimit++;
    }
    outAluIdx = (cfLimit + 1) >> 1;
    pCtxAssm->outputSize = pCtxAssm->aluCount + pCtxAssm->texCount + outAluIdx;

    texIdx = 0;
    aluIdx = 0;
    hasNode = PopNode(self, &pCtxAssm->list, &node);
    depth = 0;

    do {
        if (hasNode) {
            if (aluIdx == node.aluPos) {
                if (node.flags & 1) {
                    CFInst *cf = &cfBuf[cfIdx];
                    cf->alloc.type = node.arg1;
                    cf->alloc.size = node.arg2;
                    cf->alloc.opcode = 0xc;
                    cfIdx++;
                } else if (node.flags & 0x80000000) {
                    if (retIdx != -1) {
                        cfBuf[retIdx].branch.target = cfIdx;
                    }
                } else if (node.flags & 0x8000) {
                    CFInst *cf0 = &cfBuf[cfIdx++];
                    CFInst *cf1 = &cfBuf[cfIdx];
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
                    aluIdx += 2;
                    outAluIdx += 2;
                    cfIdx++;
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
                            if (rem >= 6) {
                                cf->exec.count = 6;
                            } else {
                                cf->exec.count = rem;
                            }
                        }
                        if (i + node.aluPos >= node.arg1 && i + node.aluPos < node.arg1 + node.arg2) {
                            if (i + node.aluPos == node.arg1) {
                                cf->exec.serialize |= 3u << (slot * 2);
                            } else {
                                cf->exec.serialize |= 1u << (slot * 2);
                            }
                            if (node.flags & 0x10000) {
                                cf->raw.w1 |= ((1u << slot) & 0x3f) << 14;
                            }
                            memcpy(&((AluInst *)pCtxAssm->outputCache)[outAluIdx],
                                   &pCtxAssm->texCache[texIdx], sizeof(AluInst));
                            texIdx++;
                        } else {
                            cf->exec.serialize |= 2u << (slot * 2);
                            memcpy(&((AluInst *)pCtxAssm->outputCache)[outAluIdx],
                                   &pCtxAssm->aluCache[aluIdx], sizeof(AluInst));
                            aluIdx++;
                        }
                        outAluIdx++;
                        if (slot == 5 || i == total - 1) {
                            cfIdx++;
                        }
                    }
                } else if (node.flags & 4) {
                    CFInst *cf = &cfBuf[cfIdx];
                    branchStack[depth] = cfIdx;
                    cfIdx++;
                    cf->branch.cond = 0;
                    cf->branch.boolAddr = node.arg1 - 0x80;
                    cf->branch.pred = 1;
                    cf->branch.opcode = 0xb;
                    depth++;
                } else if (node.flags & 8) {
                    unsigned int prev = branchStack[depth - 1];
                    CFInst *cf = &cfBuf[cfIdx];
                    branchStack[depth - 1] = cfIdx;
                    cf->branch.cond = 0;
                    cf->branch.boolAddr = node.arg1 - 0x80;
                    cf->branch.pred = 1;
                    cf->branch.opcode = 0x2b;
                    cfBuf[prev].branch.target = cfIdx;
                    cfIdx++;
                } else if (node.flags & 0x10) {
                    cfBuf[branchStack[depth - 1]].branch.target = cfIdx;
                    depth--;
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
                    branchStack[depth] = cfIdx;
                    loopStack[depth++] = cfIdx + 1;
                    cf->ctrl.opcode5 = 7;
                    cf->ctrl.loopId = node.arg1;
                    cfIdx++;
                } else if (node.flags & 0x200) {
                    unsigned int loopTarget = loopStack[--depth];
                    unsigned int branchTarget;
                    CFInst *cf = &cfBuf[cfIdx];
                    cf->loopEnd.target = loopTarget;
                    cf->loopEnd.opcode = 0x28;
                    cf->loopEnd.loopId = node.arg1;
                    cf->loopEnd.count2 = 0;
                    cf->loopEnd.dir = 0;
                    branchTarget = branchStack[depth];
                    cfBuf[branchTarget].branch.target = cfIdx + 1;
                    cfIdx++;
                } else {
                    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "0", XLT_FILE, 0x316f);
                }
                hasNode = PopNode(self, &pCtxAssm->list, &node);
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
                        if (rem >= 6) {
                            cf->exec.count = 6;
                        } else {
                            cf->exec.count = rem;
                        }
                    }
                    if (needSync) {
                        if (i != 0) {
                            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "i == 0", XLT_FILE, 0x3197);
                        }
                        sync = 2;
                        needSync = 0;
                    } else {
                        sync = 0;
                    }
                    cf->exec.serialize |= sync << (slot * 2);
                    memcpy(&((AluInst *)pCtxAssm->outputCache)[outAluIdx], &pCtxAssm->aluCache[aluIdx],
                           sizeof(AluInst));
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
                    if (rem >= 6) {
                        cf->exec.count = 6;
                    } else {
                        cf->exec.count = rem;
                    }
                }
                if (needSync) {
                    if (i != 0) {
                        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "i == 0", XLT_FILE, 0x31e5);
                    }
                    sync = 2;
                    needSync = 0;
                } else {
                    sync = 0;
                }
                cf->exec.serialize |= sync << (slot * 2);
                memcpy(&((AluInst *)pCtxAssm->outputCache)[outAluIdx], &pCtxAssm->aluCache[aluIdx],
                       sizeof(AluInst));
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
