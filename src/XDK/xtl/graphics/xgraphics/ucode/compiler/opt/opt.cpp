#include "xdk/ucode_ir.h"

#define OPT_FILE "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\" \
                 "compiler\\opt\\opt.cpp"

extern "C" void fn_82AB15D0(int, const char *, ...);

typedef struct OptVtbl {
    void *slot0;
    int (*operationInputs)(XdkIRInst *);
    void *slots2[3];
    unsigned char (*isAlu)(XdkIRInst *);
    void *slots6[2];
    unsigned char (*isTexture)(XdkIRInst *);
    unsigned char (*test9)(XdkIRInst *);
    unsigned char (*test10)(XdkIRInst *);
    void *slot11;
    unsigned int (*isInterpolated)(XdkIRInst *);
} OptVtbl;

typedef struct OpcodeInfo {
    unsigned int reserved : 29;
    unsigned int scalar : 1;
    unsigned int unused : 2;
    char pad04[0x30];
} OpcodeInfo;

typedef struct TextureInfo {
    int word00;
    int dimension;
} TextureInfo;

typedef struct TextureInstInfo {
    unsigned int word00;
    unsigned int condition;
    int texture;
} TextureInstInfo;

typedef struct OptCFG {
    char pad00[0x58];
    TextureInfo *textures;
} OptCFG;

typedef struct ChannelMasks {
    unsigned int component[4];
    XdkSwizzle identity;
    XdkSwizzle all;
    XdkSwizzle none;
} ChannelMasks;

extern "C" const char lbl_82196F10[];
extern "C" const ChannelMasks lbl_820E0814;
extern "C" OpcodeInfo lbl_8316FF50[];

static __forceinline unsigned int ReadMask(XdkSwizzle src, int count)
{
    unsigned int mask = 0;
    int i;
    for (i = 0; i < count; i++)
        mask |= lbl_820E0814.component[src.channel[i]];
    return mask;
}

#define CHANNEL(n) lbl_820E0814.component[src.channel[n]]

extern "C" XdkSwizzle fn_82BBA368(XdkIRInst *inst, int operand, XdkCFG *cfg)
{
    XdkSwizzle src = inst->swizzle[operand];
    XdkSwizzle dest = inst->swizzle[0];
    XdkSwizzle required, result;
    int i;

    /* Ignore destination channels which no consumer needs. */
    required.word = inst->tempMask;
    for (i = 0; i < 4; i++)
        dest.channel[i] = required.channel[i] ? dest.channel[i] : 1;

    result.word = 0;
    if (((OptVtbl *)inst->vt)->isAlu(inst)) {
        if ((unsigned char)lbl_8316FF50[inst->opcode].scalar) {
            switch (((OptVtbl *)inst->vt)->operationInputs(inst)) {
            case 1:
                result.word = CHANNEL(3);
                break;
            case 2:
                if (operand == 1) {
                    result.word = CHANNEL(3);
                } else if (operand == 2) {
                    result.word = CHANNEL(0);
                } else {
                    result.word = CHANNEL(0);
                    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, OPT_FILE, 0x27b);
                }
                break;
            default:
                fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", lbl_82196F10, OPT_FILE, 0x27f);
                break;
            }
        } else {
            switch (inst->opcode) {
            case 0x1c:
                result.word = ReadMask(src, 3);
                break;
            case 0x1d:
            case 0x32:
            case 0x86:
            case 0x87:
                result.word = ReadMask(src, 4);
                break;
            case 0x1e:
                result.word = ReadMask(src, 2);
                break;
            default:
                result.word = dest.channel[0] == 0 ? CHANNEL(0) : 0;
                result.word |= dest.channel[1] == 0 ? CHANNEL(1) : 0;
                result.word |= dest.channel[2] == 0 ? CHANNEL(2) : 0;
                result.word |= dest.channel[3] == 0 ? CHANNEL(3) : 0;
                break;
            }
        }
    } else if (((OptVtbl *)inst->vt)->isTexture(inst)) {
        int texture = ((TextureInstInfo *)&inst->info)->texture;
        switch (((OptCFG *)cfg)->textures[texture].dimension) {
        case 1:
            result.word = CHANNEL(0);
            break;
        case 2:
        case 5:
            result.word = CHANNEL(0) | CHANNEL(1);
            break;
        case 3:
            result.word = CHANNEL(0) | CHANNEL(1) | CHANNEL(2);
            break;
        case 4:
            result.word = CHANNEL(0) | CHANNEL(1) | CHANNEL(2) | CHANNEL(3);
            break;
        default:
            result.word = CHANNEL(0) | CHANNEL(1) | CHANNEL(2) | CHANNEL(3);
            break;
        }
    } else {
        result.channel[0] = 1;
        result.channel[1] = 1;
        result.channel[2] = 1;
        result.channel[3] = 1;
    }
    return result;
}

