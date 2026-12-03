typedef struct OpCode_82B78A90 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B78A90;

typedef union Register_82B78A90 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register_82B78A90;

typedef union SourceModifier_82B78A90 {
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
} SourceModifier_82B78A90;

typedef struct Shader_82B78A90 {
    int type;
    char pad04[0x417c];
    char symArea[0x1928];
    unsigned int nextConstant; /* 0x5aa8 */
} Shader_82B78A90;

typedef struct CompiledProgram_82B7F8E0 CompiledProgram_82B7F8E0;

typedef struct Converter_82B78A90 {
    char pad00[0x10];
    CompiledProgram_82B7F8E0 *program;
    void *ctx14;
    char pad18[4];
    Shader_82B78A90 *shader;
} Converter_82B78A90;

extern unsigned int fn_82B6EA60(Converter_82B78A90 *self);
extern float fn_82B6E130(void *ctx, unsigned int id);
extern int fn_82B7F8E0(CompiledProgram_82B7F8E0 *program, int shaderType, int constant, int component,
                       float value);
extern unsigned int fn_82B6EAE8(Converter_82B78A90 *self, void *area, int arg2, int arg3);
extern void fn_82AB15D0(void *obj, const char *format, const char *condition, const char *file, int line);

#define XLT_FILE_82B78A90                                                                                    \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\translator"             \
    "\\xltconvert.cpp"

#define XLT_ASSERT_OK_82B78A90(sRet, line)                                                                   \
    if ((sRet) != 0) {                                                                                       \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "sRet == E_SSM_OK", XLT_FILE_82B78A90, (line));       \
    }

