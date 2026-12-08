typedef struct OpCode_82B71F00 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B71F00;

typedef union Register_82B71F00 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register_82B71F00;

typedef union SourceModifier_82B71F00 {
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
} SourceModifier_82B71F00;

typedef struct Converter_82B71F00 Converter_82B71F00;
extern unsigned int fn_82B6EA60(Converter_82B71F00 *converter);

unsigned int *fn_82B71F00(Converter_82B71F00 *converter, const unsigned int *instruction, unsigned int *out)
{
    unsigned int first = fn_82B6EA60(converter);
    unsigned int second = fn_82B6EA60(converter);
    SourceModifier_82B71F00 inverted;
    const SourceModifier_82B71F00 *modifier;

    ((OpCode_82B71F00 *)out)->code = 73;
    ((OpCode_82B71F00 *)out)->control = 0;
    ++out;
    ((Register_82B71F00 *)out)->bits.registerNum = first;
    ((Register_82B71F00 *)out)->bits.registerType = 4;
    ((Register_82B71F00 *)out)->bits.modifierPresent = 0;
    ((Register_82B71F00 *)out)->bits.relativeAddress = 0;
    ++out;
    *out = instruction[4];
    ++out;
    if ((instruction[4] & 0x400000) != 0) {
        *out = instruction[7];
        ++out;
    }
    if ((instruction[4] & 0x800000) != 0) {
        *out = instruction[10];
        ++out;
    }
    *out = instruction[5];
    ++out;
    if ((instruction[5] & 0x400000) != 0) {
        *out = instruction[8];
        ++out;
    }
    if ((instruction[5] & 0x800000) != 0) {
        *out = instruction[11];
        ++out;
    }
    ((OpCode_82B71F00 *)out)->code = 3;
    ((OpCode_82B71F00 *)out)->control = 0;
    ++out;
    ((Register_82B71F00 *)out)->bits.registerNum = second;
    ((Register_82B71F00 *)out)->bits.registerType = 4;
    ((Register_82B71F00 *)out)->bits.modifierPresent = 0;
    ((Register_82B71F00 *)out)->bits.relativeAddress = 0;
    ++out;
    ((Register_82B71F00 *)out)->bits.registerNum = 0;
    ((Register_82B71F00 *)out)->bits.registerType = 1;
    ((Register_82B71F00 *)out)->bits.modifierPresent = 1;
    ((Register_82B71F00 *)out)->bits.relativeAddress = 0;
    ((Register_82B71F00 *)out)->bits.header = 1;
    ++out;
    *out = (*out & 0xffff9999) | 0x1111;
    ++out;
    ((Register_82B71F00 *)out)->bits.registerNum =
        ((const Register_82B71F00 *)&instruction[4])->bits.registerNum;
    ((Register_82B71F00 *)out)->bits.registerType =
        ((const Register_82B71F00 *)&instruction[4])->bits.registerType;
    ((Register_82B71F00 *)out)->bits.relativeAddress =
        ((const Register_82B71F00 *)&instruction[4])->bits.relativeAddress;
    ((Register_82B71F00 *)out)->bits.modifierPresent = 1;
    ++out;
    modifier = (const SourceModifier_82B71F00 *)&instruction[7];
    ((SourceModifier_82B71F00 *)out)->bits.swizzleX = modifier->bits.swizzleX;
    ((SourceModifier_82B71F00 *)out)->bits.swizzleY = modifier->bits.swizzleY;
    ((SourceModifier_82B71F00 *)out)->bits.swizzleZ = modifier->bits.swizzleZ;
    ((SourceModifier_82B71F00 *)out)->bits.swizzleW = modifier->bits.swizzleW;
    {
        unsigned int *bits = &inverted.word;
        *bits = ~modifier->word;
    }
    ((SourceModifier_82B71F00 *)out)->bits.negateX = inverted.bits.negateX;
    inverted.word = ~modifier->word;
    ((SourceModifier_82B71F00 *)out)->bits.negateY = inverted.bits.negateY;
    inverted.word = ~modifier->word;
    ((SourceModifier_82B71F00 *)out)->bits.negateZ = inverted.bits.negateZ;
    inverted.word = ~modifier->word;
    ((SourceModifier_82B71F00 *)out)->bits.negateW = inverted.bits.negateW;
    ++out;
    if ((instruction[4] & 0x800000) != 0) {
        *out = instruction[10];
        ++out;
    }
    ((OpCode_82B71F00 *)out)->code = 64;
    ((OpCode_82B71F00 *)out)->control = 0;
    ++out;
    ((Register_82B71F00 *)out)->bits.registerNum =
        ((const Register_82B71F00 *)&instruction[1])->bits.registerNum;
    ((Register_82B71F00 *)out)->bits.registerType =
        ((const Register_82B71F00 *)&instruction[1])->bits.registerType;
    ((Register_82B71F00 *)out)->bits.relativeAddress =
        ((const Register_82B71F00 *)&instruction[1])->bits.relativeAddress;
    ((Register_82B71F00 *)out)->bits.modifierPresent =
        ((const Register_82B71F00 *)&instruction[1])->bits.modifierPresent;
    ++out;
    if ((instruction[1] & 0x400000) != 0) {
        *out = instruction[2];
        ++out;
    }
    if ((instruction[1] & 0x800000) != 0) {
        *out = instruction[3];
        ++out;
    }
    ((Register_82B71F00 *)out)->bits.registerNum = second;
    ((Register_82B71F00 *)out)->bits.registerType = 4;
    ((Register_82B71F00 *)out)->bits.modifierPresent = 0;
    ((Register_82B71F00 *)out)->bits.relativeAddress = 0;
    ++out;
    *out = instruction[6];
    ++out;
    if ((instruction[6] & 0x400000) != 0) {
        *out = instruction[9];
        ++out;
    }
    if ((instruction[6] & 0x800000) != 0) {
        *out = instruction[12];
        ++out;
    }
    ((Register_82B71F00 *)out)->bits.registerNum = first;
    ((Register_82B71F00 *)out)->bits.registerType = 4;
    ((Register_82B71F00 *)out)->bits.modifierPresent = 0;
    ((Register_82B71F00 *)out)->bits.relativeAddress = 0;
    ++out;
    return out;
}