#undef CHANNEL

struct Konst_82BBA760 {
    unsigned int byName;
    unsigned int value;
};

struct Inst_82BBA760 {
    virtual void pad00();
    virtual void pad04();
    virtual void pad08();
    virtual void pad0c();
    virtual void pad10();
    virtual void pad14();
    virtual void pad18();
    virtual unsigned char IsSimpleDest(); /* 0x1c */
    virtual void pad20();
    virtual void pad24();
    virtual void pad28();
    virtual void pad2c();
    virtual void pad30();
    virtual void pad34();
    virtual void pad38();
    virtual void pad3c();
    virtual unsigned char IsSimpleSrc(); /* 0x40 */
    virtual void pad44();
    virtual void pad48();
    virtual unsigned char IsEligible(); /* 0x4c */
    virtual int GetChan(int, int);      /* 0x50 */

    char reserved04[0x7c];
    unsigned int swizzle; /* 0x80 */
    unsigned int mask;    /* 0x84 */
    char reserved88[0x5c];
    unsigned int reservedFlags : 22;
    unsigned int hasPartialWrite : 1;
    unsigned int reservedFlags2 : 9;
    char reservede8[4];
    Inst_82BBA760 *source; /* 0xec */
    Inst_82BBA760 *dest;   /* 0xf0 */
    char reservedf4[0x380 - 0xf4];
    Konst_82BBA760 keys[4]; /* 0x380 */
};

extern "C" void fn_82BA05E8(XdkIRInst *self, int inputIndex, XdkIRInst *dest);
extern "C" void fn_82BA04B8(XdkIRInst *self);
extern "C" const unsigned int lbl_820E0824[3];

extern "C" void fn_82BBA760(Inst_82BBA760 *self)
{
    Inst_82BBA760 *dest;
    Inst_82BBA760 *source;
    unsigned int own;
    unsigned int other;
    int i;

    if (!self->IsEligible()) {
        return;
    }
    if (!(unsigned char)self->hasPartialWrite) {
        return;
    }
    dest = self->dest;
    source = self->source;
    own = self->swizzle;
    other = dest->swizzle;
    if (own == lbl_820E0824[2]) {
        return;
    }
    if (!source->IsSimpleSrc()) {
        return;
    }
    if (!dest->IsSimpleDest()) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (((const unsigned char *)&own)[i] == 0 && ((const unsigned char *)&other)[i] == 0) {
            const Konst_82BBA760 &k = source->keys[self->GetChan(1, i)];
            if (k.byName == 0 && k.value == 0) {
                return;
            }
        } else if (((const unsigned char *)&own)[i] == 1) {
            continue;
        }
        return;
    }
    fn_82BA05E8((XdkIRInst *)self, 1, (XdkIRInst *)dest);
    {
        unsigned int m = lbl_820E0824[0];
        unsigned int s = lbl_820E0824[1];
        self->mask = m;
        self->swizzle = s;
    }
    fn_82BA04B8((XdkIRInst *)self);
}

extern "C" XdkIRInstVtbl lbl_820E08A0;
extern "C" unsigned long _byteswap_ulong(unsigned long);

/* Copy backwards because the add's operands are also the destination. */
#define MERGE_FIELD(type, field)                           \
    do {                                                   \
        type *dst = inst->field;                           \
        dst[4] = inst->field[3];                           \
        dst[3] = inst->field[other];                       \
        dst[2] = product->field[2];                        \
        dst[1] = product->field[1];                        \
    } while (0)

