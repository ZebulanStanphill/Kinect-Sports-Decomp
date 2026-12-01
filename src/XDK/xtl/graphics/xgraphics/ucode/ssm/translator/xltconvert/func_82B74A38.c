typedef struct OpCode_82B74A38 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B74A38;

typedef union Register_82B74A38 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register_82B74A38;

typedef struct Converter_82B74A38 Converter_82B74A38;
extern unsigned int fn_82B6EA60(Converter_82B74A38 *converter);

unsigned int *fn_82B74A38(Converter_82B74A38 *converter, const unsigned int *instruction, unsigned int *out)
{
    unsigned int temporary = fn_82B6EA60(converter);

    ((OpCode_82B74A38 *)out)->code = 64;
    ((OpCode_82B74A38 *)out)->control = 0;
    ++out;
    ((Register_82B74A38 *)out)->bits.registerNum = temporary;
    ((Register_82B74A38 *)out)->bits.registerType = 4;
    ((Register_82B74A38 *)out)->bits.modifierPresent = 0;
    ((Register_82B74A38 *)out)->bits.relativeAddress = 0;
    ++out;
    ((Register_82B74A38 *)out)->bits.registerNum =
        ((const Register_82B74A38 *)&instruction[1])->bits.registerNum;
    ((Register_82B74A38 *)out)->bits.registerType =
        ((const Register_82B74A38 *)&instruction[1])->bits.registerType;
    ((Register_82B74A38 *)out)->bits.relativeAddress =
        ((const Register_82B74A38 *)&instruction[1])->bits.relativeAddress;
    ((Register_82B74A38 *)out)->bits.modifierPresent = 1;
    ++out;
    *out = (*out & 0xffff9999) | 0x1111;
    ++out;
    if ((instruction[1] & 0x800000) != 0) {
        *out = instruction[3];
        ++out;
    }
    ((Register_82B74A38 *)out)->bits.registerNum = 5;
    ((Register_82B74A38 *)out)->bits.registerType = 1;
    ((Register_82B74A38 *)out)->bits.modifierPresent = 0;
    ((Register_82B74A38 *)out)->bits.relativeAddress = 0;
    ((Register_82B74A38 *)out)->bits.header = 1;
    ++out;
    ((Register_82B74A38 *)out)->bits.registerNum = 4;
    ((Register_82B74A38 *)out)->bits.registerType = 1;
    ((Register_82B74A38 *)out)->bits.modifierPresent = 0;
    ((Register_82B74A38 *)out)->bits.relativeAddress = 0;
    ((Register_82B74A38 *)out)->bits.header = 1;
    ++out;
    ((OpCode_82B74A38 *)out)->code = 64;
    ((OpCode_82B74A38 *)out)->control = 0;
    ++out;
    ((Register_82B74A38 *)out)->bits.registerNum = temporary;
    ((Register_82B74A38 *)out)->bits.registerType = 4;
    ((Register_82B74A38 *)out)->bits.modifierPresent = 0;
    ((Register_82B74A38 *)out)->bits.relativeAddress = 0;
    ++out;
    ((Register_82B74A38 *)out)->bits.registerNum =
        ((const Register_82B74A38 *)&instruction[1])->bits.registerNum;
    ((Register_82B74A38 *)out)->bits.registerType =
        ((const Register_82B74A38 *)&instruction[1])->bits.registerType;
    ((Register_82B74A38 *)out)->bits.relativeAddress =
        ((const Register_82B74A38 *)&instruction[1])->bits.relativeAddress;
    ((Register_82B74A38 *)out)->bits.modifierPresent = 1;
    ++out;
    *out = (*out & 0xffffaaaa) | 0x2222;
    ++out;
    if ((instruction[1] & 0x800000) != 0) {
        *out = instruction[3];
        ++out;
    }
    ((Register_82B74A38 *)out)->bits.registerNum = 6;
    ((Register_82B74A38 *)out)->bits.registerType = 1;
    ((Register_82B74A38 *)out)->bits.modifierPresent = 0;
    ((Register_82B74A38 *)out)->bits.relativeAddress = 0;
    ((Register_82B74A38 *)out)->bits.header = 1;
    ++out;
    ((Register_82B74A38 *)out)->bits.registerNum = temporary;
    ((Register_82B74A38 *)out)->bits.registerType = 4;
    ((Register_82B74A38 *)out)->bits.modifierPresent = 0;
    ((Register_82B74A38 *)out)->bits.relativeAddress = 0;
    ++out;
    ((OpCode_82B74A38 *)out)->code = 64;
    ((OpCode_82B74A38 *)out)->control = 0;
    ++out;
    ((Register_82B74A38 *)out)->bits.registerNum =
        ((const Register_82B74A38 *)&instruction[1])->bits.registerNum;
    ((Register_82B74A38 *)out)->bits.registerType =
        ((const Register_82B74A38 *)&instruction[1])->bits.registerType;
    ((Register_82B74A38 *)out)->bits.relativeAddress =
        ((const Register_82B74A38 *)&instruction[1])->bits.relativeAddress;
    ((Register_82B74A38 *)out)->bits.modifierPresent = 0;
    ++out;
    if ((instruction[1] & 0x800000) != 0) {
        *out = instruction[3];
        ++out;
    }
    ((Register_82B74A38 *)out)->bits.registerNum =
        ((const Register_82B74A38 *)&instruction[1])->bits.registerNum;
    ((Register_82B74A38 *)out)->bits.registerType =
        ((const Register_82B74A38 *)&instruction[1])->bits.registerType;
    ((Register_82B74A38 *)out)->bits.relativeAddress =
        ((const Register_82B74A38 *)&instruction[1])->bits.relativeAddress;
    ((Register_82B74A38 *)out)->bits.modifierPresent = 1;
    ++out;
    *out = (*out & 0xffff8888);
    ++out;
    if ((instruction[1] & 0x800000) != 0) {
        *out = instruction[3];
        ++out;
    }
    ((Register_82B74A38 *)out)->bits.registerNum = 7;
    ((Register_82B74A38 *)out)->bits.registerType = 1;
    ((Register_82B74A38 *)out)->bits.modifierPresent = 0;
    ((Register_82B74A38 *)out)->bits.relativeAddress = 0;
    ((Register_82B74A38 *)out)->bits.header = 1;
    ++out;
    ((Register_82B74A38 *)out)->bits.registerNum = temporary;
    ((Register_82B74A38 *)out)->bits.registerType = 4;
    ((Register_82B74A38 *)out)->bits.modifierPresent = 0;
    ((Register_82B74A38 *)out)->bits.relativeAddress = 0;
    ++out;
    return out;
}
