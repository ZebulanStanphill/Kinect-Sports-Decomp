#include "xdk/ucode_ir.h"

typedef struct RegTypeEntry {
    int word00;
    int ir;
} RegTypeEntry;

union ILSource;

typedef struct Expander {
    void expand(void *, const unsigned int *, ILSource *, XdkPtrList *, bool, bool);
    char pad00[0xc];
    XdkIRContext *ctx;
    char pad10[0x5c - 0x10];
    RegTypeEntry *regTypes;
    char pad60[0xac - 0x60];
    XdkVRegTable *regs;
    char padB0[0x834 - 0xb0];
    bool hasVertexArray;
    char pad835[0xf];
    bool hasInterpArray;
    int interpArrayType;
} Expander;

typedef struct LoopBlock {
    XdkBasicBlock block;
    int index;
} LoopBlock;

typedef struct InstAllocation {
    void *arena;
    XdkIRInst inst;
} InstAllocation;

typedef union ILSource {
    unsigned int word[3];

    struct {
        unsigned int flags : 8;
        unsigned int relative : 1;
        unsigned int modified : 1;
        unsigned int type : 6;
        signed int index : 16;
        unsigned int modifiers;
        unsigned int address;
    } bits;
} ILSource;

typedef void (*PrintFn)(void *, const char *, ...);

struct StateDevice {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void *getStates();
};

struct SwizzleTarget {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void setDestSwizzle(int, int, int);
};

struct ExpansionTables {
    XdkSwizzle mul[3];
    XdkSwizzle mov[3];
    XdkSwizzle broadcast[4];
    char pad28[0x5c - 0x28];
    XdkSwizzle identity;
    XdkSwizzle pad60;
    XdkSwizzle zero;
    XdkSwizzle one;
    char other[0x24c8 - 0x6c];
    int addressType[4];
};

struct ExpansionConstHead {
    XdkSwizzleConst mul[3];
    XdkSwizzleConst mov[3];
    XdkSwizzleConst broadcast[4];
    float shiftScale[6];
    int cmpMap[7];
};

struct ExpansionZeroPair {
    XdkSwizzleConst upper;
    XdkSwizzleConst zero;
};

struct ExpansionOnePair {
    XdkSwizzleConst one;
    XdkSwizzleConst next;
};

extern "C" {
/* Consecutive read-only selector tables in the expansion constant pool. */
static const ExpansionConstHead s_expansionConsts = {
    {{{0, 1, 1, 1}}, {{0, 0, 1, 1}}, {{0, 0, 0, 1}}},
    {{{1, 0, 0, 0}}, {{1, 1, 0, 0}}, {{1, 1, 1, 0}}},
    {{{0, 0, 0, 0}}, {{1, 1, 1, 1}}, {{2, 2, 2, 2}}, {{3, 3, 3, 3}}},
    {2.0f, 4.0f, 8.0f, 0.5f, 0.25f, 0.125f},
    {2, 3, 1, 7, 4, 5, 6},
};
static const XdkSwizzleConst s_identitySwizzle = {{0, 1, 2, 3}};
static const ExpansionZeroPair s_zeroSwizzle = {{{4, 5, 6, 7}}, {{0, 0, 0, 0}}};
static const ExpansionOnePair s_oneSwizzle = {{{1, 1, 1, 1}}, {{0, 1, 1, 1}}};

extern void fn_82AB15D0(int, const char *, ...);
extern void *fn_82B7BD28(void *, unsigned int);
extern void fn_82B7C800(void *, const char *, ...);
extern int fn_82B9B6A8(void *, int, void *, PrintFn, void *);
extern int fn_82B9B7D0(void *, int, void *, PrintFn, void *);
extern int fn_82B9B8F8(void *, int, void *, PrintFn, void *);
extern unsigned char fn_82BA0310(Expander *);
extern XdkVRegInfo *fn_82BAFE48(XdkVRegTable *, int, int);
extern void fn_82BBFE50(void *, XdkIRInst *);
extern void fn_82BC0A30(XdkVRegInfo *, XdkIRInst *);
extern void fn_82BC0A80(XdkVRegInfo *, int, XdkIRInst *);
extern XdkIRInst *fn_82BC24F0(int, XdkIRContext *);
extern void fn_82BC2958(XdkIRInst *, int, XdkVRegInfo *);
extern void fn_82BC30A0(XdkIRInst *, int);
extern void fn_82BC34D8(XdkIRInst *, Expander *, int, float, float, float, float);
extern XdkIRInst *fn_82BC36D0(XdkIRInst *, int, XdkIRContext *);
extern XdkIRInst *fn_82BC3B08(XdkIRInst *, int, XdkIRContext *);
extern XdkIRInst *fn_82BC3C38(XdkIRInst *, int, XdkIRContext *);
extern void fn_82BC5538(LoopBlock *, XdkIRInst *);
extern void fn_82BC6D48(ILSource *, XdkIRInst *);
extern int fn_82BD3510(ILSource *, int);
extern unsigned int fn_82BD35A8(ILSource *);
}