/* Fold a multiply into the add, retaining any partial-write input. */
extern "C" void fn_82BBA888(XdkIRInst *inst, XdkCFG *cfg)
{
    int mul, other;
    XdkIRInst *product;
    int uses;
    XdkSwizzle needed, written, dest;

    if (inst->opcode != 0x12)
        return;
    mul = 0;
    other = 0;
    if (inst->inputs[1]->opcode == 0x13) {
        mul = 1;
        other = 2;
    }
    if (inst->inputs[2]->opcode == 0x13) {
        mul = 2;
        other = 1;
    }
    if (!mul)
        return;
    product = inst->inputs[mul];
    if (product->swizzle[0].word != 0)
        return;
    uses = product->cfgStamp - cfg->instStamp;
    if ((uses >= 0 ? uses : 0) > 1)
        return;

    needed = fn_82BBA368(inst, mul, cfg);
    written.word = 0;
    dest = product->swizzle[0];
    written.channel[0] = dest.channel[0] != 1;
    written.channel[1] = dest.channel[1] != 1;
    written.channel[2] = dest.channel[2] != 1;
    written.channel[3] = dest.channel[3] != 1;
    if (_byteswap_ulong(needed.word) > _byteswap_ulong(written.word))
        return;
    if ((written.word & needed.word) != written.word)
        return;
    if (inst->modifier[mul] || inst->negate[mul] || product->saturate)
        return;

    inst->opcode = 0x14;
    inst->vt = &lbl_820E08A0;
    MERGE_FIELD(XdkIRInst *, inputs);
    MERGE_FIELD(XdkSwizzle, swizzle);
    MERGE_FIELD(unsigned char, modifier);
    MERGE_FIELD(unsigned char, negate);
    MERGE_FIELD(int, interp);
    if (inst->inputs[4])
        inst->srcCount = 4;
    else
        inst->srcCount = 3;
}

#undef MERGE_FIELD

struct InstFlags {
    unsigned int pad0 : 22;
    unsigned int partial : 1;
    unsigned int pad1 : 9;
};

struct Inst {
    virtual void pad0();
    virtual int OperationInputs();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual void pad11();
    virtual void pad12();
    virtual void pad13();
    virtual void pad14();
    virtual void pad15();
    virtual void pad16();
    virtual void pad17();
    virtual void pad18();
    virtual void pad19();
    virtual int GetChan(int, int);
    virtual void SetDest(int, int, int);
    virtual void SetSrc(int, int, int);
    int pad04[4];
    int numInputs;
    int opcode;
    int pad1c[0x32];
    InstFlags flags;
    int f0e8;
    int inputs[4];
    int padfc[0xb0];
    int f3bc;
};

struct OptState {
    char pad00[0x868];
    int f868;
};

extern "C" XdkIRInst *fn_82BA0450(XdkIRInst *);
extern "C" unsigned char fn_82BC22B8(Inst *, Inst *);
extern "C" unsigned char fn_82BC2360(Inst *, Inst *);

static __forceinline void SetPartialInput(Inst *inst, int val)
{
    if ((unsigned char)inst->flags.partial) {
        inst->inputs[inst->numInputs - 1] = val;
    } else {
        inst->numInputs++;
        inst->inputs[inst->numInputs - 1] = val;
        inst->flags.partial = 1;
    }
}

