typedef struct OpCode_82B75BC0 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B75BC0;

typedef union Register_82B75BC0 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register_82B75BC0;

typedef union SourceModifier_82B75BC0 {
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
} SourceModifier_82B75BC0;

/* Writes an opcode 0x49 instruction for register registerNum: the source register with its swizzle
   (and relative address token when present), then a type 1 register whose swizzle is 3 for each
   negated source component and 1 otherwise. */
unsigned int *fn_82B75BC0(const Register_82B75BC0 *source, const SourceModifier_82B75BC0 *modifier,
                          const unsigned int *relative, unsigned int registerNum, unsigned int *out)
{
    ((OpCode_82B75BC0 *)out)->code = 0x49;
    ((OpCode_82B75BC0 *)out)->control = 0;
    ++out;
    ((Register_82B75BC0 *)out)->bits.registerNum = registerNum;
    ((Register_82B75BC0 *)out)->bits.registerType = 4;
    ((Register_82B75BC0 *)out)->bits.modifierPresent = 0;
    ((Register_82B75BC0 *)out)->bits.relativeAddress = 0;
    ++out;
    ((Register_82B75BC0 *)out)->bits.registerNum = source->bits.registerNum;
    ((Register_82B75BC0 *)out)->bits.registerType = source->bits.registerType;
    ((Register_82B75BC0 *)out)->bits.relativeAddress = source->bits.relativeAddress;
    ((Register_82B75BC0 *)out)->bits.modifierPresent = 1;
    ++out;
    ((SourceModifier_82B75BC0 *)out)->bits.swizzleX = modifier->bits.swizzleX;
    ((SourceModifier_82B75BC0 *)out)->bits.swizzleY = modifier->bits.swizzleY;
    ((SourceModifier_82B75BC0 *)out)->bits.swizzleZ = modifier->bits.swizzleZ;
    ((SourceModifier_82B75BC0 *)out)->bits.swizzleW = modifier->bits.swizzleW;
    ++out;
    if (source->bits.relativeAddress) {
        *out = *relative;
        ++out;
    }
    ((Register_82B75BC0 *)out)->bits.registerNum = 0;
    ((Register_82B75BC0 *)out)->bits.registerType = 1;
    ((Register_82B75BC0 *)out)->bits.modifierPresent = 1;
    ((Register_82B75BC0 *)out)->bits.relativeAddress = 0;
    ((Register_82B75BC0 *)out)->bits.header = 1;
    ++out;
    if (modifier->bits.negateX) {
        ((SourceModifier_82B75BC0 *)out)->bits.swizzleX = 3;
    } else {
        ((SourceModifier_82B75BC0 *)out)->bits.swizzleX = 1;
    }
    if (modifier->bits.negateY) {
        ((SourceModifier_82B75BC0 *)out)->bits.swizzleY = 3;
    } else {
        ((SourceModifier_82B75BC0 *)out)->bits.swizzleY = 1;
    }
    if (modifier->bits.negateZ) {
        ((SourceModifier_82B75BC0 *)out)->bits.swizzleZ = 3;
    } else {
        ((SourceModifier_82B75BC0 *)out)->bits.swizzleZ = 1;
    }
    if (modifier->bits.negateW) {
        ((SourceModifier_82B75BC0 *)out)->bits.swizzleW = 3;
    } else {
        ((SourceModifier_82B75BC0 *)out)->bits.swizzleW = 1;
    }
    ++out;
    return out;
}
