extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
#define SS_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\statecompiler\\ssmstatecompiler.cpp",                                \
                line)
#define E_SSM_OK 0

typedef struct Device_82AB9D20 {
    char pad0[0x59c];
    void (*release)(void *context, struct Device_82AB9D20 *device);
    int pad5a0;
    void *context;
} Device_82AB9D20;

typedef struct StateCompiler_82AB9D20 {
    void *context;
    int pad4;
    int (*free)(void *context, struct StateCompiler_82AB9D20 *self);
    char padc[0x18 - 0xc];
    void *cache;
    void *program;
    Device_82AB9D20 *device;
    char pad24[4];
    void *tableA;
    void *tableB;
} StateCompiler_82AB9D20;

extern void *fn_82B69A00(void *program, int flag);
extern void fn_82B6BF80(void *table);
extern void fn_82B7C530(Device_82AB9D20 *device, int flag);
extern int fn_82B77EE0(void *cache);
extern unsigned int fn_82AB6EC0(void *state, int type);
extern void *fn_82AB9738(void *store, unsigned int handle);
extern void *fn_82B6D410(void *pool, int type);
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
#define SC_ASSERT_82AB9E30(expression, line)                                                                 \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expression,                                               \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\"                       \
                "ucode\\ssm\\statecompiler\\ssmstatecompiler.cpp",                                           \
                line)
extern int fn_82B7D980(void *log, void *context, void *shader, void *state);
#define SC_ASSERT(expression, line)                                                                          \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", expression,                                               \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"           \
                "statecompiler\\ssmstatecompiler.cpp",                                                       \
                line)
extern void fn_82AA0750(void *state, unsigned int kind, void *value);
extern int fn_82B7BA30(void *translator, void *state, void *program, void *options);
#define SC_ASSERT_82ABA320(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\statecompiler\\ssmstatecompiler.cpp",                                \
                line)

typedef struct StateCompiler_82ABA320 {
    unsigned char pad0[0x10];
    void *shaderStore;
    unsigned char pad14[0xc];
    void *log;
    unsigned char pad24[8];
    void *f2c;
} StateCompiler_82ABA320;

extern void *fn_82AB80B8(void *hClientDevHandle, void *AllocateSysMem, void *FreeSysMem, void *pRegistry);
extern void *fn_82B77DA0(void *hClientDevHandle, void *AllocateSysMem, void *FreeSysMem, void *pShaderStore,
                         void *pTexServer, void *pRegistry);
extern void *fn_82B7CC20(void *mem, void *hClientDevHandle, void *AllocateSysMem, void *FreeSysMem,
                         void *pShaderStore, void *pRegistry);
#define SC_ASSERT_82ABA458(e, line)                                                                          \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"           \
                "statecompiler\\ssmstatecompiler.cpp",                                                       \
                line)
typedef void *(*AllocSysMemFn)(void *, unsigned int);

typedef struct StateCompiler_82ABA458 {
    void *hClientDevHandle;
    AllocSysMemFn AllocateSysMem;
    void *FreeSysMem;
    void *pProgramStore;
    void *pShaderStore;
    void *pShaderRecycler;
    void *pXLT;
    void *pRegistry;
    void *pShaderCompiler;
    int (*compileFn)(void *, void *, void **);
    void *tableA;
    void *tableB;
} StateCompiler_82ABA458;

