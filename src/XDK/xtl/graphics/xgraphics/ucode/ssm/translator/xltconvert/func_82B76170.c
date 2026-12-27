/* IL tokens; the first bit-field is the most significant one on this target. */
typedef struct OpCode {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode;

typedef union Register {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register;

typedef union SourceModifier {
    unsigned int word;

    struct {
        unsigned int reserved : 7;
        unsigned int clamp : 1;
        unsigned int divComp : 3;
        unsigned int abs : 1;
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

typedef union Token {
    unsigned int word;
    OpCode opcode;
    Register reg;
    SourceModifier modifier;
} Token;

typedef struct Instruction {
    OpCode opcode;
    Register dest;
    unsigned int destModifier;
    unsigned int destRelative;
    Register source[3];
    SourceModifier sourceModifier[3];
    struct {
        unsigned int high : 12;
        unsigned int component : 3;
        unsigned int low : 17;
    } sourceRelative[3];
} Instruction;

typedef struct ConvertState {
    char pad0[0x5b38];
    unsigned int temporary; /* 0x5b38 */
    int saturate;           /* 0x5b3c */
} ConvertState;

typedef struct Converter {
    char pad0[0x1c];
    ConvertState *state; /* 0x1c */
} Converter;

extern void fn_82AB15D0(int, const char *, ...);

Token *fn_82B76170(Converter *converter, const Instruction *instruction, Token *src, Token *out,
                   unsigned int *count)
{
    ConvertState *state = converter->state;
    unsigned int component = 3;
    unsigned int i, relative, modified;

    for (i = 0; i < 3; ++i) {
        if (instruction->source[i].bits.relativeAddress) {
            component = instruction->sourceRelative[i].component;
            break;
        }
    }

    *out++ = *src++;
    *out++ = *src++;
    relative = src->reg.bits.relativeAddress;
    *out++ = *src++;
    *out++ = *src++;
    if (relative) {
        *out++ = *src++;
    }
    *out++ = *src++;
    *out++ = *src++;
    if (relative) {
        *out++ = *src++;
    }
    *out++ = *src++;

    src->reg.bits.modifierPresent = 1;
    *out++ = *src++;
    out++->word = 0;
    relative = src->reg.bits.relativeAddress;
    modified = src->reg.bits.modifierPresent;
    ++src;
    out->reg.bits.registerNum = state->temporary;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 1;
    out->reg.bits.relativeAddress = 0;
    ++out;
    if (modified) {
        *out = *src;
        switch (component) {
        case 0:
            out->modifier.bits.swizzleW = src->modifier.bits.swizzleX;
            out->modifier.bits.swizzleX = src->modifier.bits.swizzleX;
            out->modifier.bits.swizzleY = src->modifier.bits.swizzleX;
            out->modifier.bits.swizzleZ = src->modifier.bits.swizzleX;
            break;
        case 1:
            out->modifier.bits.swizzleW = src->modifier.bits.swizzleY;
            out->modifier.bits.swizzleX = src->modifier.bits.swizzleY;
            out->modifier.bits.swizzleY = src->modifier.bits.swizzleY;
            out->modifier.bits.swizzleZ = src->modifier.bits.swizzleY;
            break;
        case 2:
            out->modifier.bits.swizzleW = src->modifier.bits.swizzleZ;
            out->modifier.bits.swizzleX = src->modifier.bits.swizzleZ;
            out->modifier.bits.swizzleY = src->modifier.bits.swizzleZ;
            out->modifier.bits.swizzleZ = src->modifier.bits.swizzleZ;
            break;
        case 3:
            out->modifier.bits.swizzleW = src->modifier.bits.swizzleW;
            out->modifier.bits.swizzleX = src->modifier.bits.swizzleW;
            out->modifier.bits.swizzleY = src->modifier.bits.swizzleW;
            out->modifier.bits.swizzleZ = src->modifier.bits.swizzleW;
            break;
        default:
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "0",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"
                        "\\translator\\xltconvert.cpp", 0x2e72);
        }
        ++src;
    } else {
        out->modifier.bits.swizzleW = component;
    }
    ++out;
    if (relative) {
        *out++ = *src;
    }
    *count += 2;
    return out;
}
