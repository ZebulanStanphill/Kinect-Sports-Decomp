typedef struct OpCode_82B75468 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B75468;

typedef union Register_82B75468 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register_82B75468;

typedef union SourceModifier_82B75468 {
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
} SourceModifier_82B75468;

unsigned int *fn_82B75468(const Register_82B75468 *source, const SourceModifier_82B75468 *modifier,
                          const unsigned int *relative, unsigned int registerNum, unsigned int *out)
{
    SourceModifier_82B75468 inverted;

    ((OpCode_82B75468 *)out)->code = 3;
    ((OpCode_82B75468 *)out)->control = 0;
    ++out;
    ((Register_82B75468 *)out)->bits.registerNum = registerNum;
    ((Register_82B75468 *)out)->bits.registerType = 4;
    ((Register_82B75468 *)out)->bits.modifierPresent = 0;
    ((Register_82B75468 *)out)->bits.relativeAddress = 0;
    ++out;
    ((Register_82B75468 *)out)->bits.registerNum = 0;
    ((Register_82B75468 *)out)->bits.registerType = 1;
    ((Register_82B75468 *)out)->bits.modifierPresent = 1;
    ((Register_82B75468 *)out)->bits.relativeAddress = 0;
    ((Register_82B75468 *)out)->bits.header = 1;
    ++out;
    *out = (*out & 0xffff9999) | 0x1111;
    ++out;
    ((Register_82B75468 *)out)->bits.registerNum = source->bits.registerNum;
    ((Register_82B75468 *)out)->bits.registerType = source->bits.registerType;
    ((Register_82B75468 *)out)->bits.relativeAddress = source->bits.relativeAddress;
    ((Register_82B75468 *)out)->bits.modifierPresent = 1;
    ++out;
    ((SourceModifier_82B75468 *)out)->bits.swizzleX = modifier->bits.swizzleX;
    ((SourceModifier_82B75468 *)out)->bits.swizzleY = modifier->bits.swizzleY;
    ((SourceModifier_82B75468 *)out)->bits.swizzleZ = modifier->bits.swizzleZ;
    ((SourceModifier_82B75468 *)out)->bits.swizzleW = modifier->bits.swizzleW;
    inverted.word = ~modifier->word;
    ((SourceModifier_82B75468 *)out)->bits.negateX = inverted.bits.negateX;
    inverted.word = ~modifier->word;
    ((SourceModifier_82B75468 *)out)->bits.negateY = inverted.bits.negateY;
    inverted.word = ~modifier->word;
    ((SourceModifier_82B75468 *)out)->bits.negateZ = inverted.bits.negateZ;
    inverted.word = ~modifier->word;
    ((SourceModifier_82B75468 *)out)->bits.negateW = inverted.bits.negateW;
    ++out;
    if (source->bits.relativeAddress) {
        *out++ = *relative;
    }
    return out;
}
