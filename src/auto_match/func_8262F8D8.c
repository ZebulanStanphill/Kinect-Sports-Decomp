void __emit(unsigned int opcode);
#define __lwsync() __emit(0x7C2004AC)
typedef unsigned int uint;
typedef unsigned __int64 uint64;

typedef struct Device_8262F8D8 {
    char pad0[0x30];
    uint *current;
    uint reserved;
    uint *limit;
    char pad3c[0x2a88 - 0x3c];
    uint ownerThread;
    char pad2a8c[0x2ee0 - 0x2a8c];
    /* Keep the snapshot volatile because other threads extend the range during the CAS loop. */
    volatile uint64 range;
} Device_8262F8D8;

typedef struct Surface_8262F8D8 {
    uint flags, refs;
    void *readFence, *writeFence;
    uint reserved;
    uint dirty[2];
} Surface_8262F8D8;

long _InterlockedExchangeAdd(long volatile *, long);
__int64 _InterlockedCompareExchange64(__int64 volatile *, __int64, __int64);
extern int KeGetCurrentProcessType(void);
extern Device_8262F8D8 **__imp_VdGlobalDevice;
extern Device_8262F8D8 **__imp_VdGlobalXamDevice;
extern void fn_826452A8(Device_8262F8D8 *, void *, int, int);
extern uint fn_82A1BB18(void);
extern uint *fn_82645110(Device_8262F8D8 *);

static __forceinline Device_8262F8D8 *currentDevice(void)
{
    if (KeGetCurrentProcessType() == 2)
        return *__imp_VdGlobalXamDevice;
    return *__imp_VdGlobalDevice;
}

static __forceinline uint gpuAddress(uint addr)
{
    return (((addr >> 20) + 0x200) & 0x1000) + (addr & 0x1fffffff);
}

static __forceinline void mergeRange(Device_8262F8D8 *device, uint start, uint end)
{
    uint64 old, next;
    do {
        uint first, last;
        old = device->range;
        first = (uint)old;
        if (start < first)
            first = start;
        last = (uint)(old >> 32);
        if (end > last)
            last = end;
        next = ((uint64)last << 32) | first;
    } while ((uint64)_InterlockedCompareExchange64((volatile __int64 *)&device->range, next, old) != old);
}

static __forceinline void markDirty(uint *range, uint offset, uint bytes)
{
    uint first = *range >> 16, last = *range & 0xffff;
    uint start = offset >> 7, end = (offset + bytes + 127) >> 7;
    if (first & 0x8000)
        first = (first & 0x7fff) << 4;
    if (last & 0x8000)
        last = (last & 0x7fff) << 4;
    if (end > last)
        last = end;
    if (start < first)
        first = start;
    if (first >= 0x7fff)
        first = (first + 0x80000) >> 4;
    if (last >= 0x7fff)
        last = (last + 0x8000f) >> 4;
    *range = (first << 16) | last;
}

void *fn_8262F8D8(Surface_8262F8D8 *surface, int kind, uint level, uint base, uint mip, uint address,
                  uint bytes, uint flags, uint control)
{
    Surface_8262F8D8 *owner = surface;
    void *fence;
    if ((surface->flags & 15) == 4 && (surface->flags & 0x40000000) && surface->dirty[1])
        owner = (Surface_8262F8D8 *)surface->dirty[1];
    fence = (flags & 0x1010) ? owner->writeFence : owner->readFence;
    if (fence)
        fn_826452A8(currentDevice(), fence, kind, 0);
    _InterlockedExchangeAdd((long *)&surface->flags, 0x100);
    __lwsync();
    if (!(flags & 0x12)) {
        Device_8262F8D8 *device = currentDevice();
        uint start = gpuAddress(address), end = start + bytes;
        if (device->ownerThread != fn_82A1BB18())
            mergeRange(device, start, end);
        else {
            uint *out = device->current;
            if (out > device->limit)
                out = fn_82645110(device);
            *++out = 0xa31;
            *++out = control;
            *++out = 0x10a2f;
            *++out = ((end + 0xfff) & ~0xfff) - (start & ~0xfff);
            *++out = start & ~0xfff;
            *++out = 0xc0043c00;
            *++out = 3;
            *++out = 0xa31;
            *++out = 0;
            *++out = 0x80000000;
            *++out = 8;
            device->current = out;
        }
    }
    if ((flags & 16) || (surface->flags & 0x200000)) {
        if (!(flags & 1)) {
            uint *range, aligned;
            if (level && mip) {
                aligned = mip & ~127;
                range = &surface->dirty[1];
            } else {
                aligned = base & ~127;
                range = &surface->dirty[0];
            }
            markDirty(range, address - aligned, bytes);
        }
        if (flags & 16)
            address = gpuAddress(address) - 0x40000000;
    }
    return (void *)address;
}
