/* IL tokens; the first bit-field is the most significant one on this target. */
typedef struct OpCode_82B72FC8 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int secModifierPresent : 1;
    unsigned int control : 12;
    unsigned int code : 16;
} OpCode_82B72FC8;

typedef struct Register_82B72FC8 {
    unsigned int header : 8;
    unsigned int relativeAddress : 1;
    unsigned int modifierPresent : 1;
    unsigned int registerType : 6;
    unsigned int registerNum : 16;
} Register_82B72FC8;

typedef struct DestinationModifier_82B72FC8 {
    unsigned int reserved : 19;
    unsigned int shiftScale : 4;
    unsigned int clamp : 1;
    unsigned int maskW : 2;
    unsigned int maskZ : 2;
    unsigned int maskY : 2;
    unsigned int maskX : 2;
} DestinationModifier_82B72FC8;

typedef struct Instruction_82B72FC8 {
    unsigned int opcode;              /* 0x00 */
    Register_82B72FC8 destination;    /* 0x04 */
    unsigned int destinationModifier; /* 0x08 */
    unsigned int destinationRelative; /* 0x0C */
    Register_82B72FC8 source[2];      /* 0x10 */
    unsigned int pad18;
    unsigned int sourceModifier[2]; /* 0x1C */
    unsigned int pad24;
    unsigned int sourceRelative[2]; /* 0x28 */
} Instruction_82B72FC8;

extern unsigned int fn_82B6EA60(void *context);

unsigned int *fn_82B72FC8(void *context, Instruction_82B72FC8 *instruction, unsigned int *out)
{
    unsigned short temp;
    Register_82B72FC8 *destination;

    temp = fn_82B6EA60(context);

    ((OpCode_82B72FC8 *)out)->code = 0x3c;
    ((OpCode_82B72FC8 *)out)->control = 0;
    ((OpCode_82B72FC8 *)out)->secModifierPresent = 0;
    out++;
    ((Register_82B72FC8 *)out)->registerNum = temp;
    ((Register_82B72FC8 *)out)->registerType = 4;
    ((Register_82B72FC8 *)out)->modifierPresent = 0;
    ((Register_82B72FC8 *)out)->relativeAddress = 0;
    out++;
    ((Register_82B72FC8 *)out)->registerNum = instruction->source[0].registerNum;
    ((Register_82B72FC8 *)out)->registerType = instruction->source[0].registerType;
    ((Register_82B72FC8 *)out)->relativeAddress = instruction->source[0].relativeAddress;
    ((Register_82B72FC8 *)out)->modifierPresent = instruction->source[0].modifierPresent;
    out++;
    if (instruction->source[0].modifierPresent) {
        *out = instruction->sourceModifier[0];
        out++;
    }
    if (instruction->source[0].relativeAddress) {
        *out = instruction->sourceRelative[0];
        out++;
    }

    ((OpCode_82B72FC8 *)out)->code = 0x49;
    ((OpCode_82B72FC8 *)out)->control = 0;
    ((OpCode_82B72FC8 *)out)->secModifierPresent = 0;
    out++;
    ((Register_82B72FC8 *)out)->registerNum = temp;
    ((Register_82B72FC8 *)out)->registerType = 4;
    ((Register_82B72FC8 *)out)->modifierPresent = 1;
    ((Register_82B72FC8 *)out)->relativeAddress = 0;
    out++;
    ((DestinationModifier_82B72FC8 *)out)->maskX = 0;
    ((DestinationModifier_82B72FC8 *)out)->maskY = 0;
    ((DestinationModifier_82B72FC8 *)out)->maskZ = 0;
    ((DestinationModifier_82B72FC8 *)out)->maskW = 1;
    ((DestinationModifier_82B72FC8 *)out)->clamp = 0;
    ((DestinationModifier_82B72FC8 *)out)->shiftScale = 0;
    out++;
    ((Register_82B72FC8 *)out)->registerNum = temp;
    ((Register_82B72FC8 *)out)->registerType = 4;
    ((Register_82B72FC8 *)out)->modifierPresent = 0;
    ((Register_82B72FC8 *)out)->relativeAddress = 0;
    out++;
    ((Register_82B72FC8 *)out)->registerNum = instruction->source[1].registerNum;
    ((Register_82B72FC8 *)out)->registerType = instruction->source[1].registerType;
    ((Register_82B72FC8 *)out)->relativeAddress = instruction->source[1].relativeAddress;
    ((Register_82B72FC8 *)out)->modifierPresent = instruction->source[1].modifierPresent;
    out++;
    if (instruction->source[1].modifierPresent) {
        *out = instruction->sourceModifier[1];
        out++;
    }
    if (instruction->source[1].relativeAddress) {
        *out = instruction->sourceRelative[1];
        out++;
    }

    ((OpCode_82B72FC8 *)out)->code = 0x2d;
    ((OpCode_82B72FC8 *)out)->control = 0;
    ((OpCode_82B72FC8 *)out)->secModifierPresent = 0;
    out++;
    destination = &instruction->destination;
    ((Register_82B72FC8 *)out)->registerNum = destination->registerNum;
    ((Register_82B72FC8 *)out)->registerType = destination->registerType;
    ((Register_82B72FC8 *)out)->relativeAddress = destination->relativeAddress;
    ((Register_82B72FC8 *)out)->modifierPresent = destination->modifierPresent;
    out++;
    if (destination->modifierPresent) {
        *out = instruction->destinationModifier;
        out++;
    }
    if (destination->relativeAddress) {
        *out = instruction->destinationRelative;
        out++;
    }
    ((Register_82B72FC8 *)out)->registerNum = temp;
    ((Register_82B72FC8 *)out)->registerType = 4;
    ((Register_82B72FC8 *)out)->relativeAddress = 0;
    ((Register_82B72FC8 *)out)->modifierPresent = 0;
    out++;
    return out;
}
