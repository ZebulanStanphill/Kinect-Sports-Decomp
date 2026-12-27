#include "xdk/ucode_ir.h"
#include "xdk/ucode_ssm.h"

unsigned long _byteswap_ulong(unsigned long value);
#pragma intrinsic(_byteswap_ulong)

typedef struct VertexFetch {
    unsigned int srcSwizzle : 2;
    unsigned int prefetchCount : 3;
    unsigned int constIndexSel : 2;
    unsigned int constIndex : 5;
    unsigned int signedFormat : 1;
    unsigned int destRelative : 1;
    unsigned int dest : 6;
    unsigned int srcRelative : 1;
    unsigned int src : 6;
    unsigned int opcode : 5;

    unsigned int predSelect : 1;
    unsigned int miniFetch : 1;
    unsigned int exponent : 6;
    unsigned int reserved : 2;
    unsigned int format : 6;
    unsigned int exponentSign : 1;
    unsigned int fractional : 1;
    unsigned int roundIndex : 1;
    unsigned int normalize : 1;
    unsigned int destW : 3;
    unsigned int destZ : 3;
    unsigned int destY : 3;
    unsigned int destX : 3;

    unsigned int predCondition : 1;
    unsigned int offset : 23;
    unsigned int stride : 8;
} VertexFetch;

typedef struct FetchOwner {
    XdkIRInst *first;
    XdkIRInst *second;
} FetchOwner;

typedef struct Assembler {
    XdkIRContext *ctx;
    VertexFetch *code;
    char pad08[0x2c];
    FetchOwner *owners;
} Assembler;

typedef struct InstructionFlags {
    unsigned int high : 24;
    unsigned int defIsVirtual : 1;
    unsigned int low : 7;
} InstructionFlags;

/* Fetch-specific fields in XdkIRInst.info. */
typedef struct FetchInfo {
    int offset;
    int element;
    unsigned char miniFetch;
    char pad09[3];
    XdkIRInst *prefetch;
    int count;
} FetchInfo;

#define ASM_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\asm\\asm.cpp"
extern void fn_82AB15D0(int level, const char *format, ...);
extern unsigned int lbl_820E2FB8[];
extern const char lbl_82196F10[];
extern const XdkSwizzle lbl_820DF0C0;
extern void fn_82B7C800(void *ctx, const char *fmt, ...);
extern int fn_82B9CF38(XdkASObject *, int, XdkSsmFetchInfo *, XdkSsmRegistry *, XdkSsmPrintFn, void *);
extern void fn_82BAD768(Assembler *, int element, VertexFetch *, int offset);
extern unsigned int fn_82B7BE58(XdkIRContext *, int element, unsigned int *index, unsigned int *selector);
extern int fn_82BD09F0(XdkCFG *, XdkIRInst *);
extern int fn_82BA8E88(int channel);

void fn_82BAEA38(XdkIRInst *inst, Assembler *assembler, VertexFetch *code, XdkIRContext *ctx)
{
    FetchOwner *owner = &assembler->owners[code - assembler->code];
    FetchInfo *info = (FetchInfo *)&inst->info;
    XdkSsmFetchInfo fetch;
    unsigned int index, selector;
    XdkIRInst *prefetch;
    XdkSwizzle swizzle;

    if (owner->first == 0) {
        owner->first = inst;
    } else {
        owner->second = inst;
    }

    fn_82B9CF38(ctx->states, info->element, &fetch, ctx->registry, fn_82B7C800, ctx);
    fn_82BAD768(assembler, info->element, code, info->offset);
    fn_82B7BE58(ctx, info->element, &index, &selector);

    code->constIndex = index;
    code->constIndexSel = selector;
    code->signedFormat = fetch.signedFormat;
    swizzle = inst->swizzle[1];
    code->roundIndex = fetch.roundIndex;
    code->fractional = fetch.fractional;
    code->exponentSign = fetch.exponentSign;
    code->format = fetch.format;
    code->exponent = fetch.exponent;
    code->stride = fetch.stride / 4;
    code->srcSwizzle = _byteswap_ulong(swizzle.word);
    code->normalize = fetch.normalize;
    code->offset = fetch.offset / 4 + info->offset;
    code->opcode = lbl_820E2FB8[inst->opcode];
    {
        XdkCFG *cfg = ctx->cfg;
        code->src = fn_82BD09F0(cfg, inst->inputs[1]);
    }
    prefetch = info->prefetch;
    code->srcRelative = 0;
    if (prefetch) {
        if (prefetch->flags & 1) {
            inst->type[0] = prefetch->type[0];
            if ((unsigned char)((const InstructionFlags *)&inst->flags)->defIsVirtual) {
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "DefIsVirtual() == false", ASM_FILE, 0xb80);
            }
            inst->operand[0] = fn_82BD09F0(ctx->cfg, prefetch);
            inst->swizzle[0] = prefetch->swizzle[0];
        } else {
            inst->swizzle[0] = lbl_820DF0C0;
        }
        code->miniFetch = 0;
        code->prefetchCount = info->count - 1;
    } else if (info->miniFetch) {
        code->miniFetch = 1;
    }
    code->dest = fn_82BD09F0(ctx->cfg, inst);
    code->destX = fn_82BA8E88(inst->swizzle[0].channel[0]);
    code->destY = fn_82BA8E88(inst->swizzle[0].channel[1]);
    code->destZ = fn_82BA8E88(inst->swizzle[0].channel[2]);
    code->destW = fn_82BA8E88(inst->swizzle[0].channel[3]);

    switch ((int)inst->pad34) {
    case 0:
        code->predSelect = 0;
        code->predCondition = 0;
        break;
    case 2:
        code->predSelect = 1;
        code->predCondition = 0;
        break;
    case 3:
        code->predSelect = 1;
        code->predCondition = 1;
        break;
    default:
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, ASM_FILE, 0xba7);
        break;
    }
}
