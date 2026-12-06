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

unsigned int *fn_82B72678(void *context, Instruction_82B70420 *instruction, unsigned int *out)
{
    unsigned short temp;

    temp = fn_82B6EA60(context);

    ((OpCode_82B70420 *)out)->code = 0x51;
    ((OpCode_82B70420 *)out)->control = instruction->opcode.control;
    out++;
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;
    *out = 0;
    ((DestinationModifier_82B70420 *)out)->maskX = 1;
    out++;
    ((Register_82B70420 *)out)->registerNum = instruction->source[1].registerNum;
    ((Register_82B70420 *)out)->registerType = instruction->source[1].registerType;
    ((Register_82B70420 *)out)->relativeAddress = instruction->source[1].relativeAddress;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B70420 *)out)->swizzleX = 0;
    ((SourceModifier_82B70420 *)out)->swizzleY = 0;
    ((SourceModifier_82B70420 *)out)->swizzleZ = 0;
    ((SourceModifier_82B70420 *)out)->swizzleW = 0;
    ((SourceModifier_82B70420 *)out)->negateX = instruction->sourceModifier[1].negateX;
    ((SourceModifier_82B70420 *)out)->negateY = instruction->sourceModifier[1].negateX;
    ((SourceModifier_82B70420 *)out)->negateZ = instruction->sourceModifier[1].negateX;
    ((SourceModifier_82B70420 *)out)->negateW = instruction->sourceModifier[1].negateX;
    ((SourceModifier_82B70420 *)out)->flag20 = instruction->sourceModifier[1].flag20;
    out++;
    if (instruction->source[1].relativeAddress) {
        *out = instruction->sourceRelative[1];
        out++;
    }

    ((OpCode_82B70420 *)out)->code = 0x51;
    ((OpCode_82B70420 *)out)->control = instruction->opcode.control;
    out++;
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;
    *out = 0;
    ((DestinationModifier_82B70420 *)out)->maskY = 1;
    out++;
    ((Register_82B70420 *)out)->registerNum = instruction->source[1].registerNum;
    ((Register_82B70420 *)out)->registerType = instruction->source[1].registerType;
    ((Register_82B70420 *)out)->relativeAddress = instruction->source[1].relativeAddress;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B70420 *)out)->swizzleX = 1;
    ((SourceModifier_82B70420 *)out)->swizzleY = 1;
    ((SourceModifier_82B70420 *)out)->swizzleZ = 1;
    ((SourceModifier_82B70420 *)out)->swizzleW = 1;
    ((SourceModifier_82B70420 *)out)->negateX = instruction->sourceModifier[1].negateY;
    ((SourceModifier_82B70420 *)out)->negateY = instruction->sourceModifier[1].negateY;
    ((SourceModifier_82B70420 *)out)->negateZ = instruction->sourceModifier[1].negateY;
    ((SourceModifier_82B70420 *)out)->negateW = instruction->sourceModifier[1].negateY;
    ((SourceModifier_82B70420 *)out)->flag20 = instruction->sourceModifier[1].flag20;
    out++;
    if (instruction->source[1].relativeAddress) {
        *out = instruction->sourceRelative[1];
        out++;
    }

    ((OpCode_82B70420 *)out)->code = 0x51;
    ((OpCode_82B70420 *)out)->control = instruction->opcode.control;
    out++;
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;
    *out = 0;
    ((DestinationModifier_82B70420 *)out)->maskZ = 1;
    out++;
    ((Register_82B70420 *)out)->registerNum = instruction->source[1].registerNum;
    ((Register_82B70420 *)out)->registerType = instruction->source[1].registerType;
    ((Register_82B70420 *)out)->relativeAddress = instruction->source[1].relativeAddress;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B70420 *)out)->swizzleX = 2;
    ((SourceModifier_82B70420 *)out)->swizzleY = 2;
    ((SourceModifier_82B70420 *)out)->swizzleZ = 2;
    ((SourceModifier_82B70420 *)out)->swizzleW = 2;
    ((SourceModifier_82B70420 *)out)->negateX = instruction->sourceModifier[1].negateZ;
    ((SourceModifier_82B70420 *)out)->negateY = instruction->sourceModifier[1].negateZ;
    ((SourceModifier_82B70420 *)out)->negateZ = instruction->sourceModifier[1].negateZ;
    ((SourceModifier_82B70420 *)out)->negateW = instruction->sourceModifier[1].negateZ;
    ((SourceModifier_82B70420 *)out)->flag20 = instruction->sourceModifier[1].flag20;
    out++;
    if (instruction->source[1].relativeAddress) {
        *out = instruction->sourceRelative[1];
        out++;
    }

    ((OpCode_82B70420 *)out)->code = 0x51;
    ((OpCode_82B70420 *)out)->control = instruction->opcode.control;
    out++;
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;
    *out = 0;
    ((DestinationModifier_82B70420 *)out)->maskW = 1;
    out++;
    ((Register_82B70420 *)out)->registerNum = instruction->source[1].registerNum;
    ((Register_82B70420 *)out)->registerType = instruction->source[1].registerType;
    ((Register_82B70420 *)out)->relativeAddress = instruction->source[1].relativeAddress;
    ((Register_82B70420 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B70420 *)out)->swizzleX = 3;
    ((SourceModifier_82B70420 *)out)->swizzleY = 3;
    ((SourceModifier_82B70420 *)out)->swizzleZ = 3;
    ((SourceModifier_82B70420 *)out)->swizzleW = 3;
    ((SourceModifier_82B70420 *)out)->negateX = instruction->sourceModifier[1].negateW;
    ((SourceModifier_82B70420 *)out)->negateY = instruction->sourceModifier[1].negateW;
    ((SourceModifier_82B70420 *)out)->negateZ = instruction->sourceModifier[1].negateW;
    ((SourceModifier_82B70420 *)out)->negateW = instruction->sourceModifier[1].negateW;
    ((SourceModifier_82B70420 *)out)->flag20 = instruction->sourceModifier[1].flag20;
    out++;
    if (instruction->source[1].relativeAddress) {
        *out = instruction->sourceRelative[1];
        out++;
    }

    ((OpCode_82B70420 *)out)->code = 0x49;
    ((OpCode_82B70420 *)out)->control = 0;
    out++;
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 0;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;
    *(Register_82B70420 *)out = instruction->source[0];
    out++;
    if (instruction->source[0].modifierPresent) {
        *(SourceModifier_82B70420 *)out = instruction->sourceModifier[0];
        out++;
    }
    if (instruction->source[0].relativeAddress) {
        *out = instruction->sourceRelative[0];
        out++;
    }
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 0;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;

    ((OpCode_82B70420 *)out)->code = 0x63;
    ((OpCode_82B70420 *)out)->control = 0;
    out++;
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 0;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 0;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;

    ((OpCode_82B70420 *)out)->code = 0x49;
    ((OpCode_82B70420 *)out)->control = 0;
    out++;
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 0;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 0;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;
    *(Register_82B70420 *)out = instruction->source[1];
    out++;
    if (instruction->source[1].modifierPresent) {
        *(SourceModifier_82B70420 *)out = instruction->sourceModifier[1];
        out++;
    }
    if (instruction->source[1].relativeAddress) {
        *out = instruction->sourceRelative[1];
        out++;
    }

    ((OpCode_82B70420 *)out)->code = 0x49;
    ((OpCode_82B70420 *)out)->control = 0;
    out++;
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 0;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    out++;
    *(Register_82B70420 *)out = instruction->source[0];
    out++;
    if (instruction->source[0].modifierPresent) {
        *(SourceModifier_82B70420 *)out = instruction->sourceModifier[0];
        out++;
    }
    if (instruction->source[0].relativeAddress) {
        *out = instruction->sourceRelative[0];
        out++;
    }
    ((Register_82B70420 *)out)->registerNum = temp;
    ((Register_82B70420 *)out)->registerType = 4;
    ((Register_82B70420 *)out)->modifierPresent = 0;
    ((Register_82B70420 *)out)->relativeAddress = 0;
    return out + 1;
}
