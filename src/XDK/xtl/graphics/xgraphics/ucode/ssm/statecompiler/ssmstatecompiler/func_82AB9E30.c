extern void fn_82AB15D0(void *object, const char *format, const char *expression, const char *file, int line);
extern unsigned int fn_82AB6EC0(void *state, int type);
extern void *fn_82AB9738(void *store, unsigned int handle);
extern void *fn_82B6D410(void *pool, int type);
extern unsigned int fn_82B69A00(void *object, int type);
extern void *fn_82B7F430(void *object);
extern void *fn_82B7F3D8(void *object);
extern void fn_82AB6F58(void *context, unsigned int handle);
extern void fn_82AB81E8(void *context);
extern void fn_82AB7010(void *context, void *source);
extern unsigned int fn_82B6CFD8(void *cache, void *state, void *object);
extern unsigned int fn_82B6D168(void *cache, void *state, void *object);
extern void fn_82B6C978(void *cache, void *pixel, void *vertex);
extern void fn_82B7B7B8(void *object, void *state, void *program);
extern void fn_82B800F0(void *object);
extern void fn_82B80178(void *object);
extern void fn_82BA02A8(void *log, const char *format, ...);
extern int fn_82B7D3B0(void *log, void *vertexContext, void *pixelContext, void *vertexShader,
                       void *pixelShader, void *state);
extern int fn_82AB7C30(void *context);
extern void fn_82B7E460(void *object, void *state);

#define SC_ASSERT(expression, line)                                                                          \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expression,                                               \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"                       \
                "ucode\\ssm\\statecompiler\\ssmstatecompiler.cpp",                                           \
                line)

int fn_82AB9E30(char *self, void *state, void **out)
{
    void *log = *(void **)(self + 0x20);
    void *store = *(void **)(self + 0x10);
    unsigned int cached = fn_82B69A00(*(void **)(self + 0x1c), 1);
    unsigned int vertexHandle = fn_82AB6EC0(state, 0);
    void *vertexShader = fn_82AB9738(store, vertexHandle);
    unsigned int pixelHandle;
    void *pixelShader;
    void *object;
    int result;
    if (vertexShader == 0) {
        SC_ASSERT("pILVertex != 0", 0x15e);
        return 0x13;
    }
    pixelHandle = fn_82AB6EC0(state, 1);
    pixelShader = fn_82AB9738(store, pixelHandle);
    if (pixelShader == 0) {
        SC_ASSERT("pILPixel != 0", 0x167);
        return 0x13;
    }
    object = fn_82B6D410(*(void **)(self + 0xc), 0);
    *out = object;
    if (object == 0) {
        SC_ASSERT("!\"Could not allocate a new Compiled Program\"", 0x172);
        return 0x10;
    }
    fn_82AB6F58(fn_82B7F430(object), vertexHandle);
    fn_82AB6F58(fn_82B7F3D8(*out), pixelHandle);
    if (cached == 0) {
        if (fn_82B6CFD8(*(void **)(self + 0x14), state, *out) == 0) {
            if (fn_82B6D168(*(void **)(self + 0x14), state, *out) == 0) {
                fn_82AB81E8(*(void **)(self + 0x28));
                fn_82AB81E8(*(void **)(self + 0x2c));
                fn_82AB7010(fn_82B7F430(*out), *(void **)(self + 0x28));
                fn_82AB7010(fn_82B7F3D8(*out), *(void **)(self + 0x2c));
                fn_82BA02A8(log, "PixelShaderHandle  = %d\n", pixelHandle);
                fn_82BA02A8(log, "VertexShaderHandle = %d\n", vertexHandle);
                result =
                    fn_82B7D3B0(log, fn_82B7F430(*out), fn_82B7F3D8(*out), vertexShader, pixelShader, state);
                if (result != 0) {
                    return result;
                }
                result = fn_82AB7C30(fn_82B7F430(*out));
                if (result != 0) {
                    return result;
                }
                result = fn_82AB7C30(fn_82B7F3D8(*out));
                if (result != 0) {
                    return result;
                }
            }
            fn_82B800F0(*out);
            fn_82B80178(*out);
            fn_82B6C978(*(void **)(self + 0x14), fn_82B7F3D8(*out), fn_82B7F430(*out));
        }
    } else {
        fn_82AB81E8(*(void **)(self + 0x28));
        fn_82AB81E8(*(void **)(self + 0x2c));
        fn_82AB7010(fn_82B7F430(*out), *(void **)(self + 0x28));
        fn_82AB7010(fn_82B7F3D8(*out), *(void **)(self + 0x2c));
        fn_82B7B7B8(*(void **)(self + 0x18), state, *out);
        result = fn_82AB7C30(fn_82B7F430(*out));
        if (result != 0) {
            return result;
        }
        result = fn_82AB7C30(fn_82B7F3D8(*out));
        if (result != 0) {
            return result;
        }
    }
    fn_82B7E460(*out, state);
    return 0;
}