extern "C" void fn_82BBAAE0(Inst *inst, OptState *state)
{
    Inst *prev;
    int diff;
    int i;
    int partialSrc;

    if (!(unsigned char)inst->flags.partial) {
        return;
    }

    switch (inst->opcode) {
    case 0x12:
    case 0x13:
    case 0x17:
    case 0x19:
        prev = (Inst *)fn_82BA0450((XdkIRInst *)inst);
        {
            int base = state->f868;
            diff = prev->f3bc - base;
        }
        if (diff < 0) {
            diff = 0;
        }
        if (diff > 1) {
            return;
        }
        if (inst->opcode != prev->opcode) {
            return;
        }
        if (!fn_82BC2360(inst, prev)) {
            return;
        }
        if (inst->OperationInputs() != 2) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "OperationInputs() == 2", OPT_FILE, 0x431);
        }
        if ((inst->inputs[0] != prev->inputs[0] || inst->inputs[1] != prev->inputs[1]) &&
            (inst->inputs[1] != prev->inputs[0] || inst->inputs[0] != prev->inputs[1])) {
            return;
        }
        if (!fn_82BC22B8(inst, prev)) {
            return;
        }
        if (inst->inputs[0] == prev->inputs[0] && inst->inputs[1] == prev->inputs[1]) {
            for (i = 0; i < 4; i++) {
                if (prev->GetChan(0, i) != 1) {
                    inst->SetDest(0, i, prev->GetChan(0, i));
                    inst->SetSrc(1, i, prev->GetChan(1, i));
                    inst->SetSrc(2, i, prev->GetChan(2, i));
                }
            }
        } else {
            for (i = 0; i < 4; i++) {
                if (prev->GetChan(0, i) != 1) {
                    inst->SetDest(0, i, prev->GetChan(0, i));
                    inst->SetSrc(1, i, prev->GetChan(2, i));
                    inst->SetSrc(2, i, prev->GetChan(1, i));
                }
            }
        }
        partialSrc = prev->inputs[2];
        break;

    case 0x15:
    case 0x16:
    case 0x18:
    case 0x1a:
    case 0x31:
        prev = (Inst *)fn_82BA0450((XdkIRInst *)inst);
        {
            int base = state->f868;
            diff = prev->f3bc - base;
        }
        if (diff < 0) {
            diff = 0;
        }
        if (diff > 1) {
            return;
        }
        if (inst->opcode != prev->opcode) {
            return;
        }
        if (!fn_82BC2360(inst, prev)) {
            return;
        }
        if (!fn_82BC22B8(inst, prev)) {
            return;
        }
        if (inst->inputs[0] != prev->inputs[0]) {
            return;
        }
        for (i = 0; i < 4; i++) {
            if (prev->GetChan(0, i) != 1) {
                inst->SetDest(0, i, prev->GetChan(0, i));
                inst->SetSrc(1, i, prev->GetChan(1, i));
            }
        }
        partialSrc = prev->inputs[1];
        break;

    case 0x14:
    case 0x24:
    case 0x25:
    case 0x26:
        if (inst->OperationInputs() != 3) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "OperationInputs() == 3", OPT_FILE, 0x45e);
        }
        prev = (Inst *)fn_82BA0450((XdkIRInst *)inst);
        {
            int base = state->f868;
            diff = prev->f3bc - base;
        }
        if (diff < 0) {
            diff = 0;
        }
        if (diff > 1) {
            return;
        }
        if (inst->opcode != prev->opcode) {
            return;
        }
        if (!fn_82BC2360(inst, prev)) {
            return;
        }
        if (!fn_82BC22B8(inst, prev)) {
            return;
        }
        if (inst->inputs[0] != prev->inputs[0]) {
            return;
        }
        if (inst->inputs[1] != prev->inputs[1]) {
            return;
        }
        if (inst->inputs[2] != prev->inputs[2]) {
            return;
        }
        for (i = 0; i < 4; i++) {
            if (prev->GetChan(0, i) != 1) {
                inst->SetDest(0, i, prev->GetChan(0, i));
                inst->SetSrc(1, i, prev->GetChan(1, i));
                inst->SetSrc(2, i, prev->GetChan(2, i));
                inst->SetSrc(3, i, prev->GetChan(3, i));
            }
        }
        partialSrc = prev->inputs[3];
        break;

    default:
        return;
    }

    SetPartialInput(inst, partialSrc);
}

extern "C" void fn_82B7BEB0(void *, void *);
extern "C" void fn_82BA02A8(XdkIRContext *, const char *, ...);
extern "C" void fn_82BA03B8(XdkPtrList *, void *);
extern "C" XdkIRInst **fn_82BC0088(XdkPtrList *, unsigned int);

static __forceinline unsigned char NextRoot(XdkPtrList *list, unsigned int index, XdkIRInst **root)
{
    if (index + 1 > list->count)
        return 0;
    *root = (XdkIRInst *)list->items[index];
    return 1;
}

/* The second virtual slot excludes the partial-write input from the count. */
struct OptInst {
    virtual void unused();
    virtual int operationInputs();
};

extern "C" XdkSwizzle fn_82BB9EC0(XdkSwizzle, XdkSwizzle);
extern "C" XdkSwizzle fn_82BB9F48(XdkSwizzle, XdkSwizzle);
extern "C" void fn_82BBFFC8(XdkPtrList *, unsigned int);

static __forceinline unsigned int WrittenMask(XdkSwizzle dest)
{
    XdkSwizzle written;
    written.word = 0;
    written.channel[0] = dest.channel[0] != 1;
    written.channel[1] = dest.channel[1] != 1;
    written.channel[2] = dest.channel[2] != 1;
    written.channel[3] = dest.channel[3] != 1;
    return written.word;
}