#define CHECK(test, expr, line)                                                                              \
    if (!(test)) {                                                                                           \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expr,                                                 \
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"                   \
                    "ucode\\compiler\\ir\\expansion.cpp",                                                    \
                    line);                                                                                   \
    }

static __forceinline XdkIRInst *allocInst(XdkIRContext *ctx)
{
    void *arena = ctx->heap;
    InstAllocation *alloc = (InstAllocation *)fn_82B7BD28(arena, sizeof(*alloc));
    alloc->arena = arena;
    return &alloc->inst;
}

static __forceinline void defineLoopReg(Expander *cfg, LoopBlock *loop, XdkVRegInfo *dst, XdkVRegInfo *src)
{
    if (!dst->flag1d) {
        XdkIRInst *inst = allocInst(cfg->ctx);
        inst = inst ? fn_82BC3C38(inst, 126, cfg->ctx) : 0;
        fn_82BC2958(inst, 0, dst);
        fn_82BC2958(inst, 1, src);
        fn_82BC5538(loop, inst);
        fn_82BC0A30(dst, inst);
        dst->flag1d = 1;
        fn_82BC0A80(src, 1, inst);
    }
}

static __forceinline int getOp(const unsigned int *opcode)
{
    int op = *opcode & 0xffff;
    return ((op < 100) & 1) ? op : 0;
}

static __forceinline float selectChannel(int value, XdkSwizzle *mask, XdkSwizzle *swizzle, int i)
{
    float constant = 0.0f;
    if (value == 4) {
        mask->channel[i] = 0;
    } else if (value == 5) {
        constant = 1.0f;
        mask->channel[i] = 0;
    } else {
        mask->channel[i] = 1;
        swizzle->channel[i] = (unsigned char)value;
    }
    return constant;
}

static __forceinline bool hasConstants(ILSource *src)
{
    return src->bits.modified && (src->word[1] & 0x4444);
}

static __forceinline bool hasModifiers(ILSource *src)
{
    return src->bits.modified && (src->word[1] & 0xffff8888);
}

static __forceinline bool hasNegate(ILSource *src)
{
    return src->bits.modified &&
           ((src->word[1] & 8) || (src->word[1] & 0x80) || (src->word[1] & 0x800) || (src->word[1] & 0x8000));
}

static __forceinline int modifier(ILSource *src, int bit)
{
    return src->bits.modified ? (int)((src->word[1] >> bit) & 1) : -1;
}

static __forceinline void setSource(XdkIRInst *inst, Expander *cfg, int type, int index)
{
    int irType = cfg->regTypes[type].ir;
    inst->operand[1] = index;
    inst->type[1] = irType;
}

static __forceinline void applyRelative(XdkIRInst *inst, ILSource *src, int offset, bool &relative)
{
    if (relative) {
        inst->interp[1] = offset;
        relative = false;
        src->bits.relative = 0;
    }
}

static __forceinline void applySource(XdkIRInst *inst, ILSource *src, int original, int index, int offset,
                                      bool &relative)
{
    if (original == index) {
        applyRelative(inst, src, offset, relative);
        fn_82BC6D48(src, inst);
    }
}

void Expander::expand(void *list, const unsigned int *opcode, ILSource *src, XdkPtrList *loopStack,
                      bool relative, bool modified)
{
    Expander *cfg = this;
    int type = src->bits.type;
    int index = src->bits.index;
    int original = index;
    int temp = 0;
    int offset = 0;
    XdkIRInst *inst;

    if (relative) {
        /* The optional modifier word precedes the relative address. */
        unsigned int address = src->word[1 + (!modified ^ 1)];
        int component = (address >> 17) & 7;
        int addrReg = address & 0xffff;
        if ((unsigned char)((address >> 16) & 1)) {
            unsigned int top;
            LoopBlock *loop;
            XdkVRegInfo *counter, *reg;
            CHECK(loopStack->count, "!loopStack->Empty()", 384);
            CHECK(component == 0, "comp_sel == IL_COMPSEL_X_R", 385);
            CHECK(addrReg == 0, "addr_reg == 0", 391);
            top = loopStack->count - 1;
            loop = (LoopBlock *)*(top < loopStack->count ? loopStack->items + top : 0);
            addrReg = loop->index;
            counter = fn_82BAFE48(cfg->regs, 39, addrReg);
            if (type == 1) {
                XdkVRegTable *regs = cfg->regs;
                reg = fn_82BAFE48(regs, 40, addrReg);
                defineLoopReg(cfg, loop, reg, counter);
                index = addrReg;
                offset = original;
                type = 30;
            } else {
                CHECK(type == 5 || type == 15 || type == 17 || type == 12,
                      "src_reg_type == IL_REGTYPE_VERTEX || src_reg_type == "
                      "IL_REGTYPE_INTERP || src_reg_type == IL_REGTYPE_TEXCOORD || "
                      "src_reg_type == IL_REGTYPE_PINPUT",
                      418);
                if (fn_82BA0310(cfg)) {
                    CHECK(type == 5, "src_reg_type == IL_REGTYPE_VERTEX", 422);
                    cfg->hasVertexArray = 1;
                } else if (cfg->hasInterpArray) {
                    CHECK(cfg->interpArrayType == cfg->regTypes[type].ir,
                          "interp_array_type == IL2IR_RegType(src_reg_type)", 426);
                } else {
                    CHECK(type == 15 || type == 17 || type == 12,
                          "src_reg_type == IL_REGTYPE_INTERP || src_reg_type == "
                          "IL_REGTYPE_TEXCOORD || src_reg_type == IL_REGTYPE_PINPUT",
                          430);
                    cfg->hasInterpArray = 1;
                    cfg->interpArrayType = cfg->regTypes[type].ir;
                }
                reg = fn_82BAFE48(cfg->regs, cfg->regTypes[31].ir, addrReg);
                defineLoopReg(cfg, loop, reg, counter);
                type = 31;
                offset = original;
                index = addrReg;
            }
        } else {
            XdkIRInst *load, *first, *second;
            CHECK(type == 1, "src_reg_type == IL_REGTYPE_CONST_FLOAT", 454);
            CHECK(component >= 0 && component < 6,
                  "comp_sel >= IL_COMPSEL_X_R && "
                  "comp_sel < IL_COMPSEL_LAST",
                  455);
            CHECK(addrReg == 0, "addr_reg == 0", 462);
            load = allocInst(cfg->ctx);
            load = load ? fn_82BC36D0(load, 99, cfg->ctx) : 0;
            load->operand[0] = 1;
            load->type[0] = 31;
            load->operand[1] = addrReg;
            load->type[1] = 34;
            fn_82BC30A0(load, component);
            first = allocInst(cfg->ctx);
            first = first ? fn_82BC3B08(first, 128, cfg->ctx) : 0;
            first->operand[0] = addrReg;
            first->type[0] = 34;
            first->swizzle[0] = s_oneSwizzle.one.swizzle;
            ((SwizzleTarget *)first)->setDestSwizzle(0, component, 0);
            first->operand[1] = 1;
            first->type[1] = 31;
            second = allocInst(cfg->ctx);
            second = second ? fn_82BC3B08(second, 128, cfg->ctx) : 0;
            type = ((const ExpansionTables *)&s_expansionConsts)->addressType[component];
            int irType = cfg->regTypes[type].ir;
            second->operand[0] = addrReg;
            second->type[0] = irType;
            second->operand[1] = 1;
            second->type[1] = 31;
            load->info.condition = (unsigned int)first;
            *(XdkIRInst **)load->info.pad08 = second;
            fn_82BBFE50(list, load);
            fn_82BBFE50(list, first);
            fn_82BBFE50(list, second);
            index = addrReg;
            offset = original;
        }
    }

    if (modified) {
        int divcomp;
        /* Emit two moves to combine source channels with literal zeroes and ones. */
        if (hasConstants(src)) {
            int x = fn_82BD3510(src, 0);
            int y = fn_82BD3510(src, 1);
            int z = fn_82BD3510(src, 2);
            int w = fn_82BD3510(src, 3);
            float cx, cy, cz, cw;
            XdkSwizzle swizzle, mask;
            temp = --cfg->ctx->nextTemp;
            inst = fn_82BC24F0(49, cfg->ctx);
            applyRelative(inst, src, offset, relative);
            swizzle = s_identitySwizzle.swizzle;
            inst->operand[0] = temp;
            inst->type[0] = 0;
            int irType = cfg->regTypes[type].ir;
            inst->operand[1] = index;
            inst->type[1] = irType;
            cx = selectChannel(x, &mask, &swizzle, 0);
            cy = selectChannel(y, &mask, &swizzle, 1);
            cz = selectChannel(z, &mask, &swizzle, 2);
            cw = selectChannel(w, &mask, &swizzle, 3);
            inst->swizzle[1] = swizzle;
            fn_82BBFE50(list, inst);
            inst = fn_82BC24F0(49, cfg->ctx);
            inst->operand[0] = temp;
            inst->type[0] = 0;
            fn_82BC34D8(inst, cfg, 1, cx, cy, cz, cw);
            inst->swizzle[0] = mask;
            fn_82BBFE50(list, inst);
            if (src->bits.modified) {
                unsigned int *mods = src->word + 1;
                *mods = (*mods & 0xffff8888) | 0x3210;
            }
            index = temp;
            type = 4;
        }
        if (hasModifiers(src)) {
            if (modifier(src, 16) > 0) {
                if (!temp)
                    temp = --cfg->ctx->nextTemp;
                inst = fn_82BC24F0(18, cfg->ctx);
                inst->operand[0] = temp;
                inst->type[0] = 0;
                setSource(inst, cfg, type, index);
                inst->negate[1] = 1;
                applySource(inst, src, original, index, offset, relative);
                fn_82BC34D8(inst, cfg, 2, 1.0f, 1.0f, 1.0f, 1.0f);
                fn_82BBFE50(list, inst);
                index = temp;
                type = 4;
            }
            if (modifier(src, 17) > 0) {
                if (!temp) {
                    XdkIRContext *ctx = cfg->ctx;
                    temp = --ctx->nextTemp;
                }
                inst = fn_82BC24F0(18, cfg->ctx);
                inst->type[0] = 0;
                inst->operand[0] = temp;
                setSource(inst, cfg, type, index);
                applySource(inst, src, original, index, offset, relative);
                fn_82BC34D8(inst, cfg, 2, 0.5f, 0.5f, 0.5f, 0.5f);
                inst->negate[2] = 1;
                fn_82BBFE50(list, inst);
                index = temp;
                type = 4;
            }
            if (modifier(src, 18) > 0) {
                if (!temp)
                    temp = --cfg->ctx->nextTemp;
                inst = fn_82BC24F0(19, cfg->ctx);
                inst->operand[0] = temp;
                inst->type[0] = 0;
                setSource(inst, cfg, type, index);
                applySource(inst, src, original, index, offset, relative);
                fn_82BC34D8(inst, cfg, 2, 2.0f, 2.0f, 2.0f, 2.0f);
                fn_82BBFE50(list, inst);
                index = temp;
                type = 4;
            }
            if (modifier(src, 19) > 0) {
                XdkIRContext *ctx = cfg->ctx;
                temp = --ctx->nextTemp;
                inst = fn_82BC24F0(38, cfg->ctx);
                inst->operand[0] = temp;
                inst->type[0] = 0;
                setSource(inst, cfg, type, index);
                fn_82BC34D8(inst, cfg, 2, 1.0f, 1.0f, 1.0f, 1.0f);
                inst->type[3] = cfg->regTypes[type].ir;
                inst->operand[3] = index;
                if (original == index) {
                    if (relative)
                        inst->interp[3] = offset;
                    applyRelative(inst, src, offset, relative);
                    fn_82BC6D48(src, inst);
                    inst->swizzle[3] = inst->swizzle[1];
                }
                fn_82BBFE50(list, inst);
                inst = fn_82BC24F0(37, cfg->ctx);
                inst->operand[0] = temp;
                inst->type[0] = 0;
                inst->operand[1] = temp;
                inst->type[1] = 0;
                inst->operand[2] = temp;
                inst->type[2] = 0;
                fn_82BC34D8(inst, cfg, 3, 1.0f, 1.0f, 1.0f, 1.0f);
                inst->negate[3] = 1;
                fn_82BBFE50(list, inst);
                index = temp;
                type = 4;
            }

            divcomp = src->bits.modified ? (int)((src->word[1] >> 21) & 7) : -1;
            if (divcomp > 0) {
                bool divY, divZ, divW;
                CHECK(divcomp <= 4,
                      "0 == IL_DIVCOMP_NONE && -1 == -1 && divcomp <= IL_DIVCOMP_UNKNOWN "
                      "&& IL_DIVCOMP_UNKNOWN == 4 && IL_DIVCOMP_Y == 1 && IL_DIVCOMP_Z "
                      "== 2 && IL_DIVCOMP_W == 3",
                      674);
                if (divcomp == 4) {
                    int sampler;
                    const unsigned int *tex = opcode;
                    XdkIRContext *ctx;
                    CHECK(getOp(tex) == 93 || getOp(tex) == 94 || getOp(tex) == 80,
                          "(ILFormatDecode::GetOp( (IL*)opcode ) == IL_OP_TEXLD) || "
                          "(ILFormatDecode::GetOp( (IL*)opcode ) == IL_OP_TEXLDB) || "
                          "(ILFormatDecode::GetOp( (IL*)opcode ) == IL_OP_PROJECT)",
                          680);
                    sampler = (*tex >> 16) & 0xff;
                    ctx = cfg->ctx;
                    void *statesY = ctx->states;
                    StateDevice *deviceY = (StateDevice *)ctx->device;
                    divY = fn_82B9B6A8(statesY, sampler, deviceY->getStates(), fn_82B7C800, ctx) == 1;
                    ctx = cfg->ctx;
                    void *statesZ = ctx->states;
                    StateDevice *deviceZ = (StateDevice *)ctx->device;
                    divZ = fn_82B9B7D0(statesZ, sampler, deviceZ->getStates(), fn_82B7C800, ctx) == 1;
                    ctx = cfg->ctx;
                    void *statesW = ctx->states;
                    StateDevice *deviceW = (StateDevice *)ctx->device;
                    divW = fn_82B9B8F8(statesW, sampler, deviceW->getStates(), fn_82B7C800, ctx) == 1;
                } else {
                    divY = divcomp == 1;
                    divZ = divcomp == 2;
                    divW = divcomp == 3;
                }
                /* Scale the leading channels by the reciprocal and copy the rest. */
                if (divY || divZ || divW) {
                    unsigned char component;
                    XdkSwizzle mulMask, movMask, swizzle;
                    XdkIRInst *rcp, *mul, *mov;
                    if (divY) {
                        component = 1;
                        mulMask = s_expansionConsts.mul[0].swizzle;
                        movMask = s_expansionConsts.mov[0].swizzle;
                    } else if (divZ) {
                        component = 2;
                        mulMask = s_expansionConsts.mul[1].swizzle;
                        movMask = s_expansionConsts.mov[1].swizzle;
                    } else if (divW) {
                        component = 3;
                        mulMask = s_expansionConsts.mul[2].swizzle;
                        movMask = s_expansionConsts.mov[2].swizzle;
                    }
                    rcp = fn_82BC24F0(62, cfg->ctx);
                    XdkIRContext *ctx = cfg->ctx;
                    temp = --ctx->nextTemp;
                    rcp->operand[0] = temp;
                    rcp->type[0] = 0;
                    setSource(rcp, cfg, type, index);
                    mul = fn_82BC24F0(19, cfg->ctx);
                    mul->operand[0] = temp;
                    mul->type[0] = 0;
                    setSource(mul, cfg, type, index);
                    mov = fn_82BC24F0(49, cfg->ctx);
                    mov->operand[0] = temp;
                    mov->type[0] = 0;
                    setSource(mov, cfg, type, index);
                    if (original == index) {
                        if (relative) {
                            mul->interp[1] = offset;
                            mov->interp[1] = offset;
                        }
                        applyRelative(rcp, src, offset, relative);
                        fn_82BC6D48(src, mul);
                        mov->swizzle[1] = mul->swizzle[1];
                    }
                    mul->type[2] = 0;
                    mul->operand[2] = temp;
                    swizzle = mul->swizzle[1];
                    rcp->swizzle[1] = s_expansionConsts.broadcast[swizzle.channel[component]].swizzle;
                    mul->swizzle[0] = mulMask;
                    mov->swizzle[0] = movMask;
                    fn_82BBFE50(list, rcp);
                    fn_82BBFE50(list, mul);
                    fn_82BBFE50(list, mov);
                    index = temp;
                    type = 4;
                }
            }
            if (hasNegate(src)) {
                unsigned int neg = fn_82BD35A8(src);
                /* A partial negate needs separate writes for the two channel sets. */
                if (neg && neg != 0x8888) {
                    XdkSwizzle swizzle, mask;
                    if (!temp)
                        temp = --cfg->ctx->nextTemp;
                    inst = fn_82BC24F0(49, cfg->ctx);
                    inst->type[0] = 0;
                    inst->operand[0] = temp;
                    setSource(inst, cfg, type, index);
                    if (original == index) {
                        if (relative) {
                            inst->interp[1] = offset;
                            src->bits.relative = 0;
                        }
                        fn_82BC6D48(src, inst);
                    }
                    if (src->bits.modified ? (int)((src->word[1] >> 20) & 1) : 0)
                        inst->modifier[1] = 1;
                    fn_82BBFE50(list, inst);
                    swizzle = inst->swizzle[1];
                    inst = fn_82BC24F0(49, cfg->ctx);
                    inst->operand[0] = temp;
                    inst->type[0] = 0;
                    setSource(inst, cfg, type, index);
                    if (original == index) {
                        if (relative) {
                            inst->interp[1] = offset;
                            src->bits.relative = 0;
                        }
                        inst->swizzle[1] = swizzle;
                    }
                    inst->negate[1] = 1;
                    if (src->bits.modified ? (int)((src->word[1] >> 20) & 1) : 0) {
                        inst->modifier[1] = 1;
                        if (src->bits.modified)
                            src->word[1] &= ~0x100000;
                    }
                    mask = s_zeroSwizzle.zero.swizzle;
                    mask.channel[0] = !(neg & 8);
                    mask.channel[1] = !(neg & 0x80);
                    mask.channel[2] = !(neg & 0x800);
                    mask.channel[3] = !(neg & 0x8000);
                    inst->swizzle[0] = mask;
                    fn_82BBFE50(list, inst);
                    if (src->bits.modified)
                        src->word[1] &= ~0x8888;
                    index = temp;
                    type = 4;
                }
            }
        }
    }
    src->bits.index = index;
    src->bits.type = type;
}
