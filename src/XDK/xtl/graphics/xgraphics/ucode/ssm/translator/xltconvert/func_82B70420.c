/* IL tokens; the first bit-field is the most significant one on this target. */
typedef struct OpCode_82B70420 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B70420;

typedef struct Register_82B70420 {
    unsigned int header : 8;
    unsigned int relativeAddress : 1;
    unsigned int modifierPresent : 1;
    unsigned int registerType : 6;
    unsigned int registerNum : 16;
} Register_82B70420;

typedef struct SourceModifier_82B70420 {
    unsigned int reserved : 11;
    unsigned int flag20 : 1;
    unsigned int other : 4;
    unsigned int negateW : 1;
    unsigned int swizzleW : 3;
    unsigned int negateZ : 1;
    unsigned int swizzleZ : 3;
    unsigned int negateY : 1;
    unsigned int swizzleY : 3;
    unsigned int negateX : 1;
    unsigned int swizzleX : 3;
} SourceModifier_82B70420;

typedef struct DestinationModifier_82B70420 {
    unsigned int reserved : 19;
    unsigned int shiftScale : 4;
    unsigned int clamp : 1;
    unsigned int maskW : 2;
    unsigned int maskZ : 2;
    unsigned int maskY : 2;
    unsigned int maskX : 2;
} DestinationModifier_82B70420;

typedef struct Instruction_82B70420 {
    OpCode_82B70420 opcode;                           /* 0x00 */
    Register_82B70420 destination;                    /* 0x04 */
    DestinationModifier_82B70420 destinationModifier; /* 0x08 */
    unsigned int destinationRelative;                 /* 0x0C */
    Register_82B70420 source[2];                      /* 0x10 */
    unsigned int pad18;
    SourceModifier_82B70420 sourceModifier[2]; /* 0x1C */
    unsigned int pad24;
    unsigned int sourceRelative[2]; /* 0x28 */
} Instruction_82B70420;

extern unsigned int fn_82B6EA60(void *context);