static __forceinline XdkIRInst **At(XdkPtrList *list, unsigned int index)
{
    if (index < list->count)
        return (XdkIRInst **)&list->items[index];
    return fn_82BC0088(list, index);
}

static __forceinline void Require(XdkPtrList *work, XdkIRInst *input, unsigned int mask)
{
    unsigned int combined = input->tempMask | mask;
    if (combined != input->tempMask) {
        input->tempMask = combined;
        *At(work, work->count) = input;
    }
}

static __forceinline unsigned int PartialMask(XdkIRInst *inst, unsigned int line)
{
    XdkSwizzle mask, req, need;
    mask.word = WrittenMask(inst->swizzle[0]);
    req.word = inst->tempMask;
    need = fn_82BB9EC0(mask, req);
    if (need.word != fn_82BB9F48(mask, req).word)
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)",
                    "need._u32All == SubtractMarkedMaskFromReqTable( mask, req )._u32All", OPT_FILE, line);
    return need.word;
}

#define PARTIAL(inst) ((unsigned char)(((inst)->flags >> 9) & 1))

extern "C" void fn_82BBB1A8(XdkCFG *cfg)
{
    XdkPtrList work;
    XdkBasicBlock *block;
    XdkIRInst *inst;
    XdkIRInst **rootSlot = &inst;
    unsigned int index;
    int i;

    fn_82BA03B8(&work, cfg->ctx->scratchArena);
    fn_82BA02A8(cfg->ctx, "Optimization : RemoveUnnecessaryDependencies() called\n");
    inst = 0;
    for (index = 0; NextRoot(cfg->list814, index, rootSlot); index++) {
        if (inst->flags & 1) {
            inst->tempMask = WrittenMask(inst->swizzle[0]);
            *At(&work, work.count) = inst;
        }
    }

    /* Propagate required channels back through the input graph. */
    while (work.count) {
        int count;
        inst = *At(&work, 0);
        fn_82BBFFC8(&work, 0);
        fn_82BBA760((Inst_82BBA760 *)inst);
        count = PARTIAL(inst) ? inst->srcCount - 1 : inst->srcCount;
        for (i = 1; i <= count; i++) {
            XdkIRInst *input = inst->inputs[i];
            XdkSwizzle required = fn_82BBA368(inst, i, cfg);
            Require(&work, input, required.word);
        }
        if (PARTIAL(inst)) {
            XdkIRInst *previous = fn_82BA0450(inst);
            unsigned int need = PartialMask(inst, 0x34b);
            Require(&work, previous, need);
        }
    }

    /* Disable writes to channels with no remaining consumers. */
    for (block = (XdkBasicBlock *)cfg->blockList[2]; (int)block->next; block = block->next) {
        for (inst = (XdkIRInst *)block->instList[2]; (int)inst->next; inst = inst->next) {
            if (inst->flags & 1) {
                XdkSwizzle req, dest;
                req.word = inst->tempMask;
                dest = inst->swizzle[0];
                for (i = 0; i < 4; i++)
                    dest.channel[i] = req.channel[i] == 1 ? dest.channel[i] : 1;
                inst->swizzle[0] = dest;
            }
        }
    }

    /* Bypass redundant definitions and drop unused partial-write dependencies. */
    for (block = (XdkBasicBlock *)cfg->blockList[2]; (int)block->next; block = block->next) {
        for (inst = (XdkIRInst *)block->instList[2]; (int)inst->next; inst = inst->next) {
            if (!(inst->flags & 1))
                continue;
            if (inst->swizzle[0].word != lbl_820E0814.none.word) {
                for (i = 1; i <= ((OptInst *)inst)->operationInputs(); i++) {
                    XdkIRInst *input = inst->inputs[i];
                    unsigned int mask = WrittenMask(input->swizzle[0]);
                    unsigned int required = ReadMask(inst->swizzle[i], 4);
                    while (!mask || !required) {
                        input = fn_82BA0450(input);
                        mask = WrittenMask(input->swizzle[0]);
                    }
                    fn_82BA05E8(inst, i, input);
                }
                if (PARTIAL(inst)) {
                    fn_82BA0450(inst);
                    if (!PartialMask(inst, 0x381))
                        fn_82BA04B8(inst);
                }
            }
            inst->tempMask = 0;
        }
    }
    fn_82B7BEB0(work.heap, work.items);
}

