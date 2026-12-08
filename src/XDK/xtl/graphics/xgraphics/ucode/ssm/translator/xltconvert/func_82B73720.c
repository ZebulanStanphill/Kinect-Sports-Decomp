/* IL tokens; the first bit-field is the most significant one on this target. */
typedef struct OpCode_82B73720 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B73720;

typedef struct Register_82B73720 {
    unsigned int header : 8;
    unsigned int relativeAddress : 1;
    unsigned int modifierPresent : 1;
    unsigned int registerType : 6;
    unsigned int registerNum : 16;
} Register_82B73720;

typedef struct SourceModifier_82B73720 {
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
} SourceModifier_82B73720;

typedef struct DestinationModifier_82B73720 {
    unsigned int reserved : 19;
    unsigned int shiftScale : 4;
    unsigned int clamp : 1;
    unsigned int maskW : 2;
    unsigned int maskZ : 2;
    unsigned int maskY : 2;
    unsigned int maskX : 2;
} DestinationModifier_82B73720;

typedef struct Instruction_82B73720 {
    OpCode_82B73720 opcode;                           /* 0x00 */
    Register_82B73720 destination;                    /* 0x04 */
    DestinationModifier_82B73720 destinationModifier; /* 0x08 */
    unsigned int destinationRelative;                 /* 0x0C */
    Register_82B73720 source[2];                      /* 0x10 */
    unsigned int pad18;
    SourceModifier_82B73720 sourceModifier[2]; /* 0x1C */
    unsigned int pad24;
    unsigned int sourceRelative[2]; /* 0x28 */
} Instruction_82B73720;

extern unsigned int fn_82B6EA60(void *context);

