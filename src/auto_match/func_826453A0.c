typedef unsigned int uint;

typedef struct Device_826453A0 {
    char pad0[0x20];
    unsigned __int64 state;
    char pad28[0x2a94 - 0x28];
    uint fence;
    char pad2a98[0x2abf - 0x2a98];
    unsigned char flags, dirty;
    char pad2ac1[0x325c - 0x2ac1];
    uint predicate;
} Device_826453A0;

extern int KeGetCurrentProcessType(void);
extern Device_826453A0 **__imp_VdGlobalDevice;
extern Device_826453A0 **__imp_VdGlobalXamDevice;

static __forceinline uint addressOf(uint a)
{
    return ((((a >> 20) + 0x200) & 0x1000) + (a & 0x1fffffff)) | 2;
}

uint *fn_826453A0(Device_826453A0 *device, uint *out, uint flags, uint low, uint high)
{
    uint index = (flags >> 24) & 63;
    Device_826453A0 *global;
    uint fence;
    if (KeGetCurrentProcessType() == 2)
        global = *__imp_VdGlobalXamDevice;
    else
        global = *__imp_VdGlobalDevice;
    fence = global->fence;
    if (!(flags & 6))
        flags |= 6;
    if (flags & 2) {
        if (!(flags & 1) || (device->dirty & 0x80)) {
            *++out = 0x5c8;
            *++out = 0x20000;
            {
                unsigned __int64 *pState = &device->state;
                *pState &= 0x7fffffffffffffffULL;
            }
            device->dirty &= ~0x80;
            device->flags &= ~3;
        }
        *++out = 0x1057c;
        *++out = low;
        *++out = high;
        if (!index)
            index = 4;
        *++out = 0x578;
        *++out = index;
        *++out = device->predicate | 0xc0043c00;
        *++out = 0x13;
        *++out = addressOf(fence);
        *++out = index;
        *++out = 0xffffffff;
        *++out = 0x100;

        *++out = device->predicate | 0xc0043c00;
        *++out = 0x13;
        *++out = addressOf(fence + 20);
        *++out = high;
        *++out = 0xffffffff;
        *++out = 0x100;

        *++out = device->predicate | 0xc0043c00;
        *++out = 0x13;
        *++out = addressOf(fence + 16);
        *++out = low;
        *++out = 0xffffffff;
        *++out = 0x100;

        *++out = device->predicate | 0xc0005400;
        *++out = index;
        *++out = 0x45e;
        *++out = index;
    }
    if (flags & 4) {
        *++out = device->predicate | 0xc0043c00;
        *++out = 0x13;
        *++out = addressOf(fence);
        *++out = 0;
        *++out = 0xffffffff;
        *++out = 0x100;

        *++out = 0x57c;
        *++out = 0xbadf00d;
    }
    return out;
}