#undef PARTIAL

struct OptPassFlags {
    unsigned int pad : 24;
    unsigned int mergePartialWrites : 1;
    unsigned int foldMultiply : 1;
    unsigned int rest : 6;
};

extern "C" void fn_82BBB770(XdkIRInst *inst, XdkCFG *cfg)
{
    if ((unsigned char)((OptPassFlags *)&cfg->ctx->optOptions)->foldMultiply)
        fn_82BBA888(inst, cfg);
    if ((unsigned char)((OptPassFlags *)&cfg->ctx->optOptions)->mergePartialWrites)
        fn_82BBAAE0((Inst *)inst, (OptState *)cfg);
}

extern "C" unsigned char fn_82BA1048(XdkCFG *);
extern "C" void fn_82BBC8E8(XdkLinkageInfo *, XdkCFG *, int, int);
extern "C" unsigned char fn_82BC2E48(XdkIRInst *);
extern "C" XdkIRInst *fn_82BC7368(XdkPtrList *);

static __forceinline void CountUse(XdkIRInst *inst, XdkCFG *cfg)
{
    int base = cfg->instStamp;
    inst->cfgStamp = inst->cfgStamp <= base ? base + 1 : inst->cfgStamp + 1;
}

extern "C" void fn_82BBB7D8(XdkCFG *cfg)
{
    XdkPtrList work;
    XdkBasicBlock *block;
    XdkIRInst *inst, *root;
    unsigned int index;
    int removed, phis;

    cfg->stamp++;
    cfg->instStamp++;
    fn_82BA03B8(&work, cfg->ctx->scratchArena);

    for (block = (XdkBasicBlock *)cfg->blockList[2]; (int)block->next; block = block->next) {
        for (inst = (XdkIRInst *)block->instList[2]; (int)inst->next; inst = inst->next) {
            if ((inst->flags & 1) && (((OptVtbl *)inst->vt)->test9(inst) ||
                                      ((OptVtbl *)inst->vt)->test10(inst))) {
                inst->stamp = cfg->stamp;
                CountUse(inst, cfg);
            }
        }
    }

    /* Walk each root's input graph, counting uses even for previously visited inputs. */
    root = 0;
    for (index = 0; NextRoot(cfg->list814, index, &root); index++) {
        if (!(root->flags & 1))
            continue;
        root->stamp = cfg->stamp;
        CountUse(root, cfg);
        *fn_82BC0088(&work, work.count) = root;
        do {
            int i;
            inst = fn_82BC7368(&work);
            for (i = 1; i <= inst->srcCount; i++) {
                XdkIRInst *input = inst->inputs[i];
                while (input && fn_82BC2E48(input))
                    input = input->inputs[1];
                if (input) {
                    CountUse(input, cfg);
                    if (input->stamp != cfg->stamp) {
                        input->stamp = cfg->stamp;
                        *fn_82BC0088(&work, work.count) = input;
                    }
                }
            }
        } while ((int)work.count);
    }

    /* Remove unmarked instructions and release unused linkage assignments. */
    removed = 0;
    phis = 0;
    for (block = (XdkBasicBlock *)cfg->blockList[2]; (int)block->next; block = block->next) {
        for (inst = (XdkIRInst *)block->instList[2]; (int)inst->next; inst = inst->next) {
            if ((inst->flags & 1) && inst->stamp != cfg->stamp) {
                if (((OptVtbl *)inst->vt)->isInterpolated(inst) &&
                    !cfg->hasInterpArray)
                    fn_82BBC8E8(&cfg->linkage, cfg, inst->type[0], inst->operand[0]);
                inst->vt->remove(inst);
                if (inst->opcode == 0x89)
                    phis++;
                else
                    removed++;
            }
        }
    }
    if (!fn_82BA1048(cfg))
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "Validate()", OPT_FILE, 0x9a);
    if (removed)
        fn_82BA02A8(cfg->ctx, "Optimization : Dead code elimination -> %d instruction(s) removed\n", removed);
    if (phis)
        fn_82BA02A8(cfg->ctx, "Optimization : Dead code elimination -> %d phi node(s) removed\n", phis);
    fn_82B7BEB0(work.heap, work.items);
}
