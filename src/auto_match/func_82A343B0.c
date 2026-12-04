typedef struct DebugProcs_82A343B0 {
    char pad0[0x34];
    void *procs[6];
} DebugProcs_82A343B0;

extern unsigned int *__imp_KeDebugMonitorData;
extern unsigned int *__imp_XboxHardwareInfo;
extern int XexGetModuleHandle(const char *name, void **module);
extern int XexGetProcedureAddress(void *module, unsigned int ordinal, void *address);
extern void *memset(void *dst, int value, unsigned int size);

static __forceinline int IsDevKit(void)
{
    return *__imp_KeDebugMonitorData != 0 && (*__imp_XboxHardwareInfo & 0x10) != 0;
}

int fn_82A343B0(DebugProcs_82A343B0 *p)
{
    void *module = 0;
    int hr;

    if (!IsDevKit()) {
        hr = 0xC0000225;
        goto fail;
    }
    hr = XexGetModuleHandle("xbdm.xex", &module);
    if (hr < 0)
        goto fail;
    hr = XexGetProcedureAddress(module, 155, &p->procs[0]);
    if (hr < 0)
        goto fail;
    hr = XexGetProcedureAddress(module, 156, &p->procs[1]);
    if (hr < 0)
        goto fail;
    hr = XexGetProcedureAddress(module, 157, &p->procs[2]);
    if (hr < 0)
        goto fail;
    hr = XexGetProcedureAddress(module, 158, &p->procs[3]);
    if (hr < 0)
        goto fail;
    hr = XexGetProcedureAddress(module, 159, &p->procs[4]);
    if (hr < 0)
        goto fail;
    hr = XexGetProcedureAddress(module, 160, &p->procs[5]);
    if (hr >= 0)
        return hr;
fail:
    memset(p->procs, 0, sizeof(p->procs));
    return hr;
}
