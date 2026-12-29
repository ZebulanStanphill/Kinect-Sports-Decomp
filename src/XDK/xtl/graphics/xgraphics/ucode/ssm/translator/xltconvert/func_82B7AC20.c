#include "xdk/ucode_ssm.h"

typedef struct AssemblyContext {
    char pad00[0x3370];
    unsigned int flags[(0x41a0 - 0x3370) / 4];
    int symTable[25][64];
    int nextReg;
    int nextOutput;
    char pad5aa8[0x5b48 - 0x5aa8];
    int hasPosition;
    int hasOutput;
} AssemblyContext;

typedef struct Converter {
    char pad00[0xc];
    XdkSsmRegistry *settings;
    XdkSsmCompiledProgram *program;
    XdkASObject *object;
    void *unk18;
    AssemblyContext *ctx;
    int outputMap[25][16];
    int outputCount;
} Converter;

typedef struct ShaderVersion {
    unsigned char flags;
    unsigned char shaderType;
    unsigned char major;
    unsigned char minor;
} ShaderVersion;

typedef struct Register {
    struct {
        unsigned int header : 8;
        unsigned int relative : 1;
        unsigned int modified : 1;
        unsigned int type : 6;
        unsigned int register_num : 16;
    } bits;
} Register;

typedef struct OpCode {
    unsigned int extended : 1;
    unsigned int control : 15;
    unsigned int code : 16;
} OpCode;

typedef struct SourceModifier {
    unsigned int reserved : 8;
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
} SourceModifier;

typedef union Token {
    unsigned int word;
    ShaderVersion version;
    OpCode opcode;
    Register reg;
    SourceModifier modifier;

    struct {
        unsigned int reserved : 15;
        unsigned int loop : 1;
        unsigned int index : 16;
    } relative;
} Token;

typedef struct Shader {
    unsigned int header;
    Token tokens[]; /* Version token followed by the instruction stream. */
} Shader;

/* The translator addresses both opcode arrays from the same base, 0x1c8 bytes apart. */
typedef struct OperandCounts {
    unsigned int destinations[114];
    unsigned int sources[114];
} OperandCounts;

extern const OperandCounts lbl_8316DAF0;
extern unsigned int fn_82AB6EC0(XdkASObject *, int);
extern void fn_82BA02A8(Converter *);
extern void fn_82AB15D0(int level, const char *fmt, ...);

#define XLT_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"                         \
    "\\translator\\xltconvert.cpp"
#define XLT_UNSUPPORTED(line) fn_82AB15D0(0, format, "0", file, line)

#define SYMBOL(reg) ctx->symTable[(reg)->bits.type][(reg)->bits.register_num]
#define ALLOCATE(type, begin, end, counter)                                                                  \
    for (i = begin; i < end; ++i) {                                                                          \
        if (ctx->symTable[type][i] != -1) {                                                                  \
            ctx->symTable[type][i] = ctx->counter;                                                           \
            ++ctx->counter;                                                                                  \
        }                                                                                                    \
    }
#define EXPORT_REGS(type, count)                                                                             \
    for (i = 0; i < count; ++i) {                                                                            \
        if (ctx->symTable[type][i] != -1) {                                                                  \
            hasOutput = 1;                                                                                   \
            self->outputMap[type][i] = ctx->nextOutput;                                                      \
            ctx->symTable[type][i] = ctx->nextOutput;                                                        \
            ++ctx->nextOutput;                                                                               \
        }                                                                                                    \
    }
#define IMPORT_REGS(type, count)                                                                             \
    for (i = 0; i < count; ++i) {                                                                            \
        if (ctx->symTable[type][i] != -1) {                                                                  \
            if (self->outputMap[type][i] != -1) {                                                            \
                ctx->symTable[type][i] = self->outputMap[type][i];                                           \
                ++ctx->nextReg;                                                                              \
            } else {                                                                                         \
                ctx->symTable[type][i] = 0xeeeeeeee;                                                         \
            }                                                                                                \
        } else if (self->outputMap[type][i] != -1) {                                                         \
            ++ctx->nextReg;                                                                                  \
        }                                                                                                    \
    }