unsigned int *fn_82B78A90(Converter_82B78A90 *self, unsigned int *out)
{
    Shader_82B78A90 *shader = self->shader;
    unsigned int tmp1 = fn_82B6EA60(self);
    unsigned int tmp2 = fn_82B6EA60(self);
    void *as = self->ctx14;
    float f0 = fn_82B6E130(as, 1000);
    float f1 = fn_82B6E130(self->ctx14, 1001);
    float f2 = fn_82B6E130(self->ctx14, 1002);
    Shader_82B78A90 *constShader = self->shader;
    int slot = 30 - constShader->nextConstant;
    unsigned int reg3;
    int sRet;

    ++constShader->nextConstant;

    sRet = fn_82B7F8E0(self->program, self->shader->type, slot, 0, f0);
    XLT_ASSERT_OK_82B78A90(sRet, 0x2bcb);
    sRet = fn_82B7F8E0(self->program, self->shader->type, slot, 1, f1);
    XLT_ASSERT_OK_82B78A90(sRet, 0x2bd1);
    sRet = fn_82B7F8E0(self->program, self->shader->type, slot, 2, f2);
    XLT_ASSERT_OK_82B78A90(sRet, 0x2bd7);
    sRet = fn_82B7F8E0(self->program, self->shader->type, slot, 3, 0.0f);
    XLT_ASSERT_OK_82B78A90(sRet, 0x2bdd);

    reg3 = fn_82B6EAE8(self, shader->symArea, 0, 0x17);

    ((OpCode_82B78A90 *)out)->code = 3;
    ((OpCode_82B78A90 *)out)->control = 0;
    ++out;

    ((Register_82B78A90 *)out)->bits.registerNum = tmp2;
    ((Register_82B78A90 *)out)->bits.registerType = 4;
    ((Register_82B78A90 *)out)->bits.modifierPresent = 0;
    ((Register_82B78A90 *)out)->bits.relativeAddress = 0;
    ++out;

    ((Register_82B78A90 *)out)->bits.registerNum = 0;
    ((Register_82B78A90 *)out)->bits.registerType = 1;
    ((Register_82B78A90 *)out)->bits.modifierPresent = 1;
    ((Register_82B78A90 *)out)->bits.relativeAddress = 0;
    ((Register_82B78A90 *)out)->bits.header = 1;
    ++out;

    ((SourceModifier_82B78A90 *)out)->bits.swizzleX = 1;
    ((SourceModifier_82B78A90 *)out)->bits.swizzleY = 1;
    ((SourceModifier_82B78A90 *)out)->bits.swizzleZ = 1;
    ((SourceModifier_82B78A90 *)out)->bits.swizzleW = 1;
    ++out;

    ((Register_82B78A90 *)out)->bits.registerNum = 0;
    ((Register_82B78A90 *)out)->bits.registerType = 0x10;
    ((Register_82B78A90 *)out)->bits.modifierPresent = 1;
    ((Register_82B78A90 *)out)->bits.relativeAddress = 0;
    ++out;

    ((SourceModifier_82B78A90 *)out)->bits.swizzleX = 0;
    ((SourceModifier_82B78A90 *)out)->bits.negateX = 1;
    ((SourceModifier_82B78A90 *)out)->bits.swizzleY = 0;
    ((SourceModifier_82B78A90 *)out)->bits.negateY = 1;
    ((SourceModifier_82B78A90 *)out)->bits.swizzleZ = 0;
    ((SourceModifier_82B78A90 *)out)->bits.negateZ = 1;
    ((SourceModifier_82B78A90 *)out)->bits.swizzleW = 0;
    ((SourceModifier_82B78A90 *)out)->bits.negateW = 1;
    ++out;

    ((OpCode_82B78A90 *)out)->code = 0x49;
    ((OpCode_82B78A90 *)out)->control = 0;
    ++out;

    ((Register_82B78A90 *)out)->bits.registerNum = tmp1;
    ((Register_82B78A90 *)out)->bits.registerType = 4;
    ((Register_82B78A90 *)out)->bits.modifierPresent = 0;
    ((Register_82B78A90 *)out)->bits.relativeAddress = 0;
    ++out;

    ((Register_82B78A90 *)out)->bits.registerNum = tmp2;
    ((Register_82B78A90 *)out)->bits.registerType = 4;
    ((Register_82B78A90 *)out)->bits.modifierPresent = 0;
    ((Register_82B78A90 *)out)->bits.relativeAddress = 0;
    ++out;

    ((Register_82B78A90 *)out)->bits.registerNum = slot;
    ((Register_82B78A90 *)out)->bits.registerType = 1;
    ((Register_82B78A90 *)out)->bits.modifierPresent = 0;
    ((Register_82B78A90 *)out)->bits.relativeAddress = 0;
    ((Register_82B78A90 *)out)->bits.header = 1;
    ++out;

    ((OpCode_82B78A90 *)out)->code = 0x40;
    ((OpCode_82B78A90 *)out)->control = 0;
    ++out;

    ((Register_82B78A90 *)out)->bits.registerNum = reg3;
    ((Register_82B78A90 *)out)->bits.registerType = 4;
    ((Register_82B78A90 *)out)->bits.modifierPresent = 1;
    ((Register_82B78A90 *)out)->bits.relativeAddress = 0;
    ++out;

    *out = 0x15;
    ++out;

    ((Register_82B78A90 *)out)->bits.registerNum = 0;
    ((Register_82B78A90 *)out)->bits.registerType = 0x10;
    ((Register_82B78A90 *)out)->bits.modifierPresent = 1;
    ((Register_82B78A90 *)out)->bits.relativeAddress = 0;
    ++out;

    ((SourceModifier_82B78A90 *)out)->bits.swizzleX = 0;
    ((SourceModifier_82B78A90 *)out)->bits.swizzleY = 0;
    ((SourceModifier_82B78A90 *)out)->bits.swizzleZ = 0;
    ((SourceModifier_82B78A90 *)out)->bits.swizzleW = 0;
    ++out;

    ((Register_82B78A90 *)out)->bits.registerNum = reg3;
    ((Register_82B78A90 *)out)->bits.registerType = 4;
    ((Register_82B78A90 *)out)->bits.modifierPresent = 0;
    ((Register_82B78A90 *)out)->bits.relativeAddress = 0;
    ++out;

    ((Register_82B78A90 *)out)->bits.registerNum = tmp1;
    ((Register_82B78A90 *)out)->bits.registerType = 4;
    ((Register_82B78A90 *)out)->bits.modifierPresent = 0;
    ((Register_82B78A90 *)out)->bits.relativeAddress = 0;
    ++out;

    return out;
}
