typedef struct Device_825E4C20 {
    char pad0[0x10];
    unsigned __int64 dirtyFlags; /* 0x10 */
    char pad18[0x2934 - 0x18];
    unsigned int pad2934 : 30; /* 0x2934 */
    int hasTarget : 1;
    unsigned int low2934 : 1;
    char pad2938[0x2948 - 0x2938];
    unsigned int pad2948 : 29; /* 0x2948 */
    unsigned int mode : 3;
    char pad294C[0x2f14 - 0x294c];
    int active; /* 0x2f14 */
    char pad2F18[0x3158 - 0x2f18];
    int target; /* 0x3158 */
} Device_825E4C20;

extern Device_825E4C20 *lbl_8320A898;
extern int lbl_832700EC;
extern void fn_825306A0(unsigned int state);

static __forceinline void SetDirty(unsigned __int64 *flags, unsigned __int64 mask)
{
    *flags |= mask;
}

void fn_825E4C20(void)
{
    Device_825E4C20 *device = lbl_8320A898;
    int count = lbl_832700EC;

    device->active = 1;
    device->hasTarget = device->target ? -1 : 0;
    lbl_832700EC = count - 1;
    SetDirty(&device->dirtyFlags, 0x800);
    SetDirty(&device->dirtyFlags, 0x20000);
    device = lbl_8320A898;
    device->mode = 2;
    SetDirty(&device->dirtyFlags, 0x40);
    if (count - 1 == 0) {
        fn_825306A0(0);
    }
}
