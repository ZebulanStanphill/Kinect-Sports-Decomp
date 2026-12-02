extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern void *fn_82B69A00(void *registry, int flag);
extern void *fn_82AB80B8(void *hClientDevHandle, void *AllocateSysMem, void *FreeSysMem, void *pRegistry);
extern int fn_82AB9D20(void *pStateCompiler);
extern int fn_82AB9E30(void *self, void *state, void **out);
extern int fn_82ABA1F0(void *self, void *state, void **out);
extern void *fn_82B77DA0(void *hClientDevHandle, void *AllocateSysMem, void *FreeSysMem, void *pShaderStore,
                         void *pTexServer, void *pRegistry);
extern void *fn_82B7CC20(void *mem, void *hClientDevHandle, void *AllocateSysMem, void *FreeSysMem,
                         void *pShaderStore, void *pRegistry);

#define SC_ASSERT(e, line)                                                                                   \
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

StateCompiler_82ABA458 *fn_82ABA458(void *hClientDevHandle, AllocSysMemFn AllocateSysMem, void *FreeSysMem,
                                    void *pProgramStore, void *pShaderStore, void *pShaderRecycler,
                                    void *pTexServer, void *pRegistry, unsigned int bPixelOnly)
{
    void *useXlt;
    StateCompiler_82ABA458 *pStateCompiler;

    SC_ASSERT(hClientDevHandle, 0x8b);
    SC_ASSERT(AllocateSysMem, 0x8c);
    SC_ASSERT(FreeSysMem, 0x8d);
    SC_ASSERT(pProgramStore, 0x8e);
    SC_ASSERT(pShaderStore, 0x8f);
    SC_ASSERT(pShaderRecycler, 0x90);
    SC_ASSERT(pRegistry, 0x91);
    SC_ASSERT(pTexServer, 0x92);

    useXlt = fn_82B69A00(pRegistry, 1);
    pStateCompiler =
        (StateCompiler_82ABA458 *)AllocateSysMem(hClientDevHandle, sizeof(StateCompiler_82ABA458));
    if (!pStateCompiler) {
        SC_ASSERT(pStateCompiler, 0x9c);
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
                SC_ASSERT(pStateCompiler->pShaderCompiler, 0xc9);
                fn_82AB9D20(pStateCompiler);
                return 0;
            }
        } else {
            pStateCompiler->pXLT = fn_82B77DA0(hClientDevHandle, AllocateSysMem, FreeSysMem, pShaderStore,
                                               pTexServer, pRegistry);
            if (!pStateCompiler->pXLT) {
                SC_ASSERT(pStateCompiler->pXLT, 0xdc);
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
            SC_ASSERT(pStateCompiler->pShaderCompiler, 0xf2);
            fn_82AB9D20(pStateCompiler);
            return 0;
        }
    }

    return pStateCompiler;
}