unsigned int *fn_82B70420(void *context, Instruction_82B70420 *instruction, unsigned int *out)
{
    unsigned short temp;
    Register_82B70420 *destination;

    temp = fn_82B6EA60(context);

    ((OpCode_82B70420 *)out)->code = 0x49;
    ((OpCode_82B70420 *)out)->control = 0;
    out++;
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 0;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;
    ((Register_82B70420 *)out)->registerNum = instruction->source[0].registerNum;
    ((Register_82B70420 *)out)->registerType = instruction->source[0].registerType;
    ((Register_82B70420 *)out)->relativeAddress = instruction->source[0].relativeAddress;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B70420 *)out)->swizzleX = 2;
    ((SourceModifier_82B70420 *)out)->swizzleY = 0;
    ((SourceModifier_82B70420 *)out)->swizzleZ = 1;
    ((SourceModifier_82B70420 *)out)->swizzleW = 3;
    ((SourceModifier_82B70420 *)out)->negateX = instruction->sourceModifier[0].negateZ;
    ((SourceModifier_82B70420 *)out)->negateY = instruction->sourceModifier[0].negateX;
    ((SourceModifier_82B70420 *)out)->negateZ = instruction->sourceModifier[0].negateY;
    ((SourceModifier_82B70420 *)out)->negateW = instruction->sourceModifier[0].negateW;
    ((SourceModifier_82B70420 *)out)->flag20 = instruction->sourceModifier[0].flag20;
    out++;
    if (instruction->source[0].relativeAddress) {
        *out = instruction->sourceRelative[0];
        out++;
    }
    ((Register_82B70420 *)out)->registerNum = instruction->source[1].registerNum;
    ((Register_82B70420 *)out)->registerType = instruction->source[1].registerType;
    ((Register_82B70420 *)out)->relativeAddress = instruction->source[1].relativeAddress;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B70420 *)out)->swizzleX = 1;
    ((SourceModifier_82B70420 *)out)->swizzleY = 2;
    ((SourceModifier_82B70420 *)out)->swizzleZ = 0;
    ((SourceModifier_82B70420 *)out)->swizzleW = 3;
    ((SourceModifier_82B70420 *)out)->negateX = instruction->sourceModifier[1].negateY;
    ((SourceModifier_82B70420 *)out)->negateY = instruction->sourceModifier[1].negateZ;
    ((SourceModifier_82B70420 *)out)->negateZ = instruction->sourceModifier[1].negateX;
    ((SourceModifier_82B70420 *)out)->negateW = instruction->sourceModifier[1].negateW;
    ((SourceModifier_82B70420 *)out)->flag20 = instruction->sourceModifier[1].flag20;
    out++;
    if (instruction->source[1].relativeAddress) {
        *out = instruction->sourceRelative[1];
        out++;
    }

    ((OpCode_82B70420 *)out)->code = 0x40;
    ((OpCode_82B70420 *)out)->control = 0;
    out++;
    destination = &instruction->destination;
    ((Register_82B70420 *)out)->registerNum = destination->registerNum;
    ((Register_82B70420 *)out)->registerType = destination->registerType;
    ((Register_82B70420 *)out)->relativeAddress = destination->relativeAddress;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    out++;
    *out = 0;
    ((DestinationModifier_82B70420 *)out)->maskX = instruction->destinationModifier.maskX;
    ((DestinationModifier_82B70420 *)out)->maskY = instruction->destinationModifier.maskY;
    ((DestinationModifier_82B70420 *)out)->maskZ = instruction->destinationModifier.maskZ;
    out++;
    if (destination->relativeAddress) {
        *out = instruction->destinationRelative;
        out++;
    }
    ((Register_82B70420 *)out)->registerNum = instruction->source[0].registerNum;
    ((Register_82B70420 *)out)->registerType = instruction->source[0].registerType;
    ((Register_82B70420 *)out)->relativeAddress = instruction->source[0].relativeAddress;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B70420 *)out)->swizzleX = 1;
    ((SourceModifier_82B70420 *)out)->swizzleY = 2;
    ((SourceModifier_82B70420 *)out)->swizzleZ = 0;
    ((SourceModifier_82B70420 *)out)->swizzleW = 3;
    ((SourceModifier_82B70420 *)out)->negateX = instruction->sourceModifier[0].negateZ;
    ((SourceModifier_82B70420 *)out)->negateY = instruction->sourceModifier[0].negateX;
    ((SourceModifier_82B70420 *)out)->negateZ = instruction->sourceModifier[0].negateY;
    ((SourceModifier_82B70420 *)out)->negateW = instruction->sourceModifier[0].negateW;
    ((SourceModifier_82B70420 *)out)->flag20 = instruction->sourceModifier[0].flag20;
    out++;
    if (instruction->source[0].relativeAddress) {
        *out = instruction->sourceRelative[0];
        out++;
    }
    ((Register_82B70420 *)out)->registerNum = instruction->source[1].registerNum;
    ((Register_82B70420 *)out)->registerType = instruction->source[1].registerType;
    ((Register_82B70420 *)out)->relativeAddress = instruction->source[1].relativeAddress;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B70420 *)out)->swizzleX = 2;
    ((SourceModifier_82B70420 *)out)->swizzleY = 0;
    ((SourceModifier_82B70420 *)out)->swizzleZ = 1;
    ((SourceModifier_82B70420 *)out)->swizzleW = 3;
    ((SourceModifier_82B70420 *)out)->negateX = instruction->sourceModifier[1].negateY;
    ((SourceModifier_82B70420 *)out)->negateY = instruction->sourceModifier[1].negateZ;
    ((SourceModifier_82B70420 *)out)->negateZ = instruction->sourceModifier[1].negateX;
    ((SourceModifier_82B70420 *)out)->negateW = instruction->sourceModifier[1].negateW;
    ((SourceModifier_82B70420 *)out)->flag20 = instruction->sourceModifier[1].flag20;
    out++;
    if (instruction->source[1].relativeAddress) {
        *out = instruction->sourceRelative[1];
        out++;
    }
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;
    ((SourceModifier_82B70420 *)out)->swizzleX = 0;
    ((SourceModifier_82B70420 *)out)->negateX = 1;
    ((SourceModifier_82B70420 *)out)->swizzleY = 1;
    ((SourceModifier_82B70420 *)out)->negateY = 1;
    ((SourceModifier_82B70420 *)out)->swizzleZ = 2;
    ((SourceModifier_82B70420 *)out)->negateZ = 1;
    ((SourceModifier_82B70420 *)out)->swizzleW = 3;
    ((SourceModifier_82B70420 *)out)->negateW = 1;
    return out + 1;
}
