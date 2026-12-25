typedef struct OpCode_82B70070 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B70070;

typedef union Register_82B70070 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register_82B70070;

typedef union SourceModifier_82B70070 {
    unsigned int word;

    struct {
        unsigned int reserved : 11;
        unsigned int precision : 1;
        unsigned int padding : 4;
        unsigned int negateW : 1;
        unsigned int swizzleW : 3;
        unsigned int negateZ : 1;
        unsigned int swizzleZ : 3;
        unsigned int negateY : 1;
        unsigned int swizzleY : 3;
        unsigned int negateX : 1;
        unsigned int swizzleX : 3;
    } bits;
} SourceModifier_82B70070;

typedef struct Instruction_82B70070 {
    unsigned int opcode;
    Register_82B70070 destination;
    unsigned int destinationModifier;
    unsigned int destinationRelative;
    Register_82B70070 source[3];
    unsigned int sourceModifier[3];
    unsigned int sourceRelative[3];
} Instruction_82B70070;

typedef struct Converter_82B70070 Converter_82B70070;
extern unsigned int fn_82B6EA60(Converter_82B70070 *converter);

unsigned int *fn_82B70070(Converter_82B70070 *converter, const Instruction_82B70070 *instruction,
                          unsigned int *out)
{
    Register_82B70070 *reg;
    unsigned int temporary = fn_82B6EA60(converter);
    unsigned int controlWord = instruction->opcode;
    unsigned int comparison = (controlWord >> 22) & 7;
    unsigned int control = (controlWord >> 16) & 7;
    unsigned int swizzleIndex = 0;

    ((OpCode_82B70070 *)out)->code = 3;
    ((OpCode_82B70070 *)out)->control = 0;
    ++out;
    reg = (Register_82B70070 *)out;
    reg->bits.registerNum = temporary;
    reg->bits.registerType = 4;
    reg->bits.modifierPresent = 0;
    reg->bits.relativeAddress = 0;
    ++out;
    *out = instruction->source[0].word;
    ++out;
    if (instruction->source[0].bits.modifierPresent) {
        *out = instruction->sourceModifier[0];
        ++out;
    }
    if (instruction->source[0].bits.relativeAddress) {
        *out = instruction->sourceRelative[0];
        ++out;
    }
    switch (comparison) {
    case 0:
        swizzleIndex = 0;
        break;
    case 1:
    case 3:
        swizzleIndex = 2;
        break;
    case 2:
    case 4:
        swizzleIndex = 1;
        break;
    }
    reg = (Register_82B70070 *)out;
    reg->bits.registerNum = 0;
    reg->bits.registerType = 1;
    reg->bits.modifierPresent = 1;
    reg->bits.relativeAddress = 0;
    reg->bits.header = 1;
    ++out;
    ((SourceModifier_82B70070 *)out)->bits.swizzleX = swizzleIndex;
    ((SourceModifier_82B70070 *)out)->bits.swizzleY = swizzleIndex;
    ((SourceModifier_82B70070 *)out)->bits.swizzleZ = swizzleIndex;
    ((SourceModifier_82B70070 *)out)->bits.swizzleW = swizzleIndex;
    if (((controlWord >> 22) & 7) < 3) {
        ((SourceModifier_82B70070 *)out)->bits.negateX = 1;
        ((SourceModifier_82B70070 *)out)->bits.negateY = 1;
        ((SourceModifier_82B70070 *)out)->bits.negateZ = 1;
        ((SourceModifier_82B70070 *)out)->bits.negateW = 1;
    }
    ++out;
    switch (control) {
    case 1:
    case 2:
    case 3:
        *out = instruction->opcode;
        ++out;
        *out = instruction->destination.word;
        ++out;
        if (instruction->destination.bits.modifierPresent) {
            *out = instruction->destinationModifier;
            ++out;
        }
        if (instruction->destination.bits.relativeAddress) {
            *out = instruction->destinationRelative;
            ++out;
        }
        reg = (Register_82B70070 *)out;
        reg->bits.registerNum = temporary;
        reg->bits.registerType = 4;
        reg->bits.modifierPresent = 0;
        reg->bits.relativeAddress = 0;
        ++out;
        *out = instruction->source[1].word;
        ++out;
        if (instruction->source[1].bits.modifierPresent) {
            *out = instruction->sourceModifier[1];
            ++out;
        }
        if (instruction->source[1].bits.relativeAddress) {
            *out = instruction->sourceRelative[1];
            ++out;
        }
        *out = instruction->source[2].word;
        ++out;
        if (instruction->source[2].bits.modifierPresent) {
            *out = instruction->sourceModifier[2];
            ++out;
        }
        if (instruction->source[2].bits.relativeAddress) {
            *out = instruction->sourceRelative[2];
            ++out;
        }
        return out;
    case 0:
    case 4:
    case 5:
        break;
    default:
        return out;
    }
    if (control == 0) {
        ((OpCode_82B70070 *)out)->code = 13;
        ((OpCode_82B70070 *)out)->control = 1;
        ++out;
    } else if (control == 5) {
        ((OpCode_82B70070 *)out)->code = 13;
        ((OpCode_82B70070 *)out)->control = 2;
        ++out;
    } else {
        ((OpCode_82B70070 *)out)->code = 13;
        ((OpCode_82B70070 *)out)->control = 3;
        ++out;
    }
    reg = (Register_82B70070 *)out;
    reg->bits.registerNum = instruction->destination.bits.registerNum;
    reg->bits.registerType = instruction->destination.bits.registerType;
    reg->bits.relativeAddress = instruction->destination.bits.relativeAddress;
    reg->bits.modifierPresent = instruction->destination.bits.modifierPresent;
    ++out;
    if (instruction->destination.bits.modifierPresent) {
        *out = instruction->destinationModifier;
        ++out;
    }
    if (instruction->destination.bits.relativeAddress) {
        *out = instruction->destinationRelative;
        ++out;
    }
    reg = (Register_82B70070 *)out;
    reg->bits.registerNum = temporary;
    reg->bits.registerType = 4;
    reg->bits.modifierPresent = 0;
    reg->bits.relativeAddress = 0;
    ++out;
    reg = (Register_82B70070 *)out;
    reg->bits.registerNum = instruction->source[2].bits.registerNum;
    reg->bits.registerType = instruction->source[2].bits.registerType;
    reg->bits.relativeAddress = instruction->source[2].bits.relativeAddress;
    reg->bits.modifierPresent = instruction->source[2].bits.modifierPresent;
    ++out;
    if (instruction->source[2].bits.modifierPresent) {
        *out = instruction->sourceModifier[2];
        ++out;
    }
    if (instruction->source[2].bits.relativeAddress) {
        *out = instruction->sourceRelative[2];
        ++out;
    }
    reg = (Register_82B70070 *)out;
    reg->bits.registerNum = instruction->source[1].bits.registerNum;
    reg->bits.registerType = instruction->source[1].bits.registerType;
    reg->bits.relativeAddress = instruction->source[1].bits.relativeAddress;
    reg->bits.modifierPresent = instruction->source[1].bits.modifierPresent;
    ++out;
    if (instruction->source[1].bits.modifierPresent) {
        *out = instruction->sourceModifier[1];
        ++out;
    }
    if (instruction->source[1].bits.relativeAddress) {
        *out = instruction->sourceRelative[1];
        ++out;
    }
    return out;
}
