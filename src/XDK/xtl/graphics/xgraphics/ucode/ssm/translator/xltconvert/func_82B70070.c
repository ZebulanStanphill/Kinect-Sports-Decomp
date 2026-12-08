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

typedef struct Converter_82B70070 Converter_82B70070;
extern unsigned int fn_82B6EA60(Converter_82B70070 *converter);

unsigned int *fn_82B70070(Converter_82B70070 *converter, const unsigned int *instruction, unsigned int *out)
{
    unsigned int temporary = fn_82B6EA60(converter);
    unsigned int controlWord = instruction[0];
    unsigned int comparison = (controlWord >> 22) & 7;
    unsigned int control = (controlWord >> 16) & 7;
    unsigned int swizzleIndex;

    ((OpCode_82B70070 *)out)->code = 3;
    ((OpCode_82B70070 *)out)->control = 0;
    ++out;
    ((Register_82B70070 *)out)->bits.registerNum = temporary;
    ((Register_82B70070 *)out)->bits.registerType = 4;
    ((Register_82B70070 *)out)->bits.modifierPresent = 0;
    ((Register_82B70070 *)out)->bits.relativeAddress = 0;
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
    swizzleIndex = 0;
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
    ((Register_82B70070 *)out)->bits.registerNum = 0;
    ((Register_82B70070 *)out)->bits.registerType = 1;
    ((Register_82B70070 *)out)->bits.modifierPresent = 1;
    ((Register_82B70070 *)out)->bits.relativeAddress = 0;
    ((Register_82B70070 *)out)->bits.header = 1;
    ++out;
    ((SourceModifier_82B70070 *)out)->bits.swizzleX = swizzleIndex;
    ((SourceModifier_82B70070 *)out)->bits.swizzleY = swizzleIndex;
    ((SourceModifier_82B70070 *)out)->bits.swizzleZ = swizzleIndex;
    ((SourceModifier_82B70070 *)out)->bits.swizzleW = swizzleIndex;
    if (comparison < 3) {
        ((SourceModifier_82B70070 *)out)->bits.negateX = 1;
        ((SourceModifier_82B70070 *)out)->bits.negateY = 1;
        ((SourceModifier_82B70070 *)out)->bits.negateZ = 1;
        ((SourceModifier_82B70070 *)out)->bits.negateW = 1;
    }
    ++out;
    if (control != 0) {
        if (control < 4) {
            *out = instruction[0];
            ++out;
            *out = instruction[1];
            ++out;
            if ((instruction[1] & 0x400000) != 0) {
                *out = instruction[2];
                ++out;
            }
            if ((instruction[1] & 0x800000) != 0) {
                *out = instruction[3];
                ++out;
            }
            ((Register_82B70070 *)out)->bits.registerNum = temporary;
            ((Register_82B70070 *)out)->bits.registerType = 4;
            ((Register_82B70070 *)out)->bits.modifierPresent = 0;
            ((Register_82B70070 *)out)->bits.relativeAddress = 0;
            ++out;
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
            return out;
        }
        if (control > 5) {
            return out;
        }
    }
    ((OpCode_82B70070 *)out)->code = 13;
    ((OpCode_82B70070 *)out)->control = control == 0 ? 1 : control == 5 ? 2 : 3;
    ++out;
    ((Register_82B70070 *)out)->bits.registerNum =
        ((const Register_82B70070 *)&instruction[1])->bits.registerNum;
    ((Register_82B70070 *)out)->bits.registerType =
        ((const Register_82B70070 *)&instruction[1])->bits.registerType;
    ((Register_82B70070 *)out)->bits.relativeAddress =
        ((const Register_82B70070 *)&instruction[1])->bits.relativeAddress;
    ((Register_82B70070 *)out)->bits.modifierPresent =
        ((const Register_82B70070 *)&instruction[1])->bits.modifierPresent;
    ++out;
    if ((instruction[1] & 0x400000) != 0) {
        *out = instruction[2];
        ++out;
    }
    if ((instruction[1] & 0x800000) != 0) {
        *out = instruction[3];
        ++out;
    }
    ((Register_82B70070 *)out)->bits.registerNum = temporary;
    ((Register_82B70070 *)out)->bits.registerType = 4;
    ((Register_82B70070 *)out)->bits.modifierPresent = 0;
    ((Register_82B70070 *)out)->bits.relativeAddress = 0;
    ++out;
    ((Register_82B70070 *)out)->bits.registerNum =
        ((const Register_82B70070 *)&instruction[6])->bits.registerNum;
    ((Register_82B70070 *)out)->bits.registerType =
        ((const Register_82B70070 *)&instruction[6])->bits.registerType;
    ((Register_82B70070 *)out)->bits.relativeAddress =
        ((const Register_82B70070 *)&instruction[6])->bits.relativeAddress;
    ((Register_82B70070 *)out)->bits.modifierPresent =
        ((const Register_82B70070 *)&instruction[6])->bits.modifierPresent;
    ++out;
    if ((instruction[6] & 0x400000) != 0) {
        *out = instruction[9];
        ++out;
    }
    if ((instruction[6] & 0x800000) != 0) {
        *out = instruction[12];
        ++out;
    }
    ((Register_82B70070 *)out)->bits.registerNum =
        ((const Register_82B70070 *)&instruction[5])->bits.registerNum;
    ((Register_82B70070 *)out)->bits.registerType =
        ((const Register_82B70070 *)&instruction[5])->bits.registerType;
    ((Register_82B70070 *)out)->bits.relativeAddress =
        ((const Register_82B70070 *)&instruction[5])->bits.relativeAddress;
    ((Register_82B70070 *)out)->bits.modifierPresent =
        ((const Register_82B70070 *)&instruction[5])->bits.modifierPresent;
    ++out;
    if ((instruction[5] & 0x400000) != 0) {
        *out = instruction[8];
        ++out;
    }
    if ((instruction[5] & 0x800000) != 0) {
        *out = instruction[11];
        ++out;
    }
    return out;
}
