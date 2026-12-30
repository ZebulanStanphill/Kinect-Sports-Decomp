typedef struct Instr_82B82900 {
    unsigned int pad0 : 10;
    unsigned int slots : 3;
    unsigned int bit18 : 1;
    unsigned int bit17 : 1;
    unsigned int index : 3;
    unsigned int opcode : 7;
    unsigned int pad1 : 2;
    unsigned int channels : 4;
    unsigned int pad2 : 1;
} Instr_82B82900;

typedef struct Source_82B82900 {
    unsigned int pad0 : 4;
    unsigned int kind : 3;
    unsigned int pad1 : 2;
    unsigned int reg : 6;
    unsigned int pad2 : 4;
    unsigned int dstHigh : 8;
    unsigned int flag : 1;
    unsigned int badBits : 3;
    unsigned int badBit0 : 1;
} Source_82B82900;

typedef struct Slot1_82B82900 {
    unsigned int pad0 : 10;
    unsigned int constSlot : 5;
    unsigned int pad1 : 17;
} Slot1_82B82900;

typedef struct SourceNode_82B82900 {
    Source_82B82900 src;
    int pad4;
    struct SourceNode_82B82900 *next;
    int padC;
    unsigned int used;
} SourceNode_82B82900;

typedef struct Fetch_82B82900 {
    unsigned int dstHigh : 6;
    unsigned int pad6 : 1;
    unsigned int constSlot : 5;
    unsigned int bit19 : 1;
    unsigned int srcFlag : 1;
    unsigned int srcReg : 6;
    unsigned int regFlag : 1;
    unsigned int dstReg : 6;
    unsigned int op : 5;

    unsigned int top1 : 1;
    unsigned int pad3 : 19;
    unsigned int swizW : 3;
    unsigned int swizZ : 3;
    unsigned int swizY : 3;
    unsigned int swizX : 3;

    unsigned int top2 : 1;
    unsigned int pad4 : 31;
} Fetch_82B82900;

typedef struct Info_82B82900 {
    unsigned int pad0 : 16;
    unsigned int value : 8;
    unsigned int high : 4;
    unsigned int low : 4;
} Info_82B82900;

typedef struct Entry_82B82900 {
    Fetch_82B82900 fetch;
    Info_82B82900 info;
} Entry_82B82900;

typedef struct State_82B82900 {
    unsigned int pad0 : 1;
    unsigned int mode : 8;
    unsigned int enabled : 1;
    unsigned int pad1 : 22;
} State_82B82900;

typedef struct Context_82B82900 {
    char pad0[0x4c];
    State_82B82900 state;
} Context_82B82900;

typedef struct Stats_82B82900 {
    char pad0[0x1c];
    unsigned int flag1c;
} Stats_82B82900;

typedef struct Emitter_82B82900 {
    char pad0[0x30];
    unsigned int mode;
    int pad34;
    Stats_82B82900 *stats;
} Emitter_82B82900;

typedef struct PageHdr_82B82900 {
    char pad0[0x94];
    void *errCtx;
} PageHdr_82B82900;

typedef struct Node_82B82900 {
    int pad0;
    SourceNode_82B82900 *sources;
    Instr_82B82900 instr;
    char padC[0x10];
    Context_82B82900 *context;
    char pad20[0xc];
    void *slot0;
    Source_82B82900 *slot1;
} Node_82B82900;

unsigned int _CountLeadingZeros(unsigned int value);
#pragma intrinsic(_CountLeadingZeros)

__declspec(noreturn) extern void fn_82AA66A8(void *errCtx, unsigned int code);
extern int fn_82ABDD90(Emitter_82B82900 *emitter, int op, int n, unsigned int m);
extern void fn_82B81860(Emitter_82B82900 *emitter, Node_82B82900 *node, Fetch_82B82900 *out, int flag);

static __forceinline int notNull_82B82900(SourceNode_82B82900 *p)
{
    if (p)
        return 1;
    return 0;
}

static __forceinline void Error_82B82900(Node_82B82900 *node)
{
    PageHdr_82B82900 *hdr = *(PageHdr_82B82900 **)((unsigned int)node & ~0xfffu);
    fn_82AA66A8(hdr->errCtx, 0x12c0);
}