void fn_82B7AC20(Converter *self, const Shader *shader)
{
    const char *file = XLT_FILE;
    const char *condition = "pSrc->bits.register_num <= 1";
    const char *format = "Assertion failed: %s (%s:%u)";
    AssemblyContext *ctx = self->ctx;
    const Token *token = shader->tokens;
    const ShaderVersion *version = &(token++)->version;
    unsigned int i;
    int hasPosition = 0;
    int hasOutput = 0;
    unsigned int done = 0;
    unsigned int instruction = 1;

    unsigned char *symbols = (unsigned char *)ctx->symTable;
    for (i = 0; i < sizeof(ctx->symTable); ++i)
        *symbols++ = 0xff;

    /* Mark referenced symbols and collect per-instruction operand flags. */
    while (!done) {
        const OpCode *op = &(token++)->opcode;
        unsigned int sources = lbl_8316DAF0.sources[op->code];

        if (op->code != 0x28) {
            if (op->code == 0x1a && op->extended)
                ++token;

            if (lbl_8316DAF0.destinations[op->code]) {
                const Register *dst = &(token++)->reg;
                if (SYMBOL(dst) == -1 && dst->bits.type != 0 && dst->bits.type != 1 && dst->bits.type != 2)
                    SYMBOL(dst) = 0;

                if (version->shaderType == 0) {
                    if (dst->bits.type == 14 || dst->bits.type == 15 || dst->bits.type == 18 ||
                        dst->bits.type == 19 || dst->bits.type == 17 || dst->bits.type == 16 ||
                        dst->bits.type == 20)
                        ctx->flags[instruction] |= 0x800;
                } else if (dst->bits.type == 23 || dst->bits.type == 24) {
                    ctx->flags[instruction] |= 0x800;
                }

                if (dst->bits.modified) {
                    if (token->word & 0x1e00)
                        ctx->flags[instruction] |= 4;
                    ++token;
                }
                if (dst->bits.relative)
                    ++token;
            }

            for (i = 0; i < sources; ++i) {
                const Register *pSrc = &(token++)->reg;
                if (SYMBOL(pSrc) == -1 && pSrc->bits.type != 0 && pSrc->bits.type != 1 &&
                    pSrc->bits.type != 2) {
                    if (pSrc->bits.type == 6 || pSrc->bits.type == 8 || pSrc->bits.type == 9 ||
                        pSrc->bits.type == 10) {
                        if (pSrc->bits.register_num > 1)
                            fn_82AB15D0(0, format, condition, file, 0x3cb5);
                        SYMBOL(pSrc) = 0;
                    } else {
                        SYMBOL(pSrc) = 0;
                    }
                }

                if (pSrc->bits.type == 1 &&
                    (op->code == 0x39 || op->code == 0x3f || op->code == 0x57 || op->code == 0x59))
                    ctx->flags[instruction] |= 2;

                if (version->shaderType == 0) {
                    if (pSrc->bits.type == 14 || pSrc->bits.type == 15 || pSrc->bits.type == 17 ||
                        pSrc->bits.type == 18 || pSrc->bits.type == 19 || pSrc->bits.type == 16 ||
                        pSrc->bits.type == 20)
                        ctx->flags[instruction] |= 0x1000u << i;
                } else if (pSrc->bits.type == 23 || pSrc->bits.type == 24) {
                    ctx->flags[instruction] |= 0x1000u << i;
                }

                if (pSrc->bits.modified) {
                    const SourceModifier *mod = &token->modifier;
                    if (mod->swizzleX == 4 || mod->swizzleY == 4 || mod->swizzleZ == 4 ||
                        mod->swizzleW == 4 || mod->swizzleX == 5 || mod->swizzleY == 5 ||
                        mod->swizzleZ == 5 || mod->swizzleW == 5)
                        ctx->flags[instruction] |= 1;
                    if (mod->negateX != mod->negateY || mod->negateX != mod->negateZ ||
                        mod->negateX != mod->negateW)
                        ctx->flags[instruction] |= 1;
                    if (pSrc->bits.type == 1 && mod->absolute == 1)
                        ctx->flags[instruction] |= 1;
                    if (mod->bias == 1 || mod->invert == 1 || mod->x2 == 1 || mod->sign == 1 || mod->divComp)
                        ctx->flags[instruction] |= 1;
                    ++token;
                }

                if (pSrc->bits.relative) {
                    const Token *relative = token++;
                    if (pSrc->bits.type == 1 && !relative->relative.loop)
                        ctx->flags[instruction] |= 8;
                }
            }

            if (op->code == 0x1c)
                token += 4;
            else if (op->code == 0x1d)
                ++token;
            if (op->code == 8 || op->code == 9 || op->code == 0x32)
                ++token;
            ++instruction;
        } else {
            done = 1;
        }
    }

    if (version->shaderType == 0) {
        /* Vertex shaders reserve the first three registers and publish the output mapping. */
        ctx->nextReg = 3;
        ALLOCATE(5, 0, 16, nextReg)
        ALLOCATE(3, 16, 17, nextReg)
        if (ctx->symTable[6][0] != -1) {
            int reg = 1;
            XdkASObject *object = self->object;
            if (fn_82AB6EC0(object, 0x3cb)) {
                if (fn_82AB6EC0(object, 0x3ce) == 3)
                    reg = 0;
            } else {
                reg = 0;
            }
            ctx->symTable[6][0] = reg;
        }
        if (ctx->symTable[8][0] != -1)
            ctx->symTable[8][0] = 0;
        if (ctx->symTable[9][0] != -1)
            ctx->symTable[9][0] = 1;
        if (ctx->symTable[10][0] != -1)
            ctx->symTable[10][0] = 1;
        if (ctx->symTable[7][0] != -1)
            ctx->symTable[7][0] = 2;
        ALLOCATE(4, 0, 64, nextReg)

        if (ctx->symTable[14][0] != -1) {
            hasPosition = 1;
            ctx->symTable[14][0] = 62;
        }
        EXPORT_REGS(18, 2)
        EXPORT_REGS(19, 2)
        EXPORT_REGS(17, 16)
        EXPORT_REGS(15, 16)
        if (ctx->symTable[16][0] != -1) {
            hasOutput = 1;
            self->outputMap[16][0] = ctx->nextOutput;
            ctx->symTable[16][0] = ctx->nextOutput++;
        }
        if (ctx->symTable[13][0] != -1) {
            hasOutput = 1;
            ctx->symTable[13][0] = ctx->nextOutput++;
        }
        self->outputCount = ctx->nextOutput;
    } else {
        /* Pixel inputs use the vertex shader mapping, including slots unused by this shader. */
        IMPORT_REGS(18, 2)
        IMPORT_REGS(19, 2)
        IMPORT_REGS(17, 16)
        IMPORT_REGS(15, 16)
        if (ctx->symTable[16][0] != -1) {
            if (self->outputMap[16][0] == -1) {
                ctx->symTable[16][0] = 0xeeeeeeee;
            } else {
                ctx->symTable[16][0] = self->outputMap[16][0];
                ++ctx->nextReg;
            }
        } else if (self->outputMap[16][0] != -1) {
            ctx->symTable[16][0] = self->outputMap[16][0];
            ++ctx->nextReg;
        }

        if (ctx->symTable[20][0] != -1 || ctx->symTable[21][0] != -1) {
            XLT_UNSUPPORTED(0x3e7f);
        }
        if (ctx->symTable[22][0] != -1) {
            XLT_UNSUPPORTED(0x3e85);
        }
        if (ctx->symTable[7][0] != -1) {
            XLT_UNSUPPORTED(0x3e8c);
        }

        ALLOCATE(4, 0, 64, nextReg)
        ALLOCATE(23, 0, 4, nextOutput)
        if (ctx->symTable[24][0] != -1)
            ctx->symTable[24][0] = 63;
    }
    ctx->hasPosition = hasPosition;
    ctx->hasOutput = hasOutput;
    fn_82BA02A8(self);
}
