typedef struct Instr_82B825D0 {
    unsigned int pad0 : 10;
    unsigned int slots : 3;
    unsigned int bit18 : 1;
    unsigned int bit17 : 1;
    unsigned int index : 3;
    unsigned int opcode : 7;
    unsigned int pad1 : 2;
    unsigned int channels : 4;
    unsigned int pad2 : 1;
} Instr_82B825D0;

typedef struct Source_82B825D0 {
    unsigned int pad0 : 4;
    unsigned int kind : 3;
    unsigned int pad1 : 2;
    unsigned int reg : 6;
    unsigned int pad2 : 10;
    unsigned int select : 2;
    unsigned int flag : 1;
    unsigned int pad3 : 4;
} Source_82B825D0;

typedef struct SourceNode_82B825D0 {
    Source_82B825D0 src;
    int pad4;
    struct SourceNode_82B825D0 *next;
    int padC;
    unsigned int used;
} SourceNode_82B825D0;

typedef struct Fetch_82B825D0 {
    unsigned int padHigh : 2;
    unsigned int pad0 : 3;
    unsigned int exponentHigh : 2;
    unsigned int exponentLow : 5;
    unsigned int pad1 : 1;
    unsigned int srcFlag : 1;
    unsigned int srcReg : 6;
    unsigned int regFlag : 1;
    unsigned int dstReg : 6;
    unsigned int pad2 : 5;

    unsigned int top1 : 1;
    unsigned int pad3 : 19;
    unsigned int swizW : 3;
    unsigned int swizZ : 3;
    unsigned int swizY : 3;
    unsigned int swizX : 3;

    unsigned int top2 : 1;
    unsigned int pad4 : 31;
} Fetch_82B825D0;

typedef struct Info_82B825D0 {
    unsigned int pad0 : 7;
    unsigned int value : 8;
    unsigned int pad1 : 1;
    unsigned int high : 4;
    unsigned int low : 4;
    unsigned int pad2 : 8;
} Info_82B825D0;

typedef struct Entry_82B825D0 {
    Fetch_82B825D0 fetch;
    Info_82B825D0 info;
} Entry_82B825D0;

typedef struct State_82B825D0 {
    unsigned int pad0 : 1;
    unsigned int mode : 8;
    unsigned int enabled : 1;
    unsigned int pad1 : 22;
} State_82B825D0;

typedef struct Context_82B825D0 {
    char pad0[0x4c];
    State_82B825D0 state;
} Context_82B825D0;

typedef struct Node_82B825D0 {
    int pad0;
    SourceNode_82B825D0 *sources;
    Instr_82B825D0 instr;
    char padC[0x10];
    Context_82B825D0 *context;
    char pad20[0xc];
    Source_82B825D0 *dest;
    Info_82B825D0 *info;
} Node_82B825D0;

unsigned int _CountLeadingZeros(unsigned int value);
#pragma intrinsic(_CountLeadingZeros)

extern int fn_82ABDD90(int a, int op, int n, unsigned int m);

static __forceinline int notNull_82B825D0(SourceNode_82B825D0 *p)
{
    if (p)
        return 1;
    return 0;
}

void fn_82B825D0(Node_82B825D0 *node, Fetch_82B825D0 *out, int arg)
{
    Entry_82B825D0 *entry;
    SourceNode_82B825D0 *src;
    unsigned int value;
    unsigned int bit;
    unsigned int channels;

    entry = (Entry_82B825D0 *)((char *)node - 0x14 +
                               fn_82ABDD90(arg, node->instr.opcode, node->instr.slots, node->instr.index));
    *out = entry->fetch;
    for (src = node->sources; notNull_82B825D0(src); src = src->next) {
        if (src->used && src->src.kind) {
            break;
        }
    }
    if (src != 0) {
        out->srcReg = src->src.reg;
        if (src->src.flag) {
            out->srcFlag = 1;
        }
        channels = node->instr.channels;
        value = entry->info.value;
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
        bit = entry->info.low;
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
    } else {
        out->swizX = 7;
        out->swizY = 7;
        out->swizZ = 7;
        out->swizW = 7;
    }
    if (node->instr.slots != 0) {
        Source_82B825D0 *dest = node->dest;

        out->dstReg = dest->reg;
        out->padHigh = dest->select;
        if (dest->flag) {
            out->regFlag = 1;
        }
    }
    if (node->instr.slots > 1) {
        value = 0x5f - node->info->value;
        out->exponentLow = value / 3;
        out->exponentHigh = value % 3;
    } else {
        out->exponentLow = 0x1f;
        out->exponentHigh = 2;
    }
    if ((unsigned char)node->context->state.enabled) {
        out->top1 = 1;
        out->top2 = (unsigned char)node->context->state.mode;
    } else {
        out->top2 = node->instr.bit18;
        out->top1 = node->instr.bit17;
    }
}
