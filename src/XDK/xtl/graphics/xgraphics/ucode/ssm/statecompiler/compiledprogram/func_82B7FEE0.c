extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

#define CP_PATH "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"
#define CP_FILE "statecompiler\\compiledprogram.cpp"
#define CP_FMT "Assertion failed: %s (%s:%u)"
#define CP_ASSERT(e, n) ((e) ? (void)0 : fn_82AB15D0(0, CP_FMT, #e, CP_PATH CP_FILE, n))

#define IL_SHADER_PIXEL 1

typedef struct CompiledProgram_82B7FEE0 {
    void *ctx;
    void *(*AllocateSysMem)(void *ctx, unsigned int size);
    void (*FreeSysMem)(void *ctx, void *p);
    char padC[0x30 - 0xc];
    void *pCS_ps;
    int f34;
    void *f38;
} CompiledProgram_82B7FEE0;

extern void fn_82AB6F30(void *pCS, int *eShaderType);
extern void fn_82AB6BC8(void *pCS);
extern void *fn_82AB74F8(void *pCS);
extern void fn_82B7FE30(CompiledProgram_82B7FEE0 *pCP, void *p);
extern void *fn_82B7F730(CompiledProgram_82B7FEE0 *pCP, void *pCS_ps, void *a);

void fn_82B7FEE0(CompiledProgram_82B7FEE0 *pCP, void *pCS_ps, void *a)
{
    int eShaderType = 0;

    CP_ASSERT(pCP, 0x37a);
    CP_ASSERT(pCS_ps, 0x37b);
    fn_82AB6F30(pCS_ps, &eShaderType);
    CP_ASSERT(eShaderType == IL_SHADER_PIXEL, 0x380);
    fn_82AB6BC8(pCP->pCS_ps);
    pCP->pCS_ps = pCS_ps;
    if (pCP->f38 != 0) {
        pCP->FreeSysMem(pCP->ctx, pCP->f38);
    }
    fn_82B7FE30(pCP, fn_82AB74F8(pCS_ps));
    pCP->f38 = fn_82B7F730(pCP, pCS_ps, a);
}
