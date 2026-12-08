/* IL tokens; the first bit-field is the most significant one on this target. */
typedef struct OpCode_82B6FED0 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int secModifierPresent : 1;
    unsigned int control : 12;
    unsigned int code : 16;
} OpCode_82B6FED0;

typedef struct Register_82B6FED0 {
    unsigned int header : 8;
    unsigned int relativeAddress : 1;
    unsigned int modifierPresent : 1;
    unsigned int registerType : 6;
    unsigned int registerNum : 16;
} Register_82B6FED0;

typedef struct SourceModifier_82B6FED0 {
    unsigned int other : 16;
    unsigned int negateW : 1;
    unsigned int swizzleW : 3;
    unsigned int negateZ : 1;
    unsigned int swizzleZ : 3;
    unsigned int negateY : 1;
    unsigned int swizzleY : 3;
    unsigned int negateX : 1;
    unsigned int swizzleX : 3;
} SourceModifier_82B6FED0;

/* A decoded instruction: one destination and one source with their extra tokens. */
typedef struct Instruction_82B6FED0 {
    unsigned int opcode;                     /* 0x00 */
    Register_82B6FED0 destination;           /* 0x04 */
    unsigned int destinationModifier;        /* 0x08 */
    unsigned int destinationRelative;        /* 0x0C */
    Register_82B6FED0 source;                /* 0x10 */
    unsigned int pad14[2];                   /* 0x14 */
    SourceModifier_82B6FED0 sourceModifier;  /* 0x1C */
    unsigned int pad20[2];                   /* 0x20 */
    unsigned int sourceRelative;             /* 0x28 */
} Instruction_82B6FED0;

unsigned int *fn_82B6FED0(Instruction_82B6FED0 *instruction, unsigned int *out)
{
    ((OpCode_82B6FED0 *)out)->code = 0x41;
    ((OpCode_82B6FED0 *)out)->control = 0;
    ((OpCode_82B6FED0 *)out)->secModifierPresent = 0;
    out++;
    ((Register_82B6FED0 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B6FED0 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B6FED0 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B6FED0 *)out)->modifierPresent = instruction->destination.modifierPresent;
    out++;
    if (instruction->destination.modifierPresent) {
        *out = instruction->destinationModifier;
        out++;
    }
    if (instruction->destination.relativeAddress) {
        *out = instruction->destinationRelative;
        out++;
    }
    ((Register_82B6FED0 *)out)->registerNum = instruction->source.registerNum;
    ((Register_82B6FED0 *)out)->registerType = instruction->source.registerType;
    ((Register_82B6FED0 *)out)->relativeAddress = instruction->source.relativeAddress;
    ((Register_82B6FED0 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B6FED0 *)out)->swizzleX = instruction->sourceModifier.swizzleX;
    ((SourceModifier_82B6FED0 *)out)->swizzleY = instruction->sourceModifier.swizzleY;
    ((SourceModifier_82B6FED0 *)out)->swizzleZ = instruction->sourceModifier.swizzleZ;
    ((SourceModifier_82B6FED0 *)out)->swizzleW = instruction->sourceModifier.swizzleW;
    out++;
    if (instruction->source.relativeAddress) {
        *out = instruction->sourceRelative;
        out++;
    }
    ((Register_82B6FED0 *)out)->registerNum = instruction->source.registerNum;
    ((Register_82B6FED0 *)out)->registerType = instruction->source.registerType;
    ((Register_82B6FED0 *)out)->relativeAddress = instruction->source.relativeAddress;
    ((Register_82B6FED0 *)out)->modifierPresent = 1;
    out++;
    ((SourceModifier_82B6FED0 *)out)->swizzleX = instruction->sourceModifier.swizzleX;
    ((SourceModifier_82B6FED0 *)out)->swizzleY = instruction->sourceModifier.swizzleY;
    ((SourceModifier_82B6FED0 *)out)->swizzleZ = instruction->sourceModifier.swizzleZ;
    ((SourceModifier_82B6FED0 *)out)->swizzleW = instruction->sourceModifier.swizzleW;
    ((SourceModifier_82B6FED0 *)out)->negateX = 1;
    ((SourceModifier_82B6FED0 *)out)->negateY = 1;
    ((SourceModifier_82B6FED0 *)out)->negateZ = 1;
    ((SourceModifier_82B6FED0 *)out)->negateW = 1;
    out++;
    if (instruction->source.relativeAddress) {
        *out = instruction->sourceRelative;
        out++;
    }
    return out;
}
