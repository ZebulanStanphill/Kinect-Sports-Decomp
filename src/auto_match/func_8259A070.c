typedef struct MemFile_8259A070 {
    int f0;
    int f4;
    char pad8[0x12C];
    int f134;
    void *f138;
    int pad13C[3];
} MemFile_8259A070;

extern void fn_82BA02A8(void);
extern void fn_82A1EFC0(void *dst, int val, int size);
extern void fn_82816600(const char *name, void *fn, MemFile_8259A070 *mf, int *out, int flag);
extern void fn_82522ED8(int h);
extern void fn_82816F98(int h, int a, int b);
extern int fn_828171A0(int h, const char *name);
extern void fn_822315A0(void *p);

int fn_8259A070(int *param_1, int *param_2, int *param_3, int *param_4,
                int param_5, unsigned char param_6, MemFile_8259A070 *param_7)
{
    int handle;
    MemFile_8259A070 local;
    int gpu;
    void *f;
    int result;

    handle = 0;
    local.f134 = 0;
    local.f138 = 0;
    if (param_7 == 0) {
        param_7 = &local;
        fn_82A1EFC0(&local, 0, 0x148);
    }
    param_7->f4 = *param_1;
    fn_82816600("memoryFile", (void *)fn_82BA02A8, param_7, &handle, 1);
    if (param_6 != 0) {
        fn_82522ED8(*param_1);
        *param_1 = 0;
    }
    param_7->f4 = 0;
    fn_82816F98(handle, 1, param_5);
    *param_2 = fn_828171A0(handle, ".data");
    gpu = fn_828171A0(handle, ".gpu");
    f = local.f138;
    result = handle;
    *param_3 = gpu;
    *param_4 = 0;
    if (f != 0) {
        fn_822315A0(f);
    }
    return result;
}
