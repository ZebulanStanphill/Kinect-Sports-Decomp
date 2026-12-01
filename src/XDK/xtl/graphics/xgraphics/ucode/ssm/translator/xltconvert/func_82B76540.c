typedef struct OpCode_82B76540 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B76540;

typedef union Register_82B76540 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register_82B76540;

typedef union DestinationRegister_82B76540 {
    unsigned int word;

    struct {
        unsigned short flags;
        unsigned short number;
    } half;
} DestinationRegister_82B76540;

typedef struct Destination_82B76540 {
    unsigned short flags;             /* 0x00 */
    unsigned short code;              /* 0x02 */
    DestinationRegister_82B76540 reg; /* 0x04 */
} Destination_82B76540;

typedef struct Sampler_82B76540 {
    unsigned int registerType; /* 0x00 */
    unsigned int x;            /* 0x04 */
    unsigned int y;            /* 0x08 */
    unsigned int z;            /* 0x0c */
    unsigned int w;            /* 0x10 */
    unsigned int projected;    /* 0x14 */
    unsigned int comparison;   /* 0x18 */
} Sampler_82B76540;

typedef struct Shader_82B76540 {
    char pad00[0x3090];
    Sampler_82B76540 samplers[20]; /* 0x3090 */
    char pad32c0[0x41a0 - 0x32c0];
    int symbolTable[64][64]; /* 0x41a0 */
} Shader_82B76540;

typedef struct Converter_82B76540 {
    char pad00[0x1c];
    Shader_82B76540 *shader; /* 0x1c */
} Converter_82B76540;

typedef struct SourceModifier_82B76540 {
    unsigned int reserved : 16;
    unsigned int negateW : 1;
    unsigned int swizzleW : 3;
    unsigned int negateZ : 1;
    unsigned int swizzleZ : 3;
    unsigned int negateY : 1;
    unsigned int swizzleY : 3;
    unsigned int negateX : 1;
    unsigned int swizzleX : 3;
} SourceModifier_82B76540;

extern unsigned int fn_82B6EA60(Converter_82B76540 *converter);
extern void fn_82AB15D0(void *obj, const char *format, const char *condition, const char *file, int line);

unsigned int *fn_82B76540(Converter_82B76540 *converter, const Destination_82B76540 *instruction,
                          unsigned int *out, unsigned int *emitted)
{
    const char *file = "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"
                       "\\translator\\xltconvert.cpp";
    const char *format = "Assertion failed: %s (%s:%u)";
    unsigned int token = instruction->reg.word;
    Shader_82B76540 *shader = converter->shader;
    unsigned int flags = instruction->flags & 0x1fff;
    unsigned int registerNum = token & 0xffff;
    unsigned int mapped;
    unsigned int generated = 0;

    if (shader->symbolTable[(token >> 16) & 0x3f][registerNum] == -1) {
        fn_82AB15D0(0, format,
                    "pCtxAssm->symTable[pILInst->dst.bits.register_type][dstRegnum] != XLT_SYM_UNDEF", file,
                    0x2f07);
    }
    if ((unsigned int)shader->symbolTable[instruction->reg.half.flags & 0x3f][registerNum] == 0xeeeeeeee) {
        unsigned int temporary = fn_82B6EA60(converter);
        unsigned int x = flags & 3;
        unsigned int y;
        unsigned int z;
        unsigned int w;

        shader->symbolTable[instruction->reg.half.flags & 0x3f][registerNum] = temporary;
        ((OpCode_82B76540 *)out)->code = 0x41;
        ((OpCode_82B76540 *)out)->control = 0;
        ++out;
        ((Register_82B76540 *)out)->bits.registerNum = temporary;
        ((Register_82B76540 *)out)->bits.registerType = 4;
        ((Register_82B76540 *)out)->bits.modifierPresent = 0;
        ((Register_82B76540 *)out)->bits.relativeAddress = 0;
        ++out;
        ((Register_82B76540 *)out)->bits.registerNum = 0;
        ((Register_82B76540 *)out)->bits.registerType = 1;
        ((Register_82B76540 *)out)->bits.modifierPresent = 1;
        ((Register_82B76540 *)out)->bits.relativeAddress = 0;
        ((Register_82B76540 *)out)->bits.header = 1;
        ++out;
        if (x == 1) {
            ((SourceModifier_82B76540 *)out)->swizzleX = 0;
        } else {
            ((SourceModifier_82B76540 *)out)->swizzleX = 1;
        }
        y = (flags >> 2) & 3;
        if (y == 1) {
            ((SourceModifier_82B76540 *)out)->swizzleY = 0;
        } else {
            ((SourceModifier_82B76540 *)out)->swizzleY = 1;
        }
        z = (flags >> 4) & 3;
        if (z == 1) {
            ((SourceModifier_82B76540 *)out)->swizzleZ = 0;
        } else {
            ((SourceModifier_82B76540 *)out)->swizzleZ = 1;
        }
        w = (flags >> 6) & 3;
        if (w == 1) {
            ((SourceModifier_82B76540 *)out)->swizzleW = 0;
        } else {
            ((SourceModifier_82B76540 *)out)->swizzleW = 1;
        }
        ++out;
        ((Register_82B76540 *)out)->bits.registerNum = 0;
        ((Register_82B76540 *)out)->bits.registerType = 1;
        ((Register_82B76540 *)out)->bits.modifierPresent = 1;
        ((Register_82B76540 *)out)->bits.relativeAddress = 0;
        ((Register_82B76540 *)out)->bits.header = 1;
        ++out;
        if (x == 1) {
            ((SourceModifier_82B76540 *)out)->swizzleX = 0;
        } else {
            ((SourceModifier_82B76540 *)out)->swizzleX = 1;
        }
        if (y == 1) {
            ((SourceModifier_82B76540 *)out)->swizzleY = 0;
        } else {
            ((SourceModifier_82B76540 *)out)->swizzleY = 1;
        }
        if (z == 1) {
            ((SourceModifier_82B76540 *)out)->swizzleZ = 0;
        } else {
            ((SourceModifier_82B76540 *)out)->swizzleZ = 1;
        }
        if (w == 1) {
            ((SourceModifier_82B76540 *)out)->swizzleW = 0;
        } else {
            ((SourceModifier_82B76540 *)out)->swizzleW = 1;
        }
        ++out;
        generated = 1;
    }
    mapped = shader->symbolTable[instruction->reg.half.flags & 0x3f][registerNum];
    if (mapped >= 20) {
        fn_82AB15D0(0, format, "mapped_dst < XLT_MAX_TEXTURE_SAMPLERS", file, 0x2f93);
    }
    shader->samplers[mapped].comparison = (flags >> 9) & 1;
    shader->samplers[mapped].x = flags & 3;
    shader->samplers[mapped].y = (flags >> 2) & 3;
    shader->samplers[mapped].z = (flags >> 4) & 3;
    shader->samplers[mapped].w = (flags >> 6) & 3;
    shader->samplers[mapped].projected = (flags >> 8) & 1;
    shader->samplers[mapped].registerType = instruction->reg.half.flags & 0x3f;
    *emitted = generated;
    return out;
}
