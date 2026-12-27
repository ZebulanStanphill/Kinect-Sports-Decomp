#include "xdk/ucode_ir.h"

typedef struct RegType {
    int word00;
    int irType;
} RegType;

typedef struct ExpansionCFG {
    char pad00[0xc];
    XdkIRContext *ctx;
    void *state;
    char pad14[0x48];
    RegType *regTypes;
    char pad60[0x4c];
    XdkVRegTable *regs;
    char padB0[8];
    XdkLinkageInfo linkage;
    char pad810[0x14];
    int outputCount;
    char pad828[0xc];
    unsigned char hasInputArray;
    char pad835[3];
    int minInput;
    int endInput;
    int inputOffset;
    unsigned char hasInterpArray;
    char pad845[3];
    int interpArrayType;
    int minInterp;
    int endInterp;
    int interpOffset;
} ExpansionCFG;

extern void fn_82AB15D0(int level, const char *fmt, ...);

#define EXPANSION_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\" \
    "ucode\\compiler\\ir\\expansion.cpp"
#define ASSERT_TEXT(test, text, line) \
    if (!(test)) \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", text, EXPANSION_FILE, line)
#define EXPANSION_ASSERT(test, line) ASSERT_TEXT(test, #test, line)

typedef struct OutputReg {
    XdkVRegInfo reg;
    char pad30[8];
    XdkIRInst *output;
} OutputReg;

typedef struct RegVtbl {
    void *slots[4];
    unsigned char (*isTemp)(XdkVRegInfo *);
    void *pad14[3];
    XdkVRegInfo *(*getTemp)(XdkVRegInfo *, XdkSwizzle, ExpansionCFG *);
} RegVtbl;

extern const XdkSwizzle lbl_820E4F30[];
extern unsigned char fn_82BA0310(ExpansionCFG *cfg);
extern void fn_82BA0690(ExpansionCFG *cfg, XdkIRInst *inst);
extern XdkVRegInfo *fn_82BAF540(XdkVRegTable *regs, int type, int index);
extern void fn_82BB1BE8(ExpansionCFG *cfg, int index);
extern void fn_82BB1B88(ExpansionCFG *cfg, int index);
extern void fn_82BBBFB8(XdkLinkageInfo *linkage);
extern int fn_82BBCB40(XdkLinkageInfo *linkage, ExpansionCFG *cfg, int type, int first, int end);

static __forceinline unsigned char NextDef(XdkVRegInfo *reg, unsigned int index, XdkIRInst **inst)
{
    XdkPtrList *list = reg->defs;
    if (index + 1 > list->count) {
        return 0;
    }
    *inst = list->items[index];
    return 1;
}

void fn_82BC7030(ExpansionCFG *cfg)
{
    int i;
    int last;

    if (!fn_82BA0310(cfg)) {
        if (cfg->hasInterpArray) {
            cfg->interpOffset = -cfg->minInterp;
            last = fn_82BBCB40(&cfg->linkage, cfg, cfg->interpArrayType, cfg->minInterp, cfg->endInterp);
        } else {
            last = fn_82BBCB40(&cfg->linkage, cfg, 0, 0, 0);
            cfg->interpOffset = 0;
        }
        cfg->outputCount = last + 1;
        for (i = 0; i < 16; ++i) {
            if (cfg->linkage.symbol[i]) {
                fn_82BB1BE8(cfg, i);
                if (cfg->hasInterpArray && cfg->linkage.symbol[i]->type == cfg->interpArrayType &&
                    i < cfg->endInterp - cfg->minInterp) {
                    fn_82BB1B88(cfg, i);
                }
            }
        }
    } else {
        int next = 1;
        cfg->inputOffset = 0;
        cfg->interpOffset = 0;
        if (cfg->hasInputArray) {
            cfg->inputOffset = 1 - cfg->minInput;
            next += cfg->endInput - cfg->minInput;
            for (i = cfg->minInput; i < cfg->endInput; ++i) {
                XdkVRegInfo *reg = fn_82BAF540(cfg->regs, cfg->regTypes[5].irType, i);
                if (reg) {
                    unsigned int j = 0;
                    XdkIRInst *inst = 0;
                    while (NextDef(reg, j, &inst)) {
                        if (inst->flags & 1) {
                            inst->flags |= 0x10;
                            fn_82BA0690(cfg, inst);
                        }
                        ++j;
                    }
                    reg->index = cfg->inputOffset + i;
                    reg->assigned = 1;
                    fn_82BB1BE8(cfg, cfg->inputOffset + i);
                    fn_82BB1B88(cfg, cfg->inputOffset + i);
                }
            }
        }
        if (cfg->hasInterpArray) {
            cfg->interpOffset = next - cfg->minInterp;
            for (i = cfg->minInterp; i < cfg->endInterp; ++i) {
                XdkVRegInfo *reg = fn_82BAF540(cfg->regs, cfg->interpArrayType, i);
                if (reg) {
                    XdkVRegInfo *t_val;
                    XdkIRInst *output = ((OutputReg *)reg)->output;
                    output->flags |= 8;
                    t_val = ((RegVtbl *)reg->vt)->getTemp(reg, lbl_820E4F30[0], cfg);
                    EXPANSION_ASSERT(t_val, 0x1199);
                    ASSERT_TEXT(((RegVtbl *)t_val->vt)->isTemp(t_val), "t_val->IsTemp()", 0x119a);
                    t_val->index = cfg->interpOffset + i;
                    t_val->assigned = 1;
                    fn_82BB1BE8(cfg, cfg->interpOffset + i);
                    fn_82BB1B88(cfg, cfg->interpOffset + i);
                }
            }
        }
        cfg->outputCount = fn_82BBCB40(&cfg->linkage, cfg, 0, 0, 0) + 1;
    }
    fn_82BBBFB8(&cfg->linkage);
}
