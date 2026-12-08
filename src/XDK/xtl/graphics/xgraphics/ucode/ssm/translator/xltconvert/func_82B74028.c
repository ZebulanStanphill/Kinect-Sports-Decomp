typedef struct OpCode_82B74028 {
    unsigned int reserved : 3;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B74028;

typedef union Register_82B74028 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register_82B74028;

typedef union SourceModifier_82B74028 {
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
} SourceModifier_82B74028;

unsigned int *fn_82B74028(const unsigned int *src, unsigned int *out)
{
    const Register_82B74028 *dest = (const Register_82B74028 *)&src[1];
    const Register_82B74028 *source = (const Register_82B74028 *)&src[4];
    const Register_82B74028 *reg = (const Register_82B74028 *)&src[5];
    const SourceModifier_82B74028 *modifier = (const SourceModifier_82B74028 *)&src[8];
    SourceModifier_82B74028 inverted;

    ((OpCode_82B74028 *)out)->code = 3;
    ((OpCode_82B74028 *)out)->control = 0;
    *++out = src[1];
    ++out;
    if (dest->bits.modifierPresent) {
        *out++ = src[2];
    }
    if (dest->bits.relativeAddress) {
        *out++ = src[3];
    }
    *out++ = src[4];
    if (source->bits.modifierPresent) {
        *out++ = src[7];
    }
    if (source->bits.relativeAddress) {
        *out++ = src[10];
    }
    ((Register_82B74028 *)out)->bits.registerNum = reg->bits.registerNum;
    ((Register_82B74028 *)out)->bits.registerType = reg->bits.registerType;
    ((Register_82B74028 *)out)->bits.relativeAddress = reg->bits.relativeAddress;
    ((Register_82B74028 *)out)->bits.modifierPresent = 1;
    ++out;
    ((SourceModifier_82B74028 *)out)->bits.swizzleX = modifier->bits.swizzleX;
    ((SourceModifier_82B74028 *)out)->bits.swizzleY = modifier->bits.swizzleY;
    ((SourceModifier_82B74028 *)out)->bits.swizzleZ = modifier->bits.swizzleZ;
    ((SourceModifier_82B74028 *)out)->bits.swizzleW = modifier->bits.swizzleW;
    inverted.word = ~modifier->word;
    ((SourceModifier_82B74028 *)out)->bits.negateX = inverted.bits.negateX;
    inverted.word = ~modifier->word;
    ((SourceModifier_82B74028 *)out)->bits.negateY = inverted.bits.negateY;
    inverted.word = ~modifier->word;
    ((SourceModifier_82B74028 *)out)->bits.negateZ = inverted.bits.negateZ;
    inverted.word = ~modifier->word;
    ((SourceModifier_82B74028 *)out)->bits.negateW = inverted.bits.negateW;
    ++out;
    if (source->bits.relativeAddress) {
        *out++ = src[10];
    }
    return out;
}
