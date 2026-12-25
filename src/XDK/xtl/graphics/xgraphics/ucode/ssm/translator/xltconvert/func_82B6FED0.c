typedef struct OpCode_82B6FED0 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B6FED0;

typedef union Register_82B6FED0 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register_82B6FED0;

typedef union SourceModifier_82B6FED0 {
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
} SourceModifier_82B6FED0;

/* A decoded instruction: one destination and one source with their extra tokens. */
typedef struct Instruction_82B6FED0 {
    unsigned int opcode;                    /* 0x00 */
    Register_82B6FED0 destination;          /* 0x04 */
    unsigned int destinationModifier;       /* 0x08 */
    unsigned int destinationRelative;       /* 0x0C */
    Register_82B6FED0 source;               /* 0x10 */
    unsigned int pad14[2];                  /* 0x14 */
    SourceModifier_82B6FED0 sourceModifier; /* 0x1C */
    unsigned int pad20[2];                  /* 0x20 */
    unsigned int sourceRelative;            /* 0x28 */
} Instruction_82B6FED0;

unsigned int *fn_82B6FED0(Instruction_82B6FED0 *instruction, unsigned int *out)
{
    ((OpCode_82B6FED0 *)out)->code = 0x41;
    ((OpCode_82B6FED0 *)out)->control = 0;
    out++;
    ((Register_82B6FED0 *)out)->bits.registerNum = instruction->destination.bits.registerNum;
    ((Register_82B6FED0 *)out)->bits.registerType = instruction->destination.bits.registerType;
    ((Register_82B6FED0 *)out)->bits.relativeAddress = instruction->destination.bits.relativeAddress;
    ((Register_82B6FED0 *)out)->bits.modifierPresent = instruction->destination.bits.modifierPresent;
    out++;
    if (instruction->destination.bits.modifierPresent) {
        *out = instruction->destinationModifier;
        out++;
    }
    if (instruction->destination.bits.relativeAddress) {
        *out = instruction->destinationRelative;
        out++;
    }
    ((Register_82B6FED0 *)out)->bits.registerNum = instruction->source.bits.registerNum;
    ((Register_82B6FED0 *)out)->bits.registerType = instruction->source.bits.registerType;
    ((Register_82B6FED0 *)out)->bits.relativeAddress = instruction->source.bits.relativeAddress;
    ((Register_82B6FED0 *)out)->bits.modifierPresent = 1;
    out++;
    ((SourceModifier_82B6FED0 *)out)->bits.swizzleX = instruction->sourceModifier.bits.swizzleX;
    ((SourceModifier_82B6FED0 *)out)->bits.swizzleY = instruction->sourceModifier.bits.swizzleY;
    ((SourceModifier_82B6FED0 *)out)->bits.swizzleZ = instruction->sourceModifier.bits.swizzleZ;
    ((SourceModifier_82B6FED0 *)out)->bits.swizzleW = instruction->sourceModifier.bits.swizzleW;
    out++;
    if (instruction->source.bits.relativeAddress) {
        *out = instruction->sourceRelative;
        out++;
    }
    ((Register_82B6FED0 *)out)->bits.registerNum = instruction->source.bits.registerNum;
    ((Register_82B6FED0 *)out)->bits.registerType = instruction->source.bits.registerType;
    ((Register_82B6FED0 *)out)->bits.relativeAddress = instruction->source.bits.relativeAddress;
    ((Register_82B6FED0 *)out)->bits.modifierPresent = 1;
    out++;
    ((SourceModifier_82B6FED0 *)out)->bits.swizzleX = instruction->sourceModifier.bits.swizzleX;
    ((SourceModifier_82B6FED0 *)out)->bits.swizzleY = instruction->sourceModifier.bits.swizzleY;
    ((SourceModifier_82B6FED0 *)out)->bits.swizzleZ = instruction->sourceModifier.bits.swizzleZ;
    ((SourceModifier_82B6FED0 *)out)->bits.swizzleW = instruction->sourceModifier.bits.swizzleW;
    ((SourceModifier_82B6FED0 *)out)->bits.negateX = 1;
    ((SourceModifier_82B6FED0 *)out)->bits.negateY = 1;
    ((SourceModifier_82B6FED0 *)out)->bits.negateZ = 1;
    ((SourceModifier_82B6FED0 *)out)->bits.negateW = 1;
    out++;
    if (instruction->source.bits.relativeAddress) {
        *out = instruction->sourceRelative;
        out++;
    }
    return out;
}
