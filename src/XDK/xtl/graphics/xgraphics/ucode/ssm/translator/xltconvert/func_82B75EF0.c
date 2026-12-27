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
    unsigned int sourceRelative[3];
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

void fn_82B75EF0(Converter *converter, const Instruction *instruction, Token *out)
{
    ConvertState *state = converter->state;
    unsigned int control = instruction->opcode.control;
    unsigned int i;

    for (i = 0; i < 32; i++) {
        ((unsigned char *)out)[i] = 0;
    }
    state->saturate = control != 0;

    /* Emit MAX with both operands taken from the same source. */
    out->opcode.code = 0x41;
    out->opcode.control = 0;
    ++out;
    out->reg.bits.registerNum = state->temporary;
    out->reg.bits.registerType = 4;
    out->reg.bits.modifierPresent = 0;
    out->reg.bits.relativeAddress = 0;
    ++out;

    out->reg.bits.registerNum = instruction->source[0].bits.registerNum;
    out->reg.bits.registerType = instruction->source[0].bits.registerType;
    out->reg.bits.relativeAddress = instruction->source[0].bits.relativeAddress;
    out->reg.bits.modifierPresent = 1;
    ++out;
    out->modifier.bits.swizzleX = instruction->sourceModifier[0].bits.swizzleX;
    out->modifier.bits.swizzleY = instruction->sourceModifier[0].bits.swizzleY;
    out->modifier.bits.swizzleZ = instruction->sourceModifier[0].bits.swizzleZ;
    out->modifier.bits.swizzleW = instruction->sourceModifier[0].bits.swizzleW;
    out->modifier.bits.negateX = instruction->sourceModifier[0].bits.negateX;
    out->modifier.bits.negateY = instruction->sourceModifier[0].bits.negateY;
    out->modifier.bits.negateZ = instruction->sourceModifier[0].bits.negateZ;
    out->modifier.bits.negateW = instruction->sourceModifier[0].bits.negateW;
    out->modifier.bits.abs = instruction->sourceModifier[0].bits.abs;
    ++out;
    if (instruction->source[0].bits.relativeAddress) {
        out->word = instruction->sourceRelative[0];
        ++out;
    }

    out->reg.bits.registerNum = instruction->source[0].bits.registerNum;
    out->reg.bits.registerType = instruction->source[0].bits.registerType;
    out->reg.bits.relativeAddress = instruction->source[0].bits.relativeAddress;
    out->reg.bits.modifierPresent = 1;
    ++out;
    out->modifier.bits.swizzleX = instruction->sourceModifier[0].bits.swizzleX;
    out->modifier.bits.swizzleY = instruction->sourceModifier[0].bits.swizzleY;
    out->modifier.bits.swizzleZ = instruction->sourceModifier[0].bits.swizzleZ;
    out->modifier.bits.swizzleW = instruction->sourceModifier[0].bits.swizzleW;
    out->modifier.bits.negateX = instruction->sourceModifier[0].bits.negateX;
    out->modifier.bits.negateY = instruction->sourceModifier[0].bits.negateY;
    out->modifier.bits.negateZ = instruction->sourceModifier[0].bits.negateZ;
    out->modifier.bits.negateW = instruction->sourceModifier[0].bits.negateW;
    out->modifier.bits.abs = instruction->sourceModifier[0].bits.abs;
    ++out;
    if (instruction->source[0].bits.relativeAddress) {
        out->word = instruction->sourceRelative[0];
        ++out;
    }

    out->opcode = instruction->opcode;
    ++out;
    out->reg = instruction->dest;
    ++out;
    if (instruction->dest.bits.modifierPresent) {
        out->word = instruction->destModifier;
        ++out;
    }
    out->reg = instruction->source[0];
    ++out;
    if (instruction->source[0].bits.modifierPresent) {
        out->modifier = instruction->sourceModifier[0];
        ++out;
    }
    if (instruction->source[0].bits.relativeAddress) {
        out->word = instruction->sourceRelative[0];
    }
}
