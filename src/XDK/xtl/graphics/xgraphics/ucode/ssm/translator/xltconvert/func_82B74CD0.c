typedef struct OpCode_82B74CD0 {
    unsigned int reserved : 2;
    unsigned int priModifierPresent : 1;
    unsigned int control : 13;
    unsigned int code : 16;
} OpCode_82B74CD0;

typedef union Register_82B74CD0 {
    unsigned int word;

    struct {
        unsigned int header : 8;
        unsigned int relativeAddress : 1;
        unsigned int modifierPresent : 1;
        unsigned int registerType : 6;
        unsigned int registerNum : 16;
    } bits;
} Register_82B74CD0;

typedef struct Shader_82B74CD0 {
    int type;
    char pad04[0x5aa4];
    unsigned int nextConstant; /* 0x5aa8 */
} Shader_82B74CD0;

typedef struct CompiledProgram_82B7F8E0 CompiledProgram_82B7F8E0;

typedef struct Converter_82B74CD0 {
    char pad00[0x10];
    CompiledProgram_82B7F8E0 *program;
    char pad14[8];
    Shader_82B74CD0 *shader;
} Converter_82B74CD0;

typedef struct Constant_82B74CD0 {
    char pad00[0x34];
    float value[4];
    char pad44[0xc];
    unsigned int address;
} Constant_82B74CD0;

typedef struct Operand_82B74CD0 {
    unsigned int pad00;
    Register_82B74CD0 token;
    unsigned int pad08;
    unsigned int relative;
} Operand_82B74CD0;

extern int fn_82B7F8E0(CompiledProgram_82B7F8E0 *program, int shaderType, int constant, int component,
                       float value);
extern void fn_82AB15D0(void *obj, const char *format, const char *condition, const char *file, int line);

unsigned int *fn_82B74CD0(Converter_82B74CD0 *self, const Constant_82B74CD0 *constant,
                          const Operand_82B74CD0 *source, unsigned int *out)
{
    const char *file = "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"
                       "\\translator\\xltconvert.cpp";
    const char *condition = "sRet == E_SSM_OK";
    const char *format = "Assertion failed: %s (%s:%u)";
    Shader_82B74CD0 *shader = self->shader;
    int slot = 30 - shader->nextConstant;

    ++shader->nextConstant;

    if (fn_82B7F8E0(self->program, self->shader->type, slot, 0, constant->value[0]) != 0) {
        fn_82AB15D0(0, format, condition, file, 8897);
    }
    if (fn_82B7F8E0(self->program, self->shader->type, slot, 1, constant->value[1]) != 0) {
        fn_82AB15D0(0, format, condition, file, 8903);
    }
    if (fn_82B7F8E0(self->program, self->shader->type, slot, 2, constant->value[2]) != 0) {
        fn_82AB15D0(0, format, condition, file, 8909);
    }
    if (fn_82B7F8E0(self->program, self->shader->type, slot, 3, constant->value[3]) != 0) {
        fn_82AB15D0(0, format, condition, file, 8915);
    }

    ((OpCode_82B74CD0 *)out)->code = 64;
    ((OpCode_82B74CD0 *)out)->control = 0;
    ++out;
    ((Register_82B74CD0 *)out)->bits.registerNum = source->token.bits.registerNum;
    ((Register_82B74CD0 *)out)->bits.registerType = source->token.bits.registerType;
    ((Register_82B74CD0 *)out)->bits.relativeAddress = source->token.bits.relativeAddress;
    ((Register_82B74CD0 *)out)->bits.modifierPresent = 0;
    ++out;
    if (source->token.bits.relativeAddress) {
        *out = source->relative;
        ++out;
    }
    ((Register_82B74CD0 *)out)->bits.registerNum = constant->address;
    ((Register_82B74CD0 *)out)->bits.registerType = 4;
    ((Register_82B74CD0 *)out)->bits.modifierPresent = 0;
    ((Register_82B74CD0 *)out)->bits.relativeAddress = 0;
    ++out;
    ((Register_82B74CD0 *)out)->bits.registerNum = slot;
    ((Register_82B74CD0 *)out)->bits.registerType = 1;
    ((Register_82B74CD0 *)out)->bits.modifierPresent = 0;
    ((Register_82B74CD0 *)out)->bits.relativeAddress = 0;
    ((Register_82B74CD0 *)out)->bits.header = 1;
    ++out;
    ((Register_82B74CD0 *)out)->bits.registerNum = source->token.bits.registerNum;
    ((Register_82B74CD0 *)out)->bits.registerType = source->token.bits.registerType;
    ((Register_82B74CD0 *)out)->bits.relativeAddress = source->token.bits.relativeAddress;
    ((Register_82B74CD0 *)out)->bits.modifierPresent = 0;
    ++out;
    if (source->token.bits.relativeAddress) {
        *out = source->relative;
        ++out;
    }
    return out;
}
