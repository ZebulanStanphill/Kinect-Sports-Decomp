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
        unsigned int other : 16;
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

struct Operand {
    char pad0[4];
    Register flags;
    char pad8[4];
    unsigned int relative;
    Register source;
    char pad14[8];
    SourceModifier swizzle;
};

struct Inputs {
    char pad0[0x4c];
    unsigned int registerNumber;
};

struct Converter;
extern "C" unsigned int fn_82B6EA60(Converter *converter);

extern "C" Token *fn_82B74738(Converter *converter, const Inputs *input, const Operand *operand, Token *out)
{
    unsigned int temp = fn_82B6EA60(converter);

    out->opcode.code = 0x6b;
    out->opcode.control = 0;
    ++out;
    out->reg.bits.registerNum = input->registerNumber;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 0;
    out->reg.bits.relativeAddress = 0;
    ++out;
    out->reg.bits.registerNum = operand->source.bits.registerNum;
    out->reg.bits.registerType = operand->source.bits.registerType;
    out->reg.bits.relativeAddress = operand->source.bits.relativeAddress;
    out->reg.bits.modifierPresent = 1;
    ++out;
    out->modifier.bits.swizzleX = operand->swizzle.bits.swizzleZ;
    out->modifier.bits.swizzleY = operand->swizzle.bits.swizzleZ;
    out->modifier.bits.swizzleZ = operand->swizzle.bits.swizzleX;
    out->modifier.bits.swizzleW = operand->swizzle.bits.swizzleY;
    ++out;
    if (operand->flags.bits.relativeAddress) {
        out->word = operand->relative;
        ++out;
    }
    out->reg.bits.registerNum = operand->source.bits.registerNum;
    out->reg.bits.registerType = operand->source.bits.registerType;
    out->reg.bits.relativeAddress = operand->source.bits.relativeAddress;
    out->reg.bits.modifierPresent = 1;
    ++out;
    out->modifier.bits.swizzleX = operand->swizzle.bits.swizzleY;
    out->modifier.bits.swizzleY = operand->swizzle.bits.swizzleX;
    out->modifier.bits.swizzleZ = operand->swizzle.bits.swizzleZ;
    out->modifier.bits.swizzleW = operand->swizzle.bits.swizzleZ;
    ++out;
    if (operand->flags.bits.relativeAddress) {
        out->word = operand->relative;
        ++out;
    }
    out->opcode.code = 0x51;
    out->opcode.control = 2;
    ++out;
    out->reg.bits.registerNum = temp;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 1;
    out->reg.bits.relativeAddress = 0;
    ++out;
    out->word = 0x10;
    ++out;
    out->reg.bits.registerNum = input->registerNumber;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 1;
    out->reg.bits.relativeAddress = 0;
    ++out;
    out->word = (out->word & 0xffffaaaa) | 0x00102222;
    ++out;
    out->opcode.code = 0x40;
    out->opcode.control = 0;
    ++out;
    out->reg.bits.registerNum = input->registerNumber;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 1;
    out->reg.bits.relativeAddress = 0;
    ++out;
    out->word = 5;
    ++out;
    out->reg.bits.registerNum = input->registerNumber;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 0;
    out->reg.bits.relativeAddress = 0;
    ++out;
    out->reg.bits.registerNum = temp;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 1;
    out->reg.bits.relativeAddress = 0;
    ++out;
    out->word = (out->word & 0xffffaaaa) | 0x2222;
    ++out;
    out->reg.bits.registerNum = 3;
    out->reg.bits.registerType = 1;
    out->reg.bits.modifierPresent = 1;
    out->reg.bits.relativeAddress = 0;
    out->reg.bits.header = 1;
    ++out;
    out->word = (out->word & 0xffffbbbb) | 0x3333;
    ++out;
    out->opcode.code = 0x41;
    out->opcode.control = 0;
    ++out;
    out->reg.bits.registerNum = input->registerNumber;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 0;
    out->reg.bits.relativeAddress = 0;
    ++out;
    out->reg.bits.registerNum = input->registerNumber;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 1;
    out->reg.bits.relativeAddress = 0;
    ++out;
    out->word = (out->word & 0xffffbb89) | 0x3301;
    ++out;
    out->reg.bits.registerNum = input->registerNumber;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 1;
    out->reg.bits.relativeAddress = 0;
    ++out;
    out->word = (out->word & 0xffffbb89) | 0x3301;
    return out + 1;
}
