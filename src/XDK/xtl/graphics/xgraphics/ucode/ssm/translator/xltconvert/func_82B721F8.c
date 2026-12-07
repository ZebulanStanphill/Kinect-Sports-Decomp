#define SSM_ASSERT(e, line)                                                                                  \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\translator" \
                "\\xltconvert.cpp",                                                                          \
                line)

typedef struct OpCode_82B721F8 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B721F8;

typedef union Register_82B721F8 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register_82B721F8;

typedef union SourceModifier_82B721F8 {
    unsigned int word;

    struct {
        unsigned int other0 : 8;
        unsigned int component : 3;
        unsigned int other1 : 5;
        unsigned int negateW : 1;
        unsigned int swizzleW : 3;
        unsigned int negateZ : 1;
        unsigned int swizzleZ : 3;
        unsigned int negateY : 1;
        unsigned int swizzleY : 3;
        unsigned int negateX : 1;
        unsigned int swizzleX : 3;
    } bits;
} SourceModifier_82B721F8;

typedef struct DestinationModifier_82B721F8 {
    unsigned int reserved : 19;
    unsigned int shiftScale : 4;
    unsigned int clamp : 1;
    unsigned int maskW : 2;
    unsigned int maskZ : 2;
    unsigned int maskY : 2;
    unsigned int maskX : 2;
} DestinationModifier_82B721F8;

typedef struct Instruction_82B721F8 {
    OpCode_82B721F8 opcode;                           /* 0x00 */
    Register_82B721F8 destination;                    /* 0x04 */
    DestinationModifier_82B721F8 destinationModifier; /* 0x08 */
    unsigned int destinationRelative;                 /* 0x0C */
    Register_82B721F8 source[2];                      /* 0x10 */
    unsigned int pad18;
    SourceModifier_82B721F8 sourceModifier[2]; /* 0x1C */
    unsigned int pad24;
    unsigned int sourceRelative[2]; /* 0x28 */
} Instruction_82B721F8;

extern void fn_82AB15D0(int level, const char *format, const char *expression, const char *file,
                        unsigned int line);