void fn_82B82900(Node_82B82900 *node, Fetch_82B82900 *out, Emitter_82B82900 *emitter)
{
    Slot1_82B82900 *slot1 = 0;
    unsigned int value = 0xe4;
    Entry_82B82900 *entry = 0;
    Source_82B82900 *dest;
    SourceNode_82B82900 *src;
    unsigned int op = node->instr.opcode;
    unsigned char isTex = (op == 0x61 || op == 0x63 || op == 0x64);

    if (isTex) {
        entry = (Entry_82B82900 *)((char *)node - 0x18 +
                                   fn_82ABDD90(emitter, node->instr.opcode, node->instr.slots,
                                               node->instr.index));
        *out = entry->fetch;
        value = entry->info.value;
    } else {
        out->bit19 = 1;
        ((unsigned int *)out)[1] |= 0x0f1ff000u;
        switch (node->instr.opcode) {
        case 0x62:
            out->op = 0x18;
            break;
        case 0x65:
            out->op = 0x19;
            break;
        case 0x66:
            out->op = 0x1a;
            break;
        default:
            Error_82B82900(node);
            break;
        }
    }

    if (node->instr.slots > 1) {
        slot1 = (Slot1_82B82900 *)node->slot0;
        dest = node->slot1;
    } else {
        dest = (Source_82B82900 *)node->slot0;
    }

    for (src = node->sources; notNull_82B82900(src); src = src->next) {
        if (src->used && src->src.kind) {
            break;
        }
    }

    if (src != 0) {
        unsigned int channels;
        out->srcReg = src->src.reg;
        if (((unsigned int *)&src->src)[0] & 9) {
            Error_82B82900(node);
        }
        if (src->src.flag) {
            out->srcFlag = 1;
        }
        channels = node->instr.channels;
        if (channels & 1) {
            out->swizX = value & 3;
        } else {
            out->swizX = 7;
        }
        if (channels & 2) {
            out->swizY = (value >> 2) & 3;
        } else {
            out->swizY = 7;
        }
        if (channels & 4) {
            out->swizZ = (value >> 4) & 3;
        } else {
            out->swizZ = 7;
        }
        if (channels & 8) {
            out->swizW = (value >> 6) & 3;
        } else {
            out->swizW = 7;
        }
        if (entry != 0) {
            unsigned int bit = entry->info.low;
            if (bit != 0) {
                switch (31 - _CountLeadingZeros(bit)) {
                case 0:
                    out->swizX = 4;
                    break;
                case 1:
                    out->swizY = 4;
                    break;
                case 2:
                    out->swizZ = 4;
                    break;
                case 3:
                    out->swizW = 4;
                    break;
                }
            }
            bit = entry->info.high;
            if (bit != 0) {
                switch (31 - _CountLeadingZeros(bit)) {
                case 0:
                    out->swizX = 5;
                    break;
                case 1:
                    out->swizY = 5;
                    break;
                case 2:
                    out->swizZ = 5;
                    break;
                case 3:
                    out->swizW = 5;
                    break;
                }
            }
        }
    } else {
        ((unsigned int *)out)[1] |= 0xfffu;
    }

    if (dest != 0) {
        out->dstReg = dest->reg;
        if (dest->badBits) {
            Error_82B82900(node);
        }
        if (dest->flag) {
            out->regFlag = 1;
        }
        out->dstHigh = (unsigned char)dest->dstHigh;
    }

    if (slot1 != 0) {
        out->constSlot = slot1->constSlot;
        if ((emitter->mode & 0xffff0000u) != 0xffff0000u && out->constSlot >= 20 && emitter->stats != 0) {
            emitter->stats->flag1c = 1;
        }
    }

    if ((unsigned char)node->context->state.enabled) {
        out->top1 = 1;
        out->top2 = (unsigned char)node->context->state.mode;
    } else {
        out->top2 = node->instr.bit18;
        out->top1 = node->instr.bit17;
    }

    fn_82B81860(emitter, node, out, 1);
}
