#define SSM_ASSERT(e, line)                                                                                  \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\translator" \
                "\\xltconvert.cpp",                                                                          \
                line)

typedef struct OpCode_82B75830 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B75830;

typedef union Register_82B75830 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register_82B75830;

typedef union SourceModifier_82B75830 {
    unsigned int word;

    struct {
        unsigned int other0 : 8;
        unsigned int component : 3;
        unsigned int other1 : 5;
        unsigned int negateW : 1;
        unsigned int swizzleW : 3;
        unsigned int negateZ : 1;
        unsigned int swizzleZ : 3;
        unsigned int negateY : 1;
        unsigned int swizzleY : 3;
        unsigned int negateX : 1;
        unsigned int swizzleX : 3;
    } bits;
} SourceModifier_82B75830;

typedef struct DestinationModifier_82B75830 {
    unsigned int reserved : 19;
    unsigned int shiftScale : 4;
    unsigned int clamp : 1;
    unsigned int maskW : 2;
    unsigned int maskZ : 2;
    unsigned int maskY : 2;
    unsigned int maskX : 2;
} DestinationModifier_82B75830;

extern void fn_82AB15D0(int level, const char *format, const char *expression, const char *file,
                        unsigned int line);

unsigned int *fn_82B75830(const Register_82B75830 *source, const SourceModifier_82B75830 *modifier,
                          const unsigned int *relative, unsigned int registerNum, unsigned int *out)
{
    unsigned int component = modifier->bits.component;
    unsigned int swizzle;

    ((OpCode_82B75830 *)out)->code = 0x51;
    ((OpCode_82B75830 *)out)->control = 2;
    ++out;
    ((Register_82B75830 *)out)->bits.registerNum = registerNum;
    ((Register_82B75830 *)out)->bits.registerType = 4;
    ((Register_82B75830 *)out)->bits.modifierPresent = 0;
    ((Register_82B75830 *)out)->bits.relativeAddress = 0;
    ++out;
    ((Register_82B75830 *)out)->bits.registerNum = source->bits.registerNum;
    ((Register_82B75830 *)out)->bits.registerType = source->bits.registerType;
    ((Register_82B75830 *)out)->bits.relativeAddress = source->bits.relativeAddress;
    ((Register_82B75830 *)out)->bits.modifierPresent = 1;
    ++out;
    switch (component) {
    default:
        SSM_ASSERT(0, 0x2985);
    case 3:
        swizzle = 3;
        break;
    case 2:
        swizzle = 2;
        break;
    case 1:
        swizzle = 1;
        break;
    }
    ((SourceModifier_82B75830 *)out)->bits.swizzleX = swizzle;
    ((SourceModifier_82B75830 *)out)->bits.swizzleY = swizzle;
    ((SourceModifier_82B75830 *)out)->bits.swizzleZ = swizzle;
    ((SourceModifier_82B75830 *)out)->bits.swizzleW = swizzle;
    ++out;

    ((OpCode_82B75830 *)out)->code = 0x49;
    ((OpCode_82B75830 *)out)->control = 0;
    ++out;
    ((Register_82B75830 *)out)->bits.registerNum = registerNum;
    ((Register_82B75830 *)out)->bits.registerType = 4;
    ((Register_82B75830 *)out)->bits.modifierPresent = 1;
    ((Register_82B75830 *)out)->bits.relativeAddress = 0;
    ++out;
    *out = 0;
    switch (component) {
    default:
        ((DestinationModifier_82B75830 *)out)->maskW = 1;
        ((DestinationModifier_82B75830 *)out)->maskZ = 1;
        ((DestinationModifier_82B75830 *)out)->maskY = 1;
        ((DestinationModifier_82B75830 *)out)->maskX = 1;
        break;
    case 3:
        ((DestinationModifier_82B75830 *)out)->maskW = 1;
    case 2:
        ((DestinationModifier_82B75830 *)out)->maskZ = 1;
    case 1:
        ((DestinationModifier_82B75830 *)out)->maskY = 1;
        ((DestinationModifier_82B75830 *)out)->maskX = 1;
        break;
    }
    ++out;
    ((Register_82B75830 *)out)->bits.registerNum = source->bits.registerNum;
    ((Register_82B75830 *)out)->bits.registerType = source->bits.registerType;
    ((Register_82B75830 *)out)->bits.relativeAddress = source->bits.relativeAddress;
    ((Register_82B75830 *)out)->bits.modifierPresent = 1;
    ++out;
    ((SourceModifier_82B75830 *)out)->bits.swizzleX = modifier->bits.swizzleX;
    ((SourceModifier_82B75830 *)out)->bits.swizzleY = modifier->bits.swizzleY;
    ((SourceModifier_82B75830 *)out)->bits.swizzleZ = modifier->bits.swizzleZ;
    ((SourceModifier_82B75830 *)out)->bits.swizzleW = modifier->bits.swizzleW;
    ++out;
    if (source->bits.relativeAddress) {
        *out = *relative;
        ++out;
    }
    ((Register_82B75830 *)out)->bits.registerNum = registerNum;
    ((Register_82B75830 *)out)->bits.registerType = 4;
    ((Register_82B75830 *)out)->bits.modifierPresent = 0;
    ((Register_82B75830 *)out)->bits.relativeAddress = 0;
    ++out;

    ((OpCode_82B75830 *)out)->code = 0x41;
    ((OpCode_82B75830 *)out)->control = 0;
    ++out;
    ((Register_82B75830 *)out)->bits.registerNum = registerNum;
    ((Register_82B75830 *)out)->bits.registerType = 4;
    ((Register_82B75830 *)out)->bits.modifierPresent = 1;
    ((Register_82B75830 *)out)->bits.relativeAddress = 0;
    ++out;
    *out = 0;
    switch (component) {
    case 1:
        ((DestinationModifier_82B75830 *)out)->maskZ = 1;
    case 2:
        ((DestinationModifier_82B75830 *)out)->maskW = 1;
        break;
    }
    ++out;
    ((Register_82B75830 *)out)->bits.registerNum = source->bits.registerNum;
    ((Register_82B75830 *)out)->bits.registerType = source->bits.registerType;
    ((Register_82B75830 *)out)->bits.relativeAddress = source->bits.relativeAddress;
    ((Register_82B75830 *)out)->bits.modifierPresent = 1;
    ++out;
    ((SourceModifier_82B75830 *)out)->bits.swizzleX = modifier->bits.swizzleX;
    ((SourceModifier_82B75830 *)out)->bits.swizzleY = modifier->bits.swizzleY;
    ((SourceModifier_82B75830 *)out)->bits.swizzleZ = modifier->bits.swizzleZ;
    ((SourceModifier_82B75830 *)out)->bits.swizzleW = modifier->bits.swizzleW;
    ++out;
    if (source->bits.relativeAddress) {
        *out = *relative;
        ++out;
    }
    ((Register_82B75830 *)out)->bits.registerNum = source->bits.registerNum;
    ((Register_82B75830 *)out)->bits.registerType = source->bits.registerType;
    ((Register_82B75830 *)out)->bits.relativeAddress = source->bits.relativeAddress;
    ((Register_82B75830 *)out)->bits.modifierPresent = 1;
    ++out;
    ((SourceModifier_82B75830 *)out)->bits.swizzleX = modifier->bits.swizzleX;
    ((SourceModifier_82B75830 *)out)->bits.swizzleY = modifier->bits.swizzleY;
    ((SourceModifier_82B75830 *)out)->bits.swizzleZ = modifier->bits.swizzleZ;
    ((SourceModifier_82B75830 *)out)->bits.swizzleW = modifier->bits.swizzleW;
    ++out;
    if (source->bits.relativeAddress) {
        *out = *relative;
        ++out;
    }
    return out;
}
