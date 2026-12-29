#include "xdk/ucode_ssm.h"

typedef struct OpCode_82B79EE8 {
    unsigned int extended : 1;
    unsigned int reserved : 1;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode;

typedef union Register_82B79EE8 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register;

typedef union SourceModifier_82B79EE8 {
    unsigned int word;

    struct {
        unsigned int reserved : 7;
        unsigned int clamp : 1;
        unsigned int divComp : 3;
        unsigned int absolute : 1;
        unsigned int sign : 1;
        unsigned int x2 : 1;
        unsigned int bias : 1;
        unsigned int invert : 1;
        unsigned int negateW : 1;
        unsigned int swizzleW : 3;
        unsigned int negateZ : 1;
        unsigned int swizzleZ : 3;
        unsigned int negateY : 1;
        unsigned int swizzleY : 3;
        unsigned int negateX : 1;
        unsigned int swizzleX : 3;
    } bits;
} SourceModifier;

typedef union Token_82B79EE8 {
    unsigned int word;
    OpCode opcode;
    Register reg;
    SourceModifier modifier;
} Token;

typedef struct Mapping_82B79EE8 {
    unsigned int temporary;
    unsigned int number;
    unsigned int type;
    struct Mapping_82B79EE8 *next;
} Mapping;

typedef struct MapList_82B79EE8 {
    Mapping *head;
    Mapping *tail;
    unsigned int count;
} MapList;

typedef struct AssemblyContext_82B79EE8 {
    unsigned int shaderType;
    unsigned int version;
    unsigned int forcePosition;
    unsigned int numAssmInstr;
    char pad10[0x2a40 - 0x10];
    unsigned int (*alu)[3];
    char pad2a44[0x2efc - 0x2a44];
    unsigned int numBranches;
    char pad2f00[0x32c0 - 0x2f00];

    struct {
        unsigned int usage;
        unsigned int mode;
    } inputs[20];

    unsigned int flowList[3];
    unsigned int word336c;
    unsigned int flags[900]; /* Per-instruction expansion flags at +0x3370. */
    MapList mappings;
    char pad418c[0x41a0 - 0x418c];
    int symTable[25][64];
    unsigned int registerCount;
    unsigned int numOutputs;
    unsigned int word5aa8;
    unsigned int sourceTemp[3]; /* +0x5aac */
    Token saved[32];            /* Relative addressing sequence at +0x5ab8. */
    unsigned int relativeTemp;
    unsigned int saturate;
    unsigned int zeroTemp;
    unsigned int loopTemp;
    unsigned int hasPosition;
    unsigned int hasOutput;
} AssemblyContext;

typedef struct Converter_82B79EE8 {
    void *context;
    void *(*allocate)(void *, unsigned int);
    void (*release)(void *, void *);
    XdkSsmRegistry *registry;
    XdkSsmCompiledProgram *program;
    XdkASObject *object;
    Token *input;
    AssemblyContext *ctx;
    char pad20[0x4a0 - 0x20];
    unsigned int outputIndex;
} Converter;

extern void fn_82AB15D0(int, const char *, ...);

#define XLT_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"                         \
    "\\translator\\xltconvert.cpp"
#define XLT_ASSERT(cond, msg, line)                                                                          \
    if (!(cond))                                                                                             \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", msg, XLT_FILE, line)

static __forceinline Token *emitOp(Token *out, unsigned int code)
{
    out->opcode.code = code;
    out->opcode.control = 0;
    return out + 1;
}

static __forceinline Token *emitReg(Token *out, unsigned int type, unsigned int number, unsigned int modified)
{
    out->reg.bits.registerNum = number;
    out->reg.bits.registerType = type;
    out->reg.bits.modifierPresent = modified;
    out->reg.bits.relativeAddress = 0;
    return out + 1;
}

/* Source count, then vector/scalar selection. The rows are 0x1c8 bytes apart. */
extern const unsigned int lbl_8316DCB8[][114];
extern unsigned int fn_82B6EA60(Converter *);
extern void fn_82B6EB98(Converter *, unsigned int *, unsigned int, unsigned int, const unsigned int *);
extern void fn_82B6EC28(Converter *, unsigned int, unsigned int, unsigned int, unsigned int);
extern void fn_82B6F358(Converter *, unsigned int, unsigned int, unsigned int);
extern void fn_82B6F6D0(Converter *, const Register *, const Token *, const Token *, unsigned int,
                        unsigned int);
extern void fn_82B6FA30(Converter *, const Register *, const Token *, const Token *, unsigned int,
                        unsigned int *);
extern void fn_82B76410(Converter *, const Register *, unsigned int);
extern void fn_82B767F8(Converter *);
extern Token *fn_82B78DC0(Converter *, Token *, Token *, unsigned int *, unsigned int);

static __forceinline Token *emitOutput(Converter *self, Token *out, unsigned int type)
{
    AssemblyContext *ctx = self->ctx;
    emitOp(out, 0x41);
    emitReg(out + 1, type, 0, 0);
    emitReg(out + 2, 4, ctx->zeroTemp, 0);
    return emitReg(out + 3, 4, ctx->zeroTemp, 0);
}

/* The expansion count and the source encoder's constant flag share one stack word. */
typedef union Scratch_82B79EE8 {
    unsigned int count;
    unsigned int konstUsed;
} Scratch;

void fn_82B79EE8(Converter *self)
{
    Token *input = self->input;
    AssemblyContext *ctx = self->ctx;
    unsigned int done = 0, first = 1, index = 0;
    unsigned int fcDepth = 0, loopDepth = 0;
    unsigned int predicate = 1;
    unsigned int loopLevel[5], predicated[33], condition[33], labels[32];
    unsigned int i;
    Token *buffer = self->allocate(self->context, 0x820);
    Token *resume = 0;

    for (i = 0; i < 32; ++i) {
        labels[i] = 0;
    }
    for (i = 0; i < 32; ++i) {
        predicated[i] = 0;
    }
    ctx->zeroTemp = fn_82B6EA60(self);
    ctx->loopTemp = fn_82B6EA60(self);
    ctx->sourceTemp[0] = fn_82B6EA60(self);
    ctx->sourceTemp[1] = fn_82B6EA60(self);
    ctx->sourceTemp[2] = fn_82B6EA60(self);
    ctx->relativeTemp = fn_82B6EA60(self);

    do {
        OpCode *op = &input->opcode;
        unsigned int opcode = op->code;
        unsigned int expanded = 0;
        Scratch scratch;

        scratch.count = 1;
        /* Process the synthetic prologue before consuming the first input token. */
        if (first == 1) {
            Token *out;
            AssemblyContext *state = self->ctx;
            out = emitOp(buffer, 0x41);
            out = emitReg(out, 4, state->zeroTemp, 0);
            emitReg(out, 1, 0, 1);
            out++->reg.bits.header = 1;
            out->modifier.bits.swizzleX = 0;
            out->modifier.bits.swizzleY = 0;
            out->modifier.bits.swizzleZ = 0;
            out->modifier.bits.swizzleW = 0;
            ++out;
            emitReg(out, 1, 0, 1);
            out++->reg.bits.header = 1;
            out->modifier.bits.swizzleX = 0;
            out->modifier.bits.swizzleY = 0;
            out->modifier.bits.swizzleZ = 0;
            out->modifier.bits.swizzleW = 0;
            scratch.count = 1;
            if (state->shaderType == 0) {
                Token *p = ++out;
                p[0].word = 0;
                emitOp(p, 3);
                p[1].word = 0;
                emitReg(p + 1, 7, 0, 0);
                p[2].word = 0;
                emitReg(p + 2, 7, 0, 1);
                out = p + 2;
                (++out)->word = 0;
                (++out)->word = 0;
                emitReg(out, 1, 2, 1);
                out->reg.bits.header = 1;
                (++out)->word = 0xbbbb;
                ++out;
                ++scratch.count;
                ctx->symTable[7][0] = 2;
                if ((!ctx->hasPosition && ctx->hasOutput) || (!ctx->hasOutput && !ctx->hasPosition)) {
                    ctx->symTable[14][0] = 62;
                    out = emitOutput(self, out, 14);
                    ++scratch.count;
                }
                if (!ctx->hasOutput && ctx->hasPosition) {
                    self->outputIndex = 0;
                    ++ctx->numOutputs;
                    ctx->symTable[18][0] = 0;
                    out = emitOutput(self, out, 18);
                    ++scratch.count;
                }
            }
            resume = input;
            expanded = 1;
            input = buffer;
            opcode = 100;
        }
        first = 0;
        switch (opcode) {
        case 0xf:
            input += input->word + 1;
            goto next;
        case 0x1c:
            input += 6;
            goto next;
        case 0x1d:
            input += 3;
            goto next;
        case 0x34:
            ++fcDepth;
            predicated[fcDepth] = 1;
            expanded = 1;
            resume = fn_82B78DC0(self, input, buffer, &scratch.count, index);
            predicate = 0;
            input = buffer;
            break;
        case 0x35: {
            /* Flow records carry two operands. Only fetch records supply a third word. */
            unsigned int data[3];
            Register *src;
            ++fcDepth;
            predicated[fcDepth] = predicated[fcDepth - 1] == 1;
            ++input;
            src = &input++->reg;
            XLT_ASSERT(src->bits.registerType == 0, "pSrc->bitfield.register_type == IL_REGTYPE_CONST_BOOL",
                       0x3623);
            condition[fcDepth] = src->bits.registerNum;
            data[0] = condition[fcDepth];
            data[1] = fcDepth;
            fn_82B6EB98(self, ctx->flowList, ctx->numAssmInstr, 4, data);
            ++ctx->numBranches;
            goto next;
        }
        case 0x27:
            if (predicated[fcDepth] == 1) {
                expanded = 1;
                resume = fn_82B78DC0(self, input, buffer, &scratch.count, index);
                predicate = 0;
                input = buffer;
            } else {
                unsigned int data[3];
                ++input;
                data[0] = condition[fcDepth];
                data[1] = fcDepth;
                fn_82B6EB98(self, ctx->flowList, ctx->numAssmInstr, 8, data);
                ++ctx->numBranches;
                scratch.count = 0;
            }
            break;
        case 0x29:
            if (predicated[fcDepth] == 1) {
                predicated[fcDepth--] = 0;
                expanded = 1;
                resume = fn_82B78DC0(self, input, buffer, &scratch.count, index);
                predicate = 0;
                input = buffer;
            } else {
                unsigned int data[3];
                ++input;
                data[0] = condition[fcDepth];
                data[1] = fcDepth;
                fn_82B6EB98(self, ctx->flowList, ctx->numAssmInstr, 0x10, data);
                scratch.count = 0;
                --fcDepth;
            }
            break;
        case 8: {
            unsigned int data[3];
            Register *label;
            ++input;
            label = &input++->reg;
            if (predicated[fcDepth] == 1)
                labels[label->bits.registerNum] = 1;
            data[0] = -1;
            data[1] = label->bits.registerNum;
            fn_82B6EB98(self, ctx->flowList, ctx->numAssmInstr, 0x20, data);
            ++ctx->numBranches;
            goto next;
        }
        case 9: {
            unsigned int data[3];
            Register *src, *label;
            ++input;
            src = &input++->reg;
            label = &input++->reg;
            XLT_ASSERT(src->bits.registerType == 0, "pSrc->bitfield.register_type == IL_REGTYPE_CONST_BOOL",
                       0x36c1);
            if (predicated[fcDepth] == 1)
                labels[label->bits.registerNum] = 1;
            data[1] = label->bits.registerNum;
            data[0] = src->bits.registerNum;
            fn_82B6EB98(self, ctx->flowList, ctx->numAssmInstr, 0x20, data);
            ++ctx->numBranches;
            goto next;
        }
        case 0x53: {
            unsigned int data[3];
            ++input;
            predicated[fcDepth] = 0;
            data[0] = data[1] = 0;
            fn_82B6EB98(self, ctx->flowList, ctx->numAssmInstr, 0x40, data);
            ++ctx->numBranches;
            goto next;
        }
        case 0x32: {
            unsigned int data[3];
            Register *label;
            ++input;
            label = &input++->reg;
            if (labels[label->bits.registerNum] == 1)
                predicated[fcDepth] = 1;
            data[0] = 0;
            data[1] = label->bits.registerNum;
            fn_82B6EB98(self, ctx->flowList, ctx->numAssmInstr, 0x80, data);
            goto next;
        }
        case 0x3e: {
            /* Pass the nesting level in the control field for loop expansion. */
            unsigned int data[3];
            Register *src;
            ++fcDepth;
            predicated[fcDepth] = predicated[fcDepth - 1] == 1;
            ++loopDepth;
            XLT_ASSERT(loopDepth <= 4, "loopDepth <= 4", 0x3727);
            loopLevel[loopDepth] = fcDepth;
            resume = input + 1;
            src = &resume++->reg;
            XLT_ASSERT(src->bits.registerType == 2, "pSrc->bitfield.register_type == IL_REGTYPE_CONST_INT",
                       0x372f);
            condition[fcDepth] = src->bits.registerNum;
            data[0] = condition[fcDepth];
            data[1] = 0;
            fn_82B6EB98(self, ctx->flowList, ctx->numAssmInstr + 1, 0x100, data);
            ++ctx->numBranches;
            input->opcode.control = loopDepth;
            fn_82B78DC0(self, input, buffer, &scratch.count, index);
            expanded = 1;
            input = buffer;
            break;
        }
        case 6:
            predicated[loopLevel[loopDepth]] = 1;
            expanded = 1;
            resume = fn_82B78DC0(self, input, buffer, &scratch.count, index);
            predicate = 0;
            input = buffer;
            break;
        case 7:
            predicated[loopLevel[loopDepth]] = 1;
            predicate = 0;
            goto expand;
        case 0x2a: {
            unsigned int data[3];
            data[0] = condition[fcDepth];
            data[1] = -1;
            fn_82B6EB98(self, ctx->flowList, ctx->numAssmInstr, 0x200, data);
            ++ctx->numBranches;
            input->opcode.control = loopDepth;
            fn_82B78DC0(self, input, buffer, &scratch.count, index);
            resume = input + 1;
            expanded = 1;
            input = buffer;
            predicated[fcDepth--] = 0;
            --loopDepth;
            break;
        }
        case 0x2b: {
            unsigned int data[3];
            ++input;
            data[0] = data[1] = 0;
            fn_82B6EB98(self, ctx->flowList, ctx->numAssmInstr, 0x400, data);
            goto next;
        }
        case 0x28:
            if (ctx->mappings.count) {
                fn_82B6EB98(self, ctx->flowList, ctx->numAssmInstr, 0x80000000, 0);
                expanded = 1;
                resume = fn_82B78DC0(self, input, buffer, &scratch.count, index);
                input = buffer;
            } else if (ctx->forcePosition) {
                expanded = 1;
                resume = fn_82B78DC0(self, input, buffer, &scratch.count, index);
                input = buffer;
            } else {
                scratch.count = 0;
            }
            done = 1;
            break;
        case 0x1a: {
            Register *dest;
            input = op->extended ? input + 2 : input + 1;
            dest = &input++->reg;
            if (dest->bits.modifierPresent)
                ++input;
            XLT_ASSERT(ctx->shaderType == 0, "pCtxAssm->shader_type == IL_SHADER_VERTEX", 0x3841);
            fn_82B76410(self, dest, op->control);
            goto next;
        }
        case 0x43: {
            Register *dest, *src;
            SourceModifier *modifier;
            unsigned int data[3];
            ++input;
            dest = &input++->reg;
            if (dest->bits.modifierPresent)
                ++input;
            if (dest->bits.relativeAddress) {
                XLT_ASSERT(0, "0", 0x3860);
                ++input;
            }
            src = &input++->reg;
            modifier = src->bits.modifierPresent ? &input++->modifier : 0;
            if (src->bits.relativeAddress) {
                XLT_ASSERT(0, "0", 0x3875);
                ++input;
            }
            XLT_ASSERT(op->control <= 31, "pOp->bits.controls <= 0x1f", 0x3880);
            XLT_ASSERT(modifier->bits.swizzleX <= 3, "pSrcMod->bits.swizzle_x_r <= IL_COMPSEL_W_A", 0x3881);
            fn_82B6EC28(self, ctx->symTable[dest->bits.registerType][dest->bits.registerNum], op->control,
                        ctx->symTable[src->bits.registerType][src->bits.registerNum],
                        modifier->bits.swizzleX);
            data[0] = ctx->numAssmInstr;
            data[1] = 1;
            data[2] = ctx->numAssmInstr;
            fn_82B6EB98(self, ctx->flowList, ctx->numAssmInstr, 0x10000, data);
            goto next;
        }
        case 0x19: {
            AssemblyContext *state = self->ctx;
            unsigned int control = op->control;
            unsigned int usage = (control >> 8) & 7;
            unsigned int mode = (control >> 11) & 3;
            ++input;
            state->inputs[control & 255].usage = usage;
            state->inputs[control & 255].mode = mode;
            goto next;
        }
        case 100: /* The prologue is already expanded. */
            break;
        default:
            if (!ctx->flags[index] && index != 0)
                break;
        case 1:
        case 0xa:
        case 0xd:
        case 0xe:
        case 0x13:
        case 0x16:
        case 0x20:
        case 0x25:
        case 0x26:
        case 0x2c:
        case 0x2e:
        case 0x36:
        case 0x39:
        case 0x3d:
        case 0x3f:
        case 0x42:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x4c:
        case 0x4e:
        case 0x56:
        case 0x57:
        case 0x59:
        case 0x5b:
        case 0x5d:
        case 0x5e:
        case 0x5f:
        case 0x60:
        case 0x61:
        expand:
            expanded = 1;
            resume = fn_82B78DC0(self, input, buffer, &scratch.count, index);
            input = buffer;
            break;
        }

        /* Vector sources fill slots in descending order. Scalar instructions use slot zero. */
        for (i = scratch.count; i; --i) {
            OpCode *aluOp = &input++->opcode;
            Register *dest = &input++->reg;
            unsigned int sources = lbl_8316DCB8[0][aluOp->code];
            unsigned int vector = lbl_8316DCB8[1][aluOp->code];
            Register *src;
            Token *mod, *relative;
            unsigned int n;
            unsigned int usePredicate = predicate && predicated[fcDepth];
            if (aluOp->code == 0x70)
                usePredicate = 1;
            fn_82B6F358(self, aluOp->code, aluOp->control, vector);
            mod = dest->bits.modifierPresent ? input++ : 0;
            relative = dest->bits.relativeAddress ? input++ : 0;
            fn_82B6F6D0(self, dest, mod, relative, vector, usePredicate);
            scratch.konstUsed = 0;
            if (vector) {
                for (n = 0; n < sources; ++n) {
                    unsigned int slot;
                    src = &input++->reg;
                    slot = 2 - n;
                    mod = src->bits.modifierPresent ? input++ : 0;
                    relative = src->bits.relativeAddress ? input++ : 0;
                    fn_82B6FA30(self, src, mod, relative, slot, &scratch.konstUsed);
                }
            } else {
                src = &input++->reg;
                mod = src->bits.modifierPresent ? input++ : 0;
                relative = src->bits.relativeAddress ? input++ : 0;
                fn_82B6FA30(self, src, mod, relative, 0, &scratch.konstUsed);
            }
            XLT_ASSERT(ctx->numAssmInstr <= 900, "pCtxAssm->numAssmInstr <= XLT_MAX_ASSM_INSTR", 0x395c);
            ++ctx->alu;
            ++ctx->numAssmInstr;
        }
    next:
        if (expanded)
            input = resume;
        ++index;
        predicate = 1;
    } while (!done);

    XLT_ASSERT(fcDepth == 0, "fcDepth == 0", 0x396d);
    fn_82B767F8(self);
    self->release(self->context, buffer);
}
