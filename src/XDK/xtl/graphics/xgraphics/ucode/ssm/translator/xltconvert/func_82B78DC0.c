#include "xdk/ucode_ssm.h"

typedef struct OpCode_82B78DC0 {
    unsigned int extended : 1;
    unsigned int reserved : 1;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode;

typedef union Register_82B78DC0 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register;

typedef union SourceModifier_82B78DC0 {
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

typedef union Token_82B78DC0 {
    unsigned int word;
    OpCode opcode;
    Register reg;
    SourceModifier modifier;
} Token;

typedef struct Mapping_82B78DC0 {
    unsigned int temporary;
    unsigned int number;
    unsigned int type;
    struct Mapping_82B78DC0 *next;
} Mapping;

typedef struct MapList_82B78DC0 {
    Mapping *head;
    Mapping *tail;
    unsigned int count;
} MapList;

typedef struct AssemblyContext_82B78DC0 {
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

typedef struct Converter_82B78DC0 {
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

static __forceinline Token *emitConstant(Token *out, unsigned int number, unsigned int channel)
{
    emitReg(out, 1, number, 1);
    out->reg.bits.header = 1;
    ++out;
    out->modifier.bits.swizzleX = channel;
    out->modifier.bits.swizzleY = channel;
    out->modifier.bits.swizzleZ = channel;
    out->modifier.bits.swizzleW = channel;
    return out + 1;
}

typedef struct Instruction_82B78DC0 {
    OpCode opcode;
    Register dest;
    unsigned int destModifier;
    unsigned int destRelative;
    Register source[3];
    SourceModifier sourceModifier[3];
    unsigned int sourceRelative[3];
} Instruction;

/* Destination presence, then source count. Rows are indexed by IL opcode. */
extern const unsigned int lbl_8316DAF0[][114];
extern unsigned int fn_82AB6EC0(XdkASObject *, unsigned int);
extern unsigned int fn_82AB71F0(XdkASObject *, unsigned int, unsigned int);
extern unsigned int fn_82B6EAE8(Converter *, MapList *, unsigned int, unsigned int);
extern Token *fn_82B750F0(Register *, SourceModifier *, unsigned int *, unsigned int, Token *);
extern Token *fn_82B75468(Register *, SourceModifier *, unsigned int *, unsigned int, Token *);
extern Token *fn_82B755B0(Converter *, Register *, SourceModifier *, unsigned int *, unsigned int, Token *);
extern Token *fn_82B75830(Register *, SourceModifier *, unsigned int *, unsigned int, Token *);
extern Token *fn_82B75BC0(Register *, SourceModifier *, unsigned int *, unsigned int, Token *);
extern Token *fn_82B75D30(Register *, unsigned int *, unsigned int *, Token *);
extern void fn_82B75EF0(Converter *, const Instruction *, Token *);
extern Token *fn_82B76170(Converter *, const Instruction *, Token *, Token *, unsigned int *);
extern Token *fn_82B78A90(Converter *, Token *);
extern Token *fn_82B6FED0(Instruction *, Token *);
extern Token *fn_82B70070(Converter *, Instruction *, Token *);
extern Token *fn_82B70420(Converter *, Instruction *, Token *);
extern Token *fn_82B707F0(Converter *, Instruction *, Token *);
extern Token *fn_82B70C48(Converter *, Instruction *, Token *);
extern Token *fn_82B71160(Converter *, Instruction *, Token *);
extern Token *fn_82B71AD0(Converter *, Instruction *, Token *);
extern Token *fn_82B71F00(Converter *, Instruction *, Token *);
extern Token *fn_82B721F8(Instruction *, Token *);
extern Token *fn_82B72678(Converter *, Instruction *, Token *);
extern Token *fn_82B72BD0(Converter *, Instruction *, Token *);
extern Token *fn_82B72FC8(Converter *, Instruction *, Token *);
extern Token *fn_82B731F8(Instruction *, Token *);
extern Token *fn_82B73448(Converter *, Instruction *, Token *);
extern Token *fn_82B73720(Converter *, Instruction *, Token *);
extern Token *fn_82B74028(Instruction *, Token *);
extern Token *fn_82B74190(Converter *, Instruction *, Token *);
extern Token *fn_82B74390(Converter *, Instruction *, Token *);
extern Token *fn_82B74620(Converter *, Instruction *, Token *);
extern Token *fn_82B74EF0(Converter *, Instruction *, Token *, unsigned int *);
extern Token *fn_82B76540(Converter *, Instruction *, Token *, unsigned int *);
extern Token *fn_82B77F18(Converter *, Instruction *, Token *, unsigned int);
extern Token *fn_82B78308(Converter *, Instruction *, Token *, unsigned int *);

static __forceinline unsigned int findTemp(MapList *list, unsigned int number, unsigned int type)
{
    Mapping *p;
    for (p = list->head; p; p = p->next) {
        if (p->number == number && p->type == type)
            return p->temporary;
    }
    XLT_ASSERT(0, "0", 0x432);
    return 0;
}

static __forceinline void useTemp(Register *src, SourceModifier *mod, unsigned int temp)
{
    src->bits.registerNum = temp;
    src->bits.registerType = 4;
    src->bits.modifierPresent = 0;
    src->bits.relativeAddress = 0;
    mod->bits.swizzleX = 0;
    mod->bits.swizzleY = 1;
    mod->bits.swizzleZ = 2;
    mod->bits.swizzleW = 3;
}

static __forceinline void copySwizzle(Token *out, const Register *source, const SourceModifier *modifier)
{
    Register src = *source;
    SourceModifier mod = *modifier;
    out->reg.bits.registerNum = src.bits.registerNum;
    out->reg.bits.registerType = src.bits.registerType;
    out->reg.bits.relativeAddress = src.bits.relativeAddress;
    out->reg.bits.modifierPresent = 1;
    ++out;
    out->modifier.bits.swizzleX = mod.bits.swizzleX;
    out->modifier.bits.swizzleY = mod.bits.swizzleY;
    out->modifier.bits.swizzleZ = mod.bits.swizzleZ;
    out->modifier.bits.swizzleW = mod.bits.swizzleW;
}

static __forceinline Token *emitFlow(Converter *self, Token *out, unsigned int code)
{
    AssemblyContext *ctx = self->ctx;
    emitOp(out, code);
    emitReg(out + 1, 4, ctx->zeroTemp, 0);
    emitReg(out + 2, 4, ctx->zeroTemp, 0);
    return out + 3;
}

static __forceinline Token *emitDest(Token *out, const Instruction *ins)
{
    Register dest = ins->dest;
    out++->opcode = ins->opcode;
    out++->reg = dest;
    if (dest.bits.modifierPresent)
        out++->word = ins->destModifier;
    if (dest.bits.relativeAddress)
        out++->word = ins->destRelative;
    return out;
}

static __forceinline Token *emitSource(Token *out, const Instruction *ins, unsigned int i)
{
    Register src = ins->source[i];
    out++->reg = src;
    if (src.bits.modifierPresent)
        out++->modifier = ins->sourceModifier[i];
    if (src.bits.relativeAddress)
        out++->word = ins->sourceRelative[i];
    return out;
}

Token *fn_82B78DC0(Converter *self, Token *input, Token *out, unsigned int *result, unsigned int index)
{
    AssemblyContext *ctx = self->ctx;
    Instruction ins;
    unsigned int outputNumber = 0;
    unsigned int emitted = 0;
    unsigned int count;
    unsigned int sources, i;
    OpCode opcode;

    for (i = 0; i < 0x820; ++i)
        ((unsigned char *)out)[i] = 0;

    /* Keep the loop depth in the decoded copy only. */
    ins.opcode = input->opcode;
    if (ins.opcode.code == 0x3e || ins.opcode.code == 0x2a)
        input->opcode.control = 0;
    ++input;
    sources = lbl_8316DAF0[1][ins.opcode.code];
    if (lbl_8316DAF0[0][ins.opcode.code]) {
        ins.dest = input++->reg;
        if (ctx->flags[index] & 0x800) {
            if (ins.dest.bits.registerType == 23)
                outputNumber = ins.dest.bits.registerNum;
            ins.dest.bits.registerNum =
                fn_82B6EAE8(self, &ctx->mappings, ins.dest.bits.registerNum, ins.dest.bits.registerType);
            ins.dest.bits.registerType = 4;
        }
        ins.destModifier = ins.dest.bits.modifierPresent ? input++->word : 0x55;
        ins.destRelative = ins.dest.bits.relativeAddress ? input++->word : 0;
    }
    for (i = 0; i < sources; ++i) {
        Register *src = &ins.source[i];
        unsigned int flags = ctx->flags[index];
        *src = input++->reg;
        if (flags & (0x1000u << i)) {
            src->bits.registerNum = findTemp(&ctx->mappings, src->bits.registerNum, src->bits.registerType);
            src->bits.registerType = 4;
        }
        if (src->bits.modifierPresent)
            ins.sourceModifier[i] = input++->modifier;
        else
            ins.sourceModifier[i].word = 0x3210;
        if (src->bits.relativeAddress)
            ins.sourceRelative[i] = input++->word;
        else
            ins.sourceRelative[i] = 0;
    }

    if (ins.opcode.code == 0x47 && ins.source[0].bits.registerType == 3)
        ins.opcode.code = 0x48;
    if (ctx->flags[index] & 8) {
        emitted = 0;
        out = fn_82B76170(self, &ins, ctx->saved, out, &emitted);
    }
    count = emitted;
    /* Expand source modifiers in order, feeding each result into the next step. */
    if (ctx->flags[index] & 1) {
        for (i = 0; i < sources; ++i) {
            Register *src = &ins.source[i];
            SourceModifier *mod = &ins.sourceModifier[i];
            unsigned int *relative = &ins.sourceRelative[i];

            if (!src->bits.modifierPresent)
                continue;

            if (mod->bits.swizzleX >= 4 || mod->bits.swizzleY >= 4 || mod->bits.swizzleZ >= 4 ||
                mod->bits.swizzleW >= 4) {
                out = fn_82B750F0(src, mod, relative, ctx->sourceTemp[i], out);
                count += 2;
                useTemp(src, mod, ctx->sourceTemp[i]);
            }
            if (mod->bits.invert == 1) {
                out = fn_82B75468(src, mod, relative, ctx->sourceTemp[i], out);
                ++count;
                useTemp(src, mod, ctx->sourceTemp[i]);
            }
            if (mod->bits.bias == 1) {
                out = emitOp(out, 3);
                out = emitReg(out, 4, ctx->sourceTemp[i], 0);
                copySwizzle(out, src, mod);
                out += 2;
                if (src->bits.relativeAddress)
                    out++->word = ins.sourceRelative[i];
                emitReg(out, 1, 0, 1);
                out++->reg.bits.header = 1;
                out->modifier.word = (out->modifier.word & 0xffff0000) | 0xaaaa;
                ++out;
                ++count;
                useTemp(src, mod, ctx->sourceTemp[i]);
            }
            if (mod->bits.x2 == 1) {
                out = emitOp(out, 0x49);
                out = emitReg(out, 4, ctx->sourceTemp[i], 0);
                copySwizzle(out, src, mod);
                out += 2;
                if (src->bits.relativeAddress)
                    out++->word = ins.sourceRelative[i];
                out = emitConstant(out, 2, 0);
                ++count;
                useTemp(src, mod, ctx->sourceTemp[i]);
            }
            if (mod->bits.sign == 1) {
                out = fn_82B755B0(self, src, mod, relative, ctx->sourceTemp[i], out);
                count += 3;
                useTemp(src, mod, ctx->sourceTemp[i]);
            }
            if (mod->bits.divComp) {
                unsigned int code = ins.opcode.code;
                if ((code == 0x5d || code == 0x5f || code == 0x5e || code == 0x60 || code == 0x50 ||
                     code == 0x3b) &&
                    mod->bits.divComp == 4)
                    mod->bits.divComp = fn_82AB71F0(self->object, 14, ins.opcode.control & 15);
                if (mod->bits.divComp) {
                    out = fn_82B75830(src, mod, relative, ctx->sourceTemp[i], out);
                    count += 3;
                    useTemp(src, mod, ctx->sourceTemp[i]);
                }
            }
            /* Absolute value is the maximum of the source and its negation. */
            if (mod->bits.absolute == 1) {
                unsigned int j;
                out = emitOp(out, 0x41);
                out = emitReg(out, 4, ctx->sourceTemp[i], 0);
                for (j = 0; j < 2; ++j) {
                    Register source = *src;
                    SourceModifier swizzle = *mod;
                    out->reg.bits.registerNum = source.bits.registerNum;
                    out->reg.bits.registerType = source.bits.registerType;
                    out->reg.bits.relativeAddress = source.bits.relativeAddress;
                    out->reg.bits.modifierPresent = 1;
                    ++out;
                    out->modifier.bits.swizzleX = swizzle.bits.swizzleX;
                    out->modifier.bits.swizzleY = swizzle.bits.swizzleY;
                    out->modifier.bits.swizzleZ = swizzle.bits.swizzleZ;
                    out->modifier.bits.swizzleW = swizzle.bits.swizzleW;
                    if (j == 1)
                        out->modifier.word |= 0x8888;
                    ++out;
                    if (source.bits.relativeAddress)
                        out++->word = ins.sourceRelative[i];
                }
                ++count;
                src->bits.registerNum = ctx->sourceTemp[i];
                src->bits.registerType = 4;
                src->bits.relativeAddress = 0;
                src->bits.modifierPresent = 0;
                mod->word = 0x3210;
            }
            if (mod->bits.negateX == 1 || mod->bits.negateY == 1 || mod->bits.negateZ == 1 ||
                mod->bits.negateW == 1) {
                out = fn_82B75BC0(src, mod, relative, ctx->sourceTemp[i], out);
                ++count;
            }
        }
    } else if (ctx->flags[index] & 2) {
        for (i = 0; i < sources; ++i) {
            Register *src = &ins.source[i];
            if (src->bits.registerType == 1) {
                unsigned int j;
                unsigned int relative = src->bits.relativeAddress;
                out = emitOp(out, 0x41);
                out = emitReg(out, 4, ctx->sourceTemp[i], 0);
                for (j = 0; j < 2; ++j) {
                    Register constant = *src;
                    XLT_ASSERT(constant.bits.registerType == 1,
                               "pSrc->bitfield.register_type == IL_REGTYPE_CONST_FLOAT", 0x25fc);
                    out->reg.bits.registerNum = constant.bits.registerNum;
                    out->reg.bits.registerType = constant.bits.registerType;
                    out->reg.bits.modifierPresent = constant.bits.modifierPresent;
                    out->reg.bits.relativeAddress = constant.bits.relativeAddress;
                    ++out;
                    if (constant.bits.modifierPresent)
                        out++->modifier = ins.sourceModifier[i];
                    if (relative)
                        out++->word = ins.sourceRelative[i];
                }
                ++count;
                src->bits.registerNum = ctx->sourceTemp[i];
                src->bits.registerType = 4;
                src->bits.relativeAddress = 0;
                src->bits.modifierPresent = 0;
                ins.sourceModifier[i].word = 0x3210;
            }
        }
    }

    opcode = ins.opcode;
    emitted = count;
    switch (opcode.code) {
    case 0xa:
    case 0x25:
    case 0x26:
    case 0x2c:
    case 0x5f:
    case 0x60:
    case 0x61:
        XLT_ASSERT(0, "0", 0x33f7);
        break;
    case 0x34:
        out = fn_82B74190(self, &ins, out);
        count += 2;
        break;
    case 0x27:
        out = emitFlow(self, out, 0x6e);
        ++count;
        break;
    case 0x29:
        out = emitFlow(self, out, 0x6f);
        ++count;
        break;
    case 0x3e: {
        AssemblyContext *state = self->ctx;
        out = emitOp(out, 0x41);
        out = emitReg(out, 4, state->loopTemp, 1);
        out->word = 0;
        switch (opcode.control) {
        case 1:
            out->word = 1;
            break;
        case 2:
            out->word = 4;
            break;
        case 3:
            out->word = 16;
            break;
        case 4:
            out->word = 64;
            break;
        default:
            XLT_ASSERT(0, "0", 0x1f43);
            out->word = (out->word & ~3u) | 1;
            break;
        }
        ++out;
        out = emitReg(out, 4, state->zeroTemp, 0);
        out = emitReg(out, 4, state->zeroTemp, 0);
        ++count;
        break;
    }
    case 6:
        out = emitFlow(self, out, 0x70);
        ++count;
        break;
    case 7:
        out = fn_82B74390(self, &ins, out);
        count += 4;
        break;
    case 0x2a:
        out = fn_82B74620(self, &ins, out);
        ++count;
        break;
    case 0x16:
        out = fn_82B76540(self, &ins, out, &emitted);
        count = emitted;
        break;
    case 0x5d:
    case 0x5e:
        out = fn_82B78308(self, &ins, out, &emitted);
        count = emitted;
        break;
    case 0x42:
        out = fn_82B74EF0(self, &ins, out, &emitted);
        count = emitted;
        break;
    case 1:
        out = fn_82B6FED0(&ins, out);
        ++count;
        break;
    case 0xd:
        out = fn_82B70070(self, &ins, out);
        count += 2;
        break;
    case 0xe:
        out = fn_82B77F18(self, &ins, out, outputNumber);
        count += 5;
        break;
    case 0x13:
        out = fn_82B70420(self, &ins, out);
        count += 2;
        break;
    case 0x20:
        out = fn_82B707F0(self, &ins, out);
        count += 5;
        break;
    case 0x2e:
        out = fn_82B70C48(self, &ins, out);
        count += 5;
        break;
    case 0x36:
    case 0x47:
        ins.opcode.code = 0x41;
        out = emitDest(out, &ins);
        {
            Register src = ins.source[0];
            SourceModifier mod = ins.sourceModifier[0];
            unsigned int relative = ins.sourceRelative[0];
            out++->reg = src;
            if (src.bits.modifierPresent)
                out++->modifier = mod;
            if (src.bits.relativeAddress)
                out++->word = relative;
            out++->reg = src;
            if (src.bits.modifierPresent)
                out++->modifier = mod;
            if (src.bits.relativeAddress)
                out++->word = relative;
        }
        ++count;
        break;
    case 0x3d:
        out = fn_82B71AD0(self, &ins, out);
        count += 6;
        break;
    case 0x39:
        out = fn_82B71160(self, &ins, out);
        if (self->ctx->version != 1)
            count += 10;
        else
            count += 9;
        break;
    case 0x3f:
        out = fn_82B71F00(self, &ins, out);
        count += 3;
        break;
    case 0x45:
        out = fn_82B721F8(&ins, out);
        switch (opcode.control) {
        case 0:
        case 2:
            count += 4;
            break;
        case 1:
        case 3:
            count += 3;
            break;
        case 4:
            count += 2;
            break;
        default:
            XLT_ASSERT(0, "0", 0x3485);
            break;
        }
        break;
    case 0x46:
        out = fn_82B72678(self, &ins, out);
        count += 8;
        break;
    case 0x48:
        fn_82B75EF0(self, &ins, ctx->saved);
        break;
    case 0x4c:
        out = fn_82B72BD0(self, &ins, out);
        count += 3;
        break;
    case 0x4e:
        out = fn_82B72FC8(self, &ins, out);
        count += 3;
        break;
    case 0x56:
        out = fn_82B731F8(&ins, out);
        ++count;
        break;
    case 0x57:
        out = fn_82B73448(self, &ins, out);
        count += 3;
        break;
    case 0x59:
        out = fn_82B73720(self, &ins, out);
        count += 8;
        break;
    case 0x5b:
        out = fn_82B74028(&ins, out);
        ++count;
        break;
    case 0x28:
        count = 0;
        if (ctx->shaderType == 1 && fn_82AB6EC0(self->object, 0xa3) && ctx->symTable[16][0] != -1) {
            unsigned int tblFogType = fn_82AB6EC0(self->object, 0xa5);
            unsigned int vtxFogType = fn_82AB6EC0(self->object, 0xa9);
            XLT_ASSERT(tblFogType == 0, "tblFogType == AS_FOG_TABLE_MODE__NONE", 0x34d6);
            XLT_ASSERT(vtxFogType != 1 && vtxFogType != 2,
                       "(vtxFogType != AS_FOG_VERTEX_MODE__EXP) && (vtxFogType != AS_FOG_VERTEX_MODE__EXP2)",
                       0x34d7);
            out = fn_82B78A90(self, out);
            count += 3;
        }
        /* Copy temporary outputs back to their declared registers. */
        while (ctx->mappings.count) {
            Mapping entry;
            Instruction move;
            MapList *list = &ctx->mappings;
            Mapping *head = list->head;
            if (list->count) {
                entry = *head;
                list->head = head->next;
                self->release(self->context, head);
            }
            --list->count;
            /* Only the defined operand fields are written, as in the other token emitters. */
            move.opcode.code = 0x41;
            move.opcode.control = 0;
            move.opcode.priModifierPresent = 0;
            move.dest.bits.registerNum = entry.number;
            move.dest.bits.registerType = entry.type;
            move.dest.bits.modifierPresent = 0;
            move.dest.bits.relativeAddress = 0;
            move.source[0].bits.registerNum = entry.temporary;
            move.source[0].bits.registerType = 4;
            move.source[0].bits.modifierPresent = 0;
            move.source[0].bits.relativeAddress = 0;
            out++->opcode = move.opcode;
            out++->reg = move.dest;
            out++->reg = move.source[0];
            out++->reg = move.source[0];
            ++count;
        }
        if (ctx->forcePosition) {
            if (ctx->symTable[14][0] == -1)
                ctx->symTable[14][0] = 62;
            out = emitOp(out, 0x41);
            out = emitReg(out, 14, 0, 0);
            out = emitConstant(out, 1, 3);
            out = emitConstant(out, 1, 3);
            ++count;
        }
        break;
    default:
        sources = lbl_8316DAF0[1][opcode.code];
        out = emitDest(out, &ins);
        for (i = 0; i < sources; ++i)
            out = emitSource(out, &ins, i);
        ++count;
        break;
    }
    if (ctx->flags[index] & 4) {
        fn_82B75D30(&ins.dest, &ins.destModifier, &ins.destRelative, out);
        ++count;
    }
    *result = count;
    return input;
}
