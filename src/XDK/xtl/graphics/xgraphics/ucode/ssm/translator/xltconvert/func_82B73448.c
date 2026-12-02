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

typedef struct Instruction {
    unsigned int opcode;
    Register dest;
    unsigned int destModifier;
    unsigned int destRelative;
    Register source;
    char pad14[8];
    SourceModifier sourceModifier;
    char pad20[8];
    unsigned int sourceRelative;
} Instruction;

typedef struct Converter Converter;
extern unsigned int fn_82B6EA60(Converter *converter);

Token *fn_82B73448(Converter *converter, const Instruction *instruction, Token *out)
{
    unsigned int firstTemporary = fn_82B6EA60(converter);
    unsigned int secondTemporary = fn_82B6EA60(converter);

    out->opcode.code = 0xd;
    out->opcode.control = 2;
    ++out;
    out->reg.bits.registerNum = firstTemporary;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 0;
    out->reg.bits.relativeAddress = 0;
    ++out;
    out->reg.bits.registerNum = instruction->source.bits.registerNum;
    out->reg.bits.registerType = instruction->source.bits.registerType;
    out->reg.bits.relativeAddress = instruction->source.bits.relativeAddress;
    out->reg.bits.modifierPresent = 1;
    ++out;
    out->modifier.bits.swizzleX = instruction->sourceModifier.bits.swizzleX;
    out->modifier.bits.swizzleY = instruction->sourceModifier.bits.swizzleY;
    out->modifier.bits.swizzleZ = instruction->sourceModifier.bits.swizzleZ;
    out->modifier.bits.swizzleW = instruction->sourceModifier.bits.swizzleW;
    ++out;
    if (instruction->source.bits.relativeAddress) {
        out->word = instruction->sourceRelative;
        ++out;
    }
    out->reg.bits.registerNum = 0;
    out->reg.bits.registerType = 1;
    out->reg.bits.modifierPresent = 1;
    out->reg.bits.relativeAddress = 0;
    out->reg.bits.header = 1;
    ++out;
    out->word = (out->word & 0xffff9999) | 0x1111;
    ++out;
    out->reg.bits.registerNum = 0;
    out->reg.bits.registerType = 1;
    out->reg.bits.modifierPresent = 1;
    out->reg.bits.relativeAddress = 0;
    out->reg.bits.header = 1;
    ++out;
    out->word = (out->word & 0xffffbbbb) | 0x3333;
    ++out;
    out->opcode.code = 0x56;
    out->opcode.control = 0;
    ++out;
    out->reg.bits.registerNum = secondTemporary;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 0;
    out->reg.bits.relativeAddress = 0;
    ++out;
    out->reg.bits.registerNum = instruction->source.bits.registerNum;
    out->reg.bits.registerType = instruction->source.bits.registerType;
    out->reg.bits.relativeAddress = instruction->source.bits.relativeAddress;
    out->reg.bits.modifierPresent = 1;
    ++out;
    out->modifier.bits.swizzleX = instruction->sourceModifier.bits.swizzleX;
    out->modifier.bits.swizzleY = instruction->sourceModifier.bits.swizzleY;
    out->modifier.bits.swizzleZ = instruction->sourceModifier.bits.swizzleZ;
    out->modifier.bits.swizzleW = instruction->sourceModifier.bits.swizzleW;
    ++out;
    if (instruction->source.bits.relativeAddress) {
        out->word = instruction->sourceRelative;
        ++out;
    }
    out->reg.bits.registerNum = 0;
    out->reg.bits.registerType = 1;
    out->reg.bits.modifierPresent = 1;
    out->reg.bits.relativeAddress = 0;
    out->reg.bits.header = 1;
    ++out;
    out->word &= 0xffff8888;
    ++out;
    out->opcode.code = 0x49;
    out->opcode.control = 0;
    ++out;
    out->reg.bits.registerNum = instruction->dest.bits.registerNum;
    out->reg.bits.registerType = instruction->dest.bits.registerType;
    out->reg.bits.relativeAddress = instruction->dest.bits.relativeAddress;
    out->reg.bits.modifierPresent = instruction->dest.bits.modifierPresent;
    ++out;
    if (instruction->dest.bits.modifierPresent) {
        out->word = instruction->destModifier;
        ++out;
    }
    if (instruction->dest.bits.relativeAddress) {
        out->word = instruction->destRelative;
        ++out;
    }
    out->reg.bits.registerNum = firstTemporary;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 0;
    out->reg.bits.relativeAddress = 0;
    ++out;
    out->reg.bits.registerNum = secondTemporary;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 0;
    out->reg.bits.relativeAddress = 0;
    ++out;
    return out;
}
