/* Compiles the pixel and vertex shaders of every program table entry (ids 1..18, then four programs
   sharing one vertex shader), creates each program (fn_82631BF8) and binds its shaders and constants
   (fn_826438C0). On the first failure everything is released (fn_82677DD0) and 0 is returned. */
typedef struct ShaderEntry_82678FA0 {
    const char *pixelSource;  /* 0x0 */
    const char *vertexSource; /* 0x4 */
    const char *name;         /* 0x8 */
    const char *constants;    /* 0xc */
} ShaderEntry_82678FA0;

typedef struct VertexEntry_82678FA0 {
    const char *name;      /* 0x0 */
    const char *constants; /* 0x4 */
} VertexEntry_82678FA0;

typedef struct Shaders_82678FA0 {
    char pad0[0x28];
    int pixelShaders[19];  /* 0x28 */
    int vertexShaders[19]; /* 0x74 */
    int extraShaders[5];   /* 0xc0 */
} Shaders_82678FA0;

/* Shader programs, ids 1..18 (entry id - 1). */
extern ShaderEntry_82678FA0 lbl_83154A98[18];
/* Shared-vertex-shader programs, ids 1..4. The shared source pointer at lbl_83154A6C + 4
   is a separate word immediately before this table in the linked image. */
extern VertexEntry_82678FA0 lbl_83154A74[4];

extern unsigned char fn_82677C90(Shaders_82678FA0 *self, int *shader, const char *source);
extern unsigned char fn_82677B90(Shaders_82678FA0 *self, int *shader, const char *source);
extern void *fn_82631BF8(const char *name);
extern void fn_826438C0(int vertexShader, int flags, void *program, const char *constants, int pixelShader);
extern void fn_8262FEC8(void *program);
extern void fn_82677DD0(Shaders_82678FA0 *self);

static __forceinline int CheckAllocation(void *p)
{
    return p != 0 ? 0 : 0x8007000E;
}

unsigned char fn_82678FA0(Shaders_82678FA0 *self)
{
    unsigned char ok;
    unsigned int i;
    void *program;

    ok = 1;
    for (i = 1; i < 19; i++) {
        if (lbl_83154A98[i - 1].pixelSource != 0) {
            if (!fn_82677C90(self, &self->pixelShaders[i], lbl_83154A98[i - 1].pixelSource) ||
                !fn_82677B90(self, &self->vertexShaders[i], lbl_83154A98[i - 1].vertexSource)) {
                ok = 0;
                break;
            }
            program = fn_82631BF8(lbl_83154A98[i - 1].name);
            if (CheckAllocation(program) < 0) {
                ok = 0;
                break;
            }
            fn_826438C0(self->vertexShaders[i], 0, program, lbl_83154A98[i - 1].constants,
                        self->pixelShaders[i]);
            fn_8262FEC8(program);
        }
    }
    for (i = 1; i < 5; i++) {
        const char *source = *(const char **)((unsigned int)lbl_83154A74 - sizeof(const char *));
        if (!fn_82677B90(self, &self->extraShaders[i], source)) {
            ok = 0;
            break;
        }
        program = fn_82631BF8(lbl_83154A74[i - 1].name);
        if (CheckAllocation(program) < 0) {
            ok = 0;
            break;
        }
        fn_826438C0(self->extraShaders[i], 0, program, lbl_83154A74[i - 1].constants, 0);
        fn_8262FEC8(program);
    }
    if (!ok) {
        fn_82677DD0(self);
        return 0;
    }
    return 1;
}
