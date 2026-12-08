typedef struct Fetch_825CC878 {
    unsigned int dword0;
    unsigned int dword1;
    unsigned int dword2;
    unsigned int dword3;
    unsigned int dword4;
    unsigned int dword5;
} Fetch_825CC878;

typedef struct Device_825CC878 {
    char pad0[0x10];
    unsigned __int64 dirtyState;
    unsigned __int64 dirtyFetch;
    char pad20[0x480 - 0x20];
    Fetch_825CC878 fetch[3];
    char pad4c8[0x28dc - 0x4c8];
    unsigned int colorMask;
    char pad28e0[0x2934 - 0x28e0];
    unsigned int state2934;
    char pad2938[0x293c - 0x2938];
    unsigned int state293c;
    char pad2940[0x2f08 - 0x2940];
    unsigned int colorWriteEnable[2];
    char pad2f10[0x3148 - 0x2f10];
    void *renderTargets[3];
    char pad3154[0x3158 - 0x3154];
    void *depthStencil;
} Device_825CC878;

typedef struct Self_825CC878 {
    char pad0[0x68];
    void *surface;
} Self_825CC878;

extern void fn_8262FE50(void *resource);
extern void fn_8263A1B8(Device_825CC878 *device, int index, void *surface);
extern void fn_8263A508(Device_825CC878 *device, void *surface);
extern void fn_82637B30(Device_825CC878 *device, int value);
extern void fn_82639528(Device_825CC878 *device, int index, void *texture);
extern void fn_82639380(Device_825CC878 *device, int index);

static __forceinline void SetColorWriteEnable(Device_825CC878 *device, int target, unsigned int value)
{
    unsigned int mask;

    device->colorWriteEnable[target - 1] = value;
    mask = device->renderTargets[target] != 0 ? value : 0;
    device->colorMask = (device->colorMask & ~(0xf << (target * 4))) | ((mask & 0xf) << (target * 4));
    device->dirtyState |= 0x2000000000ULL;
}

void fn_825CC878(Self_825CC878 *self, Device_825CC878 *device, void **savedTargets, void **savedDepth)
{
    int i;
    void *target;
    unsigned __int64 mask;

    for (i = 0; i < 3; i++) {
        target = device->renderTargets[i];
        if (target != 0) {
            fn_8262FE50(target);
        }
        savedTargets[i] = target;
    }
    fn_8263A1B8(device, 0, self->surface);
    target = device->depthStencil;
    if (target != 0) {
        fn_8262FE50(target);
    }
    *savedDepth = target;
    fn_8263A508(device, 0);
    SetColorWriteEnable(device, 1, 0xf);
    SetColorWriteEnable(device, 2, 0xf);
    fn_82637B30(device, 0);
    device->state293c &= ~0x8;
    device->dirtyState |= 0x40200;
    device->state2934 &= ~0x4;
    device->dirtyState |= 0x800;
    for (i = 0; i < 3; i++) {
        fn_82639528(device, i, 0);
        fn_82639380(device, i);
        mask = 0x8000000000000000ULL >> (i + 32);
        device->fetch[i].dword3 &= ~0x01800000;
        device->dirtyFetch |= mask;
        device->fetch[i].dword0 = (device->fetch[i].dword0 & ~0x1c00) | 0x800;
        device->dirtyFetch |= mask;
        device->fetch[i].dword0 = (device->fetch[i].dword0 & ~0xe000) | 0x4000;
        device->dirtyFetch |= mask;
    }
}
