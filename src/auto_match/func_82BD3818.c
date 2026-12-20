typedef int (*Proc_82BD3818)(void);
extern int XexGetModuleHandle(const char *name, void **module);
extern int XexGetProcedureAddress(void *module, unsigned int ordinal, void *address);

void fn_82BD3818(unsigned int ordinal, Proc_82BD3818 *proc)
{
    void *module;
    *proc = 0;
    if (XexGetModuleHandle("xam.xex", &module) >= 0)
        XexGetProcedureAddress(module, ordinal, proc);
}
