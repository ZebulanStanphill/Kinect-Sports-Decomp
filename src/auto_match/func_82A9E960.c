/* Writes the <shaders> debug-info element: one <shader> per compiled shader record. */
typedef struct ShaderRecord_82A9E960 {
    char entryName[0x100];
    union {
        unsigned int token;
        struct {
            unsigned short type;
            unsigned char major;
            unsigned char minor;
        } parts;
    } version;
    unsigned int pdbHint[3];
    int field110;
    char block114[0xc];
    char block120[0xc];
    char block12C[0xc];
    char block138[0xc];
    char block144[0xc];
    char block150[0x10];
    char block160[0xc];
    char block16C[0xc];
    char block178[0x14];
    char block18C[0xc];
    char block198[0xc];
    char block1A4[0xc];
    char block1B0[0xc];
    char block1BC[0xc];
    int fxlTechnique;
    int fxlTechniqueName;
    int fxlPass;
    int fxlPassName;
    int zPass;
} ShaderRecord_82A9E960;

typedef struct ShaderList_82A9E960 {
    int data;
    unsigned int count;
} ShaderList_82A9E960;

typedef struct ShaderDebugInfo_82A9E960 {
    char pad0[0x10];
    ShaderList_82A9E960 shaders;
    char pad18[0x14];
    char *stringTable;
} ShaderDebugInfo_82A9E960;

extern char lbl_8202CFA0[];
extern void fn_82A99BC8(void *writer);
extern void fn_82A99B70(void *writer, const char *format, ...);
extern void fn_82A9A860(void *writer);
extern void fn_82A99C28(void *writer, const char *name);
extern void fn_82A99D88(void *writer, const char *name, const char *value);
extern int fn_82F6DCE0(char *buffer, unsigned int size, const char *format, ...);
extern void fn_82A9C0D0(ShaderDebugInfo_82A9E960 *self, void *writer, ShaderRecord_82A9E960 *shader);
extern void fn_82A9AB78(ShaderDebugInfo_82A9E960 *self, void *writer, void *block, int count);
extern void fn_82A9C6B0(ShaderDebugInfo_82A9E960 *self, void *writer, void *a, void *b);
extern void fn_82A9ACD0(ShaderDebugInfo_82A9E960 *self, void *writer, void *block, int count);
extern void fn_82A9AEB0(ShaderDebugInfo_82A9E960 *self, void *writer, void *block);
extern void fn_82A9C880(ShaderDebugInfo_82A9E960 *self, void *writer, void *block);
extern void fn_82A9AFC0(ShaderDebugInfo_82A9E960 *self, void *writer, void *block, int count);
extern void fn_82A9B120(ShaderDebugInfo_82A9E960 *self, void *writer, void *block, int count);
extern void fn_82A9B2F0(ShaderDebugInfo_82A9E960 *self, void *writer, void *block);
extern void fn_82A9B498(ShaderDebugInfo_82A9E960 *self, void *writer, void *a, void *b, void *c);
extern void fn_82A9B7E0(ShaderDebugInfo_82A9E960 *self, void *writer, void *block);
extern void fn_82A9BA60(ShaderDebugInfo_82A9E960 *self, void *writer, void *block);

static __forceinline void Attribute_82A9E960(void *writer, const char *name, int value)
{
    fn_82A99B70(writer, " %s=\"%d\"", name, value);
}

void fn_82A9E960(ShaderDebugInfo_82A9E960 *self, void *writer)
{
    ShaderRecord_82A9E960 *shader;

    fn_82A99BC8(writer);
    fn_82A99B70(writer, "<%s", "shaders");
    fn_82A9A860(writer);
    for (shader = (ShaderRecord_82A9E960 *)self->shaders.data;
         shader < (ShaderRecord_82A9E960 *)self->shaders.data + self->shaders.count; shader++) {
        char target[16] = "";
        fn_82A99BC8(writer);
        fn_82A99B70(writer, "<%s", "shader");
        if (shader->entryName[0] != 0) {
            const char *kind;
            fn_82A99D88(writer, lbl_8202CFA0, shader->entryName);
            switch (shader->version.token & 0xFFFF0000) {
            case 0x46580000:
                kind = "fxl";
                break;
            case 0xFFFE0000:
                kind = "vs";
                break;
            case 0xFFFF0000:
                kind = "ps";
                break;
            default:
                kind = "???";
                break;
            }
            fn_82F6DCE0(target, sizeof(target), "%s_%d_%d", kind, shader->version.parts.major,
                        shader->version.parts.minor);
            fn_82A99D88(writer, "target", target);
            if (shader->fxlTechniqueName != -1) {
                fn_82A99D88(writer, "FxlTechniqueName", self->stringTable + shader->fxlTechniqueName);
                Attribute_82A9E960(writer, "FxlTechnique", shader->fxlTechnique);
            }
            if (shader->fxlPassName != -1) {
                fn_82A99D88(writer, "FxlPassName", self->stringTable + shader->fxlPassName);
                Attribute_82A9E960(writer, "FxlPass", shader->fxlPass);
            }
        }
        Attribute_82A9E960(writer, "ZPass", shader->zPass);
        fn_82A99B70(writer, " pdbHint=\"%08x-%08x-%08x\"", shader->pdbHint[0], shader->pdbHint[1],
                    shader->pdbHint[2]);
        fn_82A9A860(writer);
        fn_82A9C0D0(self, writer, shader);
        fn_82A9AB78(self, writer, shader->block114, shader->field110);
        fn_82A9C6B0(self, writer, shader->block144, shader->block150);
        fn_82A9ACD0(self, writer, shader->block120, shader->field110);
        fn_82A9AEB0(self, writer, shader->block160);
        fn_82A9C880(self, writer, shader->block178);
        fn_82A9AFC0(self, writer, shader->block16C, shader->field110);
        fn_82A9B120(self, writer, shader->block12C, shader->field110);
        fn_82A9B2F0(self, writer, shader->block138);
        fn_82A9B498(self, writer, shader->block18C, shader->block198, shader->block1A4);
        fn_82A9B7E0(self, writer, shader->block1B0);
        fn_82A9BA60(self, writer, shader->block1BC);
        fn_82A99C28(writer, "shader");
    }
    fn_82A99C28(writer, "shaders");
}
