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

Token *fn_82B74028(const Instruction *src, Token *out)
{
    out->opcode.code = 3;
    out->opcode.control = 0;
    ++out;
    out++->reg = src->dest;
    if (src->dest.bits.modifierPresent) {
        out++->word = src->destModifier;
    }
    if (src->dest.bits.relativeAddress) {
        out++->word = src->destRelative;
    }
    out++->reg = src->source[0];
    if (src->source[0].bits.modifierPresent) {
        out++->modifier = src->sourceModifier[0];
    }
    if (src->source[0].bits.relativeAddress) {
        out++->word = src->sourceRelative[0];
    }
    out->reg.bits.registerNum = src->source[1].bits.registerNum;
    out->reg.bits.registerType = src->source[1].bits.registerType;
    out->reg.bits.relativeAddress = src->source[1].bits.relativeAddress;
    out->reg.bits.modifierPresent = 1;
    ++out;
    out->modifier.bits.swizzleX = src->sourceModifier[1].bits.swizzleX;
    out->modifier.bits.swizzleY = src->sourceModifier[1].bits.swizzleY;
    out->modifier.bits.swizzleZ = src->sourceModifier[1].bits.swizzleZ;
    out->modifier.bits.swizzleW = src->sourceModifier[1].bits.swizzleW;
    out->modifier.bits.negateX = !src->sourceModifier[1].bits.negateX;
    out->modifier.bits.negateY = !src->sourceModifier[1].bits.negateY;
    out->modifier.bits.negateZ = !src->sourceModifier[1].bits.negateZ;
    out->modifier.bits.negateW = !src->sourceModifier[1].bits.negateW;
    ++out;
    if (src->source[0].bits.relativeAddress) {
        out++->word = src->sourceRelative[0];
    }
    return out;
}