/* Expands a matrix-multiply macro instruction into one dot product per row. */
unsigned int *fn_82B721F8(const Instruction_82B721F8 *instruction, unsigned int *out)
{
    unsigned int rows = 4;
    unsigned int row;

    switch (instruction->opcode.control) {
    default:
        SSM_ASSERT(0, 0x164c);
        break;
    case 4:
        rows = 3;
    case 3:
        rows--;
    case 2:
        for (row = 0; row < rows; row++) {
            ((OpCode_82B721F8 *)out)->code = 0x22;
            ((OpCode_82B721F8 *)out)->control = 0;
            ++out;
            ((Register_82B721F8 *)out)->bits.registerNum = instruction->destination.bits.registerNum;
            ((Register_82B721F8 *)out)->bits.registerType = instruction->destination.bits.registerType;
            ((Register_82B721F8 *)out)->bits.relativeAddress = instruction->destination.bits.relativeAddress;
            ((Register_82B721F8 *)out)->bits.modifierPresent = 1;
            ++out;
            ((DestinationModifier_82B721F8 *)out)->clamp = instruction->destinationModifier.clamp;
            ((DestinationModifier_82B721F8 *)out)->shiftScale = instruction->destinationModifier.shiftScale;
            ((DestinationModifier_82B721F8 *)out)->maskX =
                row == 0 ? instruction->destinationModifier.maskX : 0;
            ((DestinationModifier_82B721F8 *)out)->maskY =
                row == 1 ? instruction->destinationModifier.maskY : 0;
            ((DestinationModifier_82B721F8 *)out)->maskZ =
                row == 2 ? instruction->destinationModifier.maskZ : 0;
            ((DestinationModifier_82B721F8 *)out)->maskW =
                row == 3 ? instruction->destinationModifier.maskW : 0;
            ++out;
            if (instruction->destination.bits.relativeAddress) {
                *out = instruction->destinationRelative;
                ++out;
            }
            ((Register_82B721F8 *)out)->bits.registerNum = instruction->source[0].bits.registerNum;
            ((Register_82B721F8 *)out)->bits.registerType = instruction->source[0].bits.registerType;
            ((Register_82B721F8 *)out)->bits.relativeAddress = instruction->source[0].bits.relativeAddress;
            ((Register_82B721F8 *)out)->bits.modifierPresent = instruction->source[0].bits.modifierPresent;
            ++out;
            if (instruction->source[0].bits.modifierPresent) {
                *out = instruction->sourceModifier[0].word;
                ++out;
            }
            if (instruction->source[0].bits.relativeAddress) {
                *out = instruction->sourceRelative[0];
                ++out;
            }
            ((Register_82B721F8 *)out)->bits.registerNum = instruction->source[1].bits.registerNum + row;
            ((Register_82B721F8 *)out)->bits.registerType = instruction->source[1].bits.registerType;
            ((Register_82B721F8 *)out)->bits.relativeAddress = instruction->source[1].bits.relativeAddress;
            ((Register_82B721F8 *)out)->bits.modifierPresent = instruction->source[1].bits.modifierPresent;
            ++out;
            if (instruction->source[1].bits.modifierPresent) {
                *out = instruction->sourceModifier[1].word;
                ++out;
            }
            if (instruction->source[1].bits.relativeAddress) {
                *out = instruction->sourceRelative[1];
                ++out;
            }
        }
        break;
    case 1:
        rows = 3;
    case 0:
        for (row = 0; row < rows; row++) {
            ((OpCode_82B721F8 *)out)->code = 0x23;
            ((OpCode_82B721F8 *)out)->control = 0;
            ++out;
            ((Register_82B721F8 *)out)->bits.registerNum = instruction->destination.bits.registerNum;
            ((Register_82B721F8 *)out)->bits.registerType = instruction->destination.bits.registerType;
            ((Register_82B721F8 *)out)->bits.relativeAddress = instruction->destination.bits.relativeAddress;
            ((Register_82B721F8 *)out)->bits.modifierPresent = 1;
            ++out;
            ((DestinationModifier_82B721F8 *)out)->clamp = instruction->destinationModifier.clamp;
            ((DestinationModifier_82B721F8 *)out)->shiftScale = instruction->destinationModifier.shiftScale;
            ((DestinationModifier_82B721F8 *)out)->maskX =
                row == 0 ? instruction->destinationModifier.maskX : 0;
            ((DestinationModifier_82B721F8 *)out)->maskY =
                row == 1 ? instruction->destinationModifier.maskY : 0;
            ((DestinationModifier_82B721F8 *)out)->maskZ =
                row == 2 ? instruction->destinationModifier.maskZ : 0;
            ((DestinationModifier_82B721F8 *)out)->maskW =
                row == 3 ? instruction->destinationModifier.maskW : 0;
            ++out;
            if (instruction->destination.bits.relativeAddress) {
                *out = instruction->destinationRelative;
                ++out;
            }
            ((Register_82B721F8 *)out)->bits.registerNum = instruction->source[0].bits.registerNum;
            ((Register_82B721F8 *)out)->bits.registerType = instruction->source[0].bits.registerType;
            ((Register_82B721F8 *)out)->bits.relativeAddress = instruction->source[0].bits.relativeAddress;
            ((Register_82B721F8 *)out)->bits.modifierPresent = instruction->source[0].bits.modifierPresent;
            ++out;
            if (instruction->source[0].bits.modifierPresent) {
                *out = instruction->sourceModifier[0].word;
                ++out;
            }
            if (instruction->source[0].bits.relativeAddress) {
                *out = instruction->sourceRelative[0];
                ++out;
            }
            ((Register_82B721F8 *)out)->bits.registerNum = instruction->source[1].bits.registerNum + row;
            ((Register_82B721F8 *)out)->bits.registerType = instruction->source[1].bits.registerType;
            ((Register_82B721F8 *)out)->bits.relativeAddress = instruction->source[1].bits.relativeAddress;
            ((Register_82B721F8 *)out)->bits.modifierPresent = instruction->source[1].bits.modifierPresent;
            ++out;
            if (instruction->source[1].bits.modifierPresent) {
                *out = instruction->sourceModifier[1].word;
                ++out;
            }
            if (instruction->source[1].bits.relativeAddress) {
                *out = instruction->sourceRelative[1];
                ++out;
            }
        }
        break;
    }
    return out;
}