int fn_82AB9D20(StateCompiler_82AB9D20 *pStateCompiler)
{
    void *program;
    int retVal;

    SS_ASSERT(pStateCompiler, 0x10b);
    program = fn_82B69A00(pStateCompiler->program, 1);
    fn_82B6BF80(pStateCompiler->tableA);
    fn_82B6BF80(pStateCompiler->tableB);
    if (program == 0) {
        Device_82AB9D20 *device = pStateCompiler->device;
        void (*release)(void *, Device_82AB9D20 *) = device->release;
        void *context = device->context;
        fn_82B7C530(device, 1);
        release(context, device);
    } else if (pStateCompiler->cache != 0) {
        retVal = fn_82B77EE0(pStateCompiler->cache);
        SS_ASSERT(retVal == E_SSM_OK, 0x125);
    }
    retVal = pStateCompiler->free(pStateCompiler->context, pStateCompiler);
    SS_ASSERT(retVal == E_SSM_OK, 0x12c);
    return retVal;
}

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
        SC_ASSERT_82AB9E30("pILVertex != 0", 0x15e);
        return 0x13;
    }
    pixelHandle = fn_82AB6EC0(state, 1);
    pixelShader = fn_82AB9738(store, pixelHandle);
    if (pixelShader == 0) {
        SC_ASSERT_82AB9E30("pILPixel != 0", 0x167);
        return 0x13;
    }
    object = fn_82B6D410(*(void **)(self + 0xc), 0);
    *out = object;
    if (object == 0) {
        SC_ASSERT_82AB9E30("!\"Could not allocate a new Compiled Program\"", 0x172);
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

int fn_82ABA0F8(char *self, void *state, void *value, unsigned char pixel, void **out, void *options)
{
    void *object = fn_82B6D410(*(void **)(self + 0xc), 0);
    void *source;
    if (object == 0) {
        SC_ASSERT("!\"Could not allocate a new Compiled Program\"", 0x1e9);
        return 0x10;
    } else {
        fn_82AA0750(state, pixel != 0, value);
        fn_82AB81E8(*(void **)(self + 0x28));
        fn_82AB81E8(*(void **)(self + 0x2c));
        source = *(void **)(self + 0x28);
        fn_82AB7010(fn_82B7F430(object), source);
        source = *(void **)(self + 0x2c);
        fn_82AB7010(fn_82B7F3D8(object), source);
        fn_82B7BA30(*(void **)(self + 0x18), state, object, options);
        if (pixel == 0) {
            *out = fn_82B7F430(object);
        } else {
            *out = fn_82B7F3D8(object);
        }
        return fn_82AB7C30(*out);
    }
}

int fn_82ABA1F0(char *self, void *state, void **out)
{
    void *log = *(void **)(self + 0x20);
    void *store = *(void **)(self + 0x10);
    unsigned int handle = fn_82AB6EC0(state, 1);
    void *shader = fn_82AB9738(store, handle);
    if (shader == 0) {
        SC_ASSERT("pILPixel != 0", 0x232);
        return 0x13;
    } else {
        void *object = fn_82B6D410(*(void **)(self + 0xc), 2);
        *out = object;
        if (object == 0) {
            SC_ASSERT("!\"Could not allocate a new Compiled Program\"", 0x23d);
            return 0x10;
        } else {
            void *context = fn_82B7F3D8(object);
            int result;
            fn_82AB6F58(context, handle);
            fn_82AB81E8(*(void **)(self + 0x2c));
            fn_82AB7010(context, *(void **)(self + 0x2c));
            fn_82BA02A8(log, "PixelShaderHandle  = %d\n", handle);
            result = fn_82B7D980(log, context, shader, state);
            if (result != 0) {
                return result;
            }
            result = fn_82AB7C30(context);
            if (result != 0) {
                return result;
            }
            fn_82B7E460(*out, state);
            return 0;
        }
    }
}

int fn_82ABA320(StateCompiler_82ABA320 *pStateCompiler, unsigned int shaderHandle, void *pState, void *ctx)
{
    void *log;
    void *store;
    void *shader;
    int eResult;
    int r;

    SC_ASSERT_82ABA320(pStateCompiler, 0x282);
    SC_ASSERT_82ABA320(pState, 0x283);
    store = pStateCompiler->shaderStore;
    log = pStateCompiler->log;
    eResult = E_SSM_OK;
    shader = fn_82AB9738(store, shaderHandle);
    if (shader == 0) {
        SC_ASSERT_82ABA320(shader != 0, 0x290);
        return 0x13;
    }
    fn_82AB81E8(pStateCompiler->f2c);
    fn_82AB7010(ctx, pStateCompiler->f2c);
    fn_82BA02A8(log, "ShaderHandle  = %d\n", shaderHandle);
    r = fn_82B7D980(log, ctx, shader, pState);
    if (r != 0)
        eResult = r;
    r = fn_82AB7C30(ctx);
    if (r != 0)
        return r;
    SC_ASSERT_82ABA320(eResult == E_SSM_OK, 0x2aa);
    return eResult;
}

StateCompiler_82ABA458 *fn_82ABA458(void *hClientDevHandle, AllocSysMemFn AllocateSysMem, void *FreeSysMem,
                                    void *pProgramStore, void *pShaderStore, void *pShaderRecycler,
                                    void *pTexServer, void *pRegistry, unsigned int bPixelOnly)
{
    void *useXlt;
    StateCompiler_82ABA458 *pStateCompiler;

    SC_ASSERT_82ABA458(hClientDevHandle, 0x8b);
    SC_ASSERT_82ABA458(AllocateSysMem, 0x8c);
    SC_ASSERT_82ABA458(FreeSysMem, 0x8d);
    SC_ASSERT_82ABA458(pProgramStore, 0x8e);
    SC_ASSERT_82ABA458(pShaderStore, 0x8f);
    SC_ASSERT_82ABA458(pShaderRecycler, 0x90);
    SC_ASSERT_82ABA458(pRegistry, 0x91);
    SC_ASSERT_82ABA458(pTexServer, 0x92);

    useXlt = fn_82B69A00(pRegistry, 1);
    pStateCompiler =
        (StateCompiler_82ABA458 *)AllocateSysMem(hClientDevHandle, sizeof(StateCompiler_82ABA458));
    if (!pStateCompiler) {
        SC_ASSERT_82ABA458(pStateCompiler, 0x9c);
        return 0;
    }

    pStateCompiler->hClientDevHandle = hClientDevHandle;
    pStateCompiler->AllocateSysMem = AllocateSysMem;
    pStateCompiler->FreeSysMem = FreeSysMem;
    pStateCompiler->pShaderRecycler = pShaderRecycler;
    pStateCompiler->pShaderStore = pShaderStore;
    pStateCompiler->pProgramStore = pProgramStore;
    pStateCompiler->pRegistry = pRegistry;
    pStateCompiler->tableA = fn_82AB80B8(hClientDevHandle, AllocateSysMem, FreeSysMem, pRegistry);
    pStateCompiler->tableB = fn_82AB80B8(hClientDevHandle, AllocateSysMem, FreeSysMem, pRegistry);

    if (bPixelOnly == 0) {
        pStateCompiler->compileFn = fn_82AB9E30;
        if (useXlt == 0) {
            void *mem = AllocateSysMem(hClientDevHandle, 0xac0);
            pStateCompiler->pShaderCompiler =
                mem ? fn_82B7CC20(mem, hClientDevHandle, AllocateSysMem, FreeSysMem, pShaderStore, pRegistry)
                    : 0;
            if (!pStateCompiler->pShaderCompiler) {
                SC_ASSERT_82ABA458(pStateCompiler->pShaderCompiler, 0xc9);
                fn_82AB9D20(pStateCompiler);
                return 0;
            }
        } else {
            pStateCompiler->pXLT = fn_82B77DA0(hClientDevHandle, AllocateSysMem, FreeSysMem, pShaderStore,
                                               pTexServer, pRegistry);
            if (!pStateCompiler->pXLT) {
                SC_ASSERT_82ABA458(pStateCompiler->pXLT, 0xdc);
                fn_82AB9D20(pStateCompiler);
                return 0;
            }
        }
    } else {
        void *mem;
        pStateCompiler->compileFn = fn_82ABA1F0;
        mem = AllocateSysMem(hClientDevHandle, 0xac0);
        pStateCompiler->pShaderCompiler =
            mem ? fn_82B7CC20(mem, hClientDevHandle, AllocateSysMem, FreeSysMem, pShaderStore, pRegistry) : 0;
        if (!pStateCompiler->pShaderCompiler) {
            SC_ASSERT_82ABA458(pStateCompiler->pShaderCompiler, 0xf2);
            fn_82AB9D20(pStateCompiler);
            return 0;
        }
    }

    return pStateCompiler;
}