unsigned int *fn_82B73720(void *context, Instruction_82B73720 *instruction, unsigned int *out)
{
    unsigned int temp;

    temp = fn_82B6EA60(context);

    ((OpCode_82B73720 *)out)->code = 0x49;
    ((OpCode_82B73720 *)out)->control = 0;
    out++;
    ((Register_82B73720 *)out)->registerNum = temp;
    ((Register_82B73720 *)out)->registerType = 4;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    ((Register_82B73720 *)out)->relativeAddress = 0;
    out++;
    *out = 0;
    ((DestinationModifier_82B73720 *)out)->maskZ = 1;
    out++;
    ((Register_82B73720 *)out)->registerNum = instruction->source[0].registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->source[0].registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->source[0].relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B73720 *)out)->swizzleY = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B73720 *)out)->swizzleZ = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B73720 *)out)->swizzleW = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B73720 *)out)->negateX = instruction->sourceModifier[0].negateX;
    ((SourceModifier_82B73720 *)out)->negateY = instruction->sourceModifier[0].negateY;
    ((SourceModifier_82B73720 *)out)->negateZ = instruction->sourceModifier[0].negateZ;
    ((SourceModifier_82B73720 *)out)->negateW = instruction->sourceModifier[0].negateW;
    ((SourceModifier_82B73720 *)out)->flag20 = instruction->sourceModifier[0].flag20;
    out++;
    if (instruction->source[0].relativeAddress) {
        *out = instruction->sourceRelative[0];
        out++;
    }
    ((Register_82B73720 *)out)->registerNum = instruction->source[0].registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->source[0].registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->source[0].relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B73720 *)out)->swizzleY = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B73720 *)out)->swizzleZ = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B73720 *)out)->swizzleW = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B73720 *)out)->negateX = instruction->sourceModifier[0].negateX;
    ((SourceModifier_82B73720 *)out)->negateY = instruction->sourceModifier[0].negateY;
    ((SourceModifier_82B73720 *)out)->negateZ = instruction->sourceModifier[0].negateZ;
    ((SourceModifier_82B73720 *)out)->negateW = instruction->sourceModifier[0].negateW;
    ((SourceModifier_82B73720 *)out)->flag20 = instruction->sourceModifier[0].flag20;
    out++;
    if (instruction->source[0].relativeAddress) {
        *out = instruction->sourceRelative[0];
        out++;
    }

    ((OpCode_82B73720 *)out)->code = 0x40;
    ((OpCode_82B73720 *)out)->control = 0;
    out++;
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    *out = 0;
    ((DestinationModifier_82B73720 *)out)->maskX = 1;
    ((DestinationModifier_82B73720 *)out)->maskY = 1;
    out++;
    if (instruction->destination.relativeAddress) {
        *out = instruction->destinationRelative;
        out++;
    }
    ((Register_82B73720 *)out)->registerNum = temp;
    ((Register_82B73720 *)out)->registerType = 4;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    ((Register_82B73720 *)out)->relativeAddress = 0;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 2;
    ((SourceModifier_82B73720 *)out)->swizzleY = 2;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 2;
    ((SourceModifier_82B73720 *)out)->swizzleW = 2;
    out++;
    ((Register_82B73720 *)out)->registerNum = 8;
    ((Register_82B73720 *)out)->registerType = 1;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    ((Register_82B73720 *)out)->relativeAddress = 0;
    ((Register_82B73720 *)out)->header = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 0;
    ((SourceModifier_82B73720 *)out)->swizzleY = 1;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 1;
    ((SourceModifier_82B73720 *)out)->swizzleW = 1;
    out++;
    ((Register_82B73720 *)out)->registerNum = 8;
    ((Register_82B73720 *)out)->registerType = 1;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    ((Register_82B73720 *)out)->relativeAddress = 0;
    ((Register_82B73720 *)out)->header = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 3;
    ((SourceModifier_82B73720 *)out)->swizzleY = 2;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 2;
    ((SourceModifier_82B73720 *)out)->swizzleW = 2;
    out++;

    ((OpCode_82B73720 *)out)->code = 0x40;
    ((OpCode_82B73720 *)out)->control = 0;
    out++;
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    *out = 0;
    ((DestinationModifier_82B73720 *)out)->maskX = 1;
    ((DestinationModifier_82B73720 *)out)->maskY = 1;
    out++;
    if (instruction->destination.relativeAddress) {
        *out = instruction->destinationRelative;
        out++;
    }
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 0;
    ((SourceModifier_82B73720 *)out)->swizzleY = 1;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 1;
    ((SourceModifier_82B73720 *)out)->swizzleW = 1;
    out++;
    ((Register_82B73720 *)out)->registerNum = temp;
    ((Register_82B73720 *)out)->registerType = 4;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    ((Register_82B73720 *)out)->relativeAddress = 0;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 2;
    ((SourceModifier_82B73720 *)out)->swizzleY = 2;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 2;
    ((SourceModifier_82B73720 *)out)->swizzleW = 2;
    out++;
    ((Register_82B73720 *)out)->registerNum = 9;
    ((Register_82B73720 *)out)->registerType = 1;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    ((Register_82B73720 *)out)->relativeAddress = 0;
    ((Register_82B73720 *)out)->header = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 0;
    ((SourceModifier_82B73720 *)out)->swizzleY = 1;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 1;
    ((SourceModifier_82B73720 *)out)->swizzleW = 1;
    out++;

    ((OpCode_82B73720 *)out)->code = 0x40;
    ((OpCode_82B73720 *)out)->control = 0;
    out++;
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    *out = 0;
    ((DestinationModifier_82B73720 *)out)->maskX = 1;
    ((DestinationModifier_82B73720 *)out)->maskY = 1;
    out++;
    if (instruction->destination.relativeAddress) {
        *out = instruction->destinationRelative;
        out++;
    }
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 0;
    ((SourceModifier_82B73720 *)out)->swizzleY = 1;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 1;
    ((SourceModifier_82B73720 *)out)->swizzleW = 1;
    out++;
    ((Register_82B73720 *)out)->registerNum = temp;
    ((Register_82B73720 *)out)->registerType = 4;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    ((Register_82B73720 *)out)->relativeAddress = 0;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 2;
    ((SourceModifier_82B73720 *)out)->swizzleY = 2;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 2;
    ((SourceModifier_82B73720 *)out)->swizzleW = 2;
    out++;
    ((Register_82B73720 *)out)->registerNum = 9;
    ((Register_82B73720 *)out)->registerType = 1;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    ((Register_82B73720 *)out)->relativeAddress = 0;
    ((Register_82B73720 *)out)->header = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 3;
    ((SourceModifier_82B73720 *)out)->swizzleY = 2;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 2;
    ((SourceModifier_82B73720 *)out)->swizzleW = 2;
    out++;

    ((OpCode_82B73720 *)out)->code = 0x49;
    ((OpCode_82B73720 *)out)->control = 0;
    out++;
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    *out = 0;
    ((DestinationModifier_82B73720 *)out)->maskX = 1;
    out++;
    if (instruction->destination.relativeAddress) {
        *out = instruction->destinationRelative;
        out++;
    }
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 0;
    ((SourceModifier_82B73720 *)out)->swizzleY = 0;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 0;
    ((SourceModifier_82B73720 *)out)->swizzleW = 0;
    out++;
    ((Register_82B73720 *)out)->registerNum = instruction->source[0].registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->source[0].registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->source[0].relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B73720 *)out)->swizzleY = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B73720 *)out)->swizzleZ = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B73720 *)out)->swizzleW = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B73720 *)out)->negateX = instruction->sourceModifier[0].negateX;
    ((SourceModifier_82B73720 *)out)->negateY = instruction->sourceModifier[0].negateY;
    ((SourceModifier_82B73720 *)out)->negateZ = instruction->sourceModifier[0].negateZ;
    ((SourceModifier_82B73720 *)out)->negateW = instruction->sourceModifier[0].negateW;
    ((SourceModifier_82B73720 *)out)->flag20 = instruction->sourceModifier[0].flag20;
    out++;
    if (instruction->source[0].relativeAddress) {
        *out = instruction->sourceRelative[0];
        out++;
    }

    ((OpCode_82B73720 *)out)->code = 0x49;
    ((OpCode_82B73720 *)out)->control = 0;
    out++;
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    *out = 0;
    ((DestinationModifier_82B73720 *)out)->maskX = 1;
    ((DestinationModifier_82B73720 *)out)->maskY = 1;
    out++;
    if (instruction->destination.relativeAddress) {
        *out = instruction->destinationRelative;
        out++;
    }
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 0;
    ((SourceModifier_82B73720 *)out)->swizzleY = 1;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 1;
    ((SourceModifier_82B73720 *)out)->swizzleW = 1;
    out++;
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 0;
    ((SourceModifier_82B73720 *)out)->swizzleY = 0;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 0;
    ((SourceModifier_82B73720 *)out)->swizzleW = 0;
    out++;

    ((OpCode_82B73720 *)out)->code = 3;
    ((OpCode_82B73720 *)out)->control = 0;
    out++;
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    *out = 0;
    ((DestinationModifier_82B73720 *)out)->maskX = 1;
    ((DestinationModifier_82B73720 *)out)->maskY = 1;
    out++;
    if (instruction->destination.relativeAddress) {
        *out = instruction->destinationRelative;
        out++;
    }
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 0;
    ((SourceModifier_82B73720 *)out)->swizzleY = 1;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 1;
    ((SourceModifier_82B73720 *)out)->swizzleW = 1;
    out++;
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 0;
    ((SourceModifier_82B73720 *)out)->swizzleY = 1;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 1;
    ((SourceModifier_82B73720 *)out)->swizzleW = 1;
    out++;

    ((OpCode_82B73720 *)out)->code = 3;
    ((OpCode_82B73720 *)out)->control = 0;
    out++;
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    *out = 0;
    ((DestinationModifier_82B73720 *)out)->maskX = 1;
    out++;
    if (instruction->destination.relativeAddress) {
        *out = instruction->destinationRelative;
        out++;
    }
    ((Register_82B73720 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B73720 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B73720 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 0;
    ((SourceModifier_82B73720 *)out)->swizzleY = 1;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 1;
    ((SourceModifier_82B73720 *)out)->swizzleW = 1;
    ((SourceModifier_82B73720 *)out)->negateX = 1;
    ((SourceModifier_82B73720 *)out)->negateY = 1;
    ((SourceModifier_82B73720 *)out)->negateZ = 1;
    ((SourceModifier_82B73720 *)out)->negateW = 1;
    out++;
    ((Register_82B73720 *)out)->registerNum = 9;
    ((Register_82B73720 *)out)->registerType = 1;
    ((Register_82B73720 *)out)->modifierPresent = 1;
    ((Register_82B73720 *)out)->relativeAddress = 0;
    ((Register_82B73720 *)out)->header = 1;
    out++;
    ((SourceModifier_82B73720 *)out)->swizzleX = 2;
    ((SourceModifier_82B73720 *)out)->swizzleY = 2;
    ((SourceModifier_82B73720 *)out)->swizzleZ = 2;
    ((SourceModifier_82B73720 *)out)->swizzleW = 2;
    out++;
    return out;
}
