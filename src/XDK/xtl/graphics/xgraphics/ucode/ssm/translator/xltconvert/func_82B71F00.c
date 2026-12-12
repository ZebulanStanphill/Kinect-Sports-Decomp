typedef struct OpCode_82B71F00 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B71F00;

typedef struct Register_82B71F00 {
    unsigned int header : 8;
    unsigned int relativeAddress : 1;
    unsigned int modifierPresent : 1;
    unsigned int registerType : 6;
    unsigned int registerNum : 16;
} Register_82B71F00;

typedef struct SourceModifier_82B71F00 {
    unsigned int other : 16;
    unsigned int negateW : 1;
    unsigned int swizzleW : 3;
    unsigned int negateZ : 1;
    unsigned int swizzleZ : 3;
    unsigned int negateY : 1;
    unsigned int swizzleY : 3;
    unsigned int negateX : 1;
    unsigned int swizzleX : 3;
} SourceModifier_82B71F00;

typedef struct Instruction_82B71F00 {
    OpCode_82B71F00 opcode;                    /* 0x00 */
    Register_82B71F00 destination;             /* 0x04 */
    unsigned int destinationModifier;          /* 0x08 */
    unsigned int destinationRelative;          /* 0x0C */
    Register_82B71F00 source[3];               /* 0x10 */
    SourceModifier_82B71F00 sourceModifier[3]; /* 0x1C */
    unsigned int sourceRelative[3];            /* 0x28 */
} Instruction_82B71F00;

typedef struct Converter_82B71F00 Converter_82B71F00;
extern unsigned int fn_82B6EA60(Converter_82B71F00 *converter);

unsigned int *fn_82B71F00(Converter_82B71F00 *converter, const Instruction_82B71F00 *instruction,
                          unsigned int *out)
{
    unsigned int first = fn_82B6EA60(converter);
    unsigned int second = fn_82B6EA60(converter);

    ((OpCode_82B71F00 *)out)->code = 73;
    ((OpCode_82B71F00 *)out)->control = 0;
    ++out;
    ((Register_82B71F00 *)out)->registerNum = first;
    ((Register_82B71F00 *)out)->registerType = 4;
    ((Register_82B71F00 *)out)->modifierPresent = 0;
    ((Register_82B71F00 *)out)->relativeAddress = 0;
    ++out;
    *(Register_82B71F00 *)out = instruction->source[0];
    ++out;
    if (instruction->source[0].modifierPresent) {
        *(SourceModifier_82B71F00 *)out = instruction->sourceModifier[0];
        ++out;
    }
    if (instruction->source[0].relativeAddress) {
        *out = instruction->sourceRelative[0];
        ++out;
    }
    *(Register_82B71F00 *)out = instruction->source[1];
    ++out;
    if (instruction->source[1].modifierPresent) {
        *(SourceModifier_82B71F00 *)out = instruction->sourceModifier[1];
        ++out;
    }
    if (instruction->source[1].relativeAddress) {
        *out = instruction->sourceRelative[1];
        ++out;
    }
    ((OpCode_82B71F00 *)out)->code = 3;
    ((OpCode_82B71F00 *)out)->control = 0;
    ++out;
    ((Register_82B71F00 *)out)->registerNum = second;
    ((Register_82B71F00 *)out)->registerType = 4;
    ((Register_82B71F00 *)out)->modifierPresent = 0;
    ((Register_82B71F00 *)out)->relativeAddress = 0;
    ++out;
    ((Register_82B71F00 *)out)->registerNum = 0;
    ((Register_82B71F00 *)out)->registerType = 1;
    ((Register_82B71F00 *)out)->modifierPresent = 1;
    ((Register_82B71F00 *)out)->relativeAddress = 0;
    ((Register_82B71F00 *)out)->header = 1;
    ++out;
    ((SourceModifier_82B71F00 *)out)->swizzleX = 1;
    ((SourceModifier_82B71F00 *)out)->swizzleY = 1;
    ((SourceModifier_82B71F00 *)out)->swizzleZ = 1;
    ((SourceModifier_82B71F00 *)out)->swizzleW = 1;
    ++out;
    ((Register_82B71F00 *)out)->registerNum = instruction->source[0].registerNum;
    ((Register_82B71F00 *)out)->registerType = instruction->source[0].registerType;
    ((Register_82B71F00 *)out)->relativeAddress = instruction->source[0].relativeAddress;
    ((Register_82B71F00 *)out)->modifierPresent = 1;
    ++out;
    ((SourceModifier_82B71F00 *)out)->swizzleX = instruction->sourceModifier[0].swizzleX;
    ((SourceModifier_82B71F00 *)out)->swizzleY = instruction->sourceModifier[0].swizzleY;
    ((SourceModifier_82B71F00 *)out)->swizzleZ = instruction->sourceModifier[0].swizzleZ;
    ((SourceModifier_82B71F00 *)out)->swizzleW = instruction->sourceModifier[0].swizzleW;
    ((SourceModifier_82B71F00 *)out)->negateX = !instruction->sourceModifier[0].negateX;
    ((SourceModifier_82B71F00 *)out)->negateY = !instruction->sourceModifier[0].negateY;
    ((SourceModifier_82B71F00 *)out)->negateZ = !instruction->sourceModifier[0].negateZ;
    ((SourceModifier_82B71F00 *)out)->negateW = !instruction->sourceModifier[0].negateW;
    ++out;
    if (instruction->source[0].relativeAddress) {
        *out = instruction->sourceRelative[0];
        ++out;
    }
    ((OpCode_82B71F00 *)out)->code = 64;
    ((OpCode_82B71F00 *)out)->control = 0;
    ++out;
    ((Register_82B71F00 *)out)->registerNum = instruction->destination.registerNum;
    ((Register_82B71F00 *)out)->registerType = instruction->destination.registerType;
    ((Register_82B71F00 *)out)->relativeAddress = instruction->destination.relativeAddress;
    ((Register_82B71F00 *)out)->modifierPresent = instruction->destination.modifierPresent;
    ++out;
    if (instruction->destination.modifierPresent) {
        *out = instruction->destinationModifier;
        ++out;
    }
    if (instruction->destination.relativeAddress) {
        *out = instruction->destinationRelative;
        ++out;
    }
    ((Register_82B71F00 *)out)->registerNum = second;
    ((Register_82B71F00 *)out)->registerType = 4;
    ((Register_82B71F00 *)out)->modifierPresent = 0;
    ((Register_82B71F00 *)out)->relativeAddress = 0;
    ++out;
    *(Register_82B71F00 *)out = instruction->source[2];
    ++out;
    if (instruction->source[2].modifierPresent) {
        *(SourceModifier_82B71F00 *)out = instruction->sourceModifier[2];
        ++out;
    }
    if (instruction->source[2].relativeAddress) {
        *out = instruction->sourceRelative[2];
        ++out;
    }
    ((Register_82B71F00 *)out)->registerNum = first;
    ((Register_82B71F00 *)out)->registerType = 4;
    ((Register_82B71F00 *)out)->modifierPresent = 0;
    ((Register_82B71F00 *)out)->relativeAddress = 0;
    ++out;
    return out;
}
