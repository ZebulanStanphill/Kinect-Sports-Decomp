typedef struct Allocator_82644040 {
    char pad0[0x98];
    unsigned int *buffer;
    unsigned int size;
    char padA0[0xa4 - 0xa0];
    void *context;
    char padA8[0xac - 0xa8];
    void *(*allocate)(void *context, int kind, unsigned int *size, unsigned int alignment);
} Allocator_82644040;

typedef struct Device_82644040 {
    char pad0[0x30];
    unsigned int *start;
    unsigned int *limit;
    unsigned int *reserve;
    char pad3c[0x2abd - 0x3c];
    unsigned char flags;
    char pad2abe[0x3460 - 0x2abe];
    unsigned int busy;
    char pad3464[0x35a0 - 0x3464];
    Allocator_82644040 *allocator;
    char pad35a4[0x3b0c - 0x35a4];
    unsigned int *f3b0c;
    unsigned int *f3b10;
    char pad3b14[0x3b18 - 0x3b14];
    unsigned int *top;
    char pad3b1c[0x3b20 - 0x3b1c];
    unsigned int *f3b20;
    char pad3b24[0x3b28 - 0x3b24];
    unsigned int used;
    unsigned int budget;
} Device_82644040;

typedef struct GlobalDevice_82644040 {
    char pad0[0x3b50];
    char lock[0x1c];
} GlobalDevice_82644040;

extern int KeGetCurrentProcessType(void);
extern GlobalDevice_82644040 **__imp_VdGlobalDevice;
extern GlobalDevice_82644040 **__imp_VdGlobalXamDevice;
extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern unsigned int *fn_82643E10(Device_82644040 *device, int kind, unsigned int *size,
                                 unsigned int alignment);

static GlobalDevice_82644040 *GetGlobalDevice(void)
{
    if (KeGetCurrentProcessType() == 2) {
        return *__imp_VdGlobalXamDevice;
    }
    return *__imp_VdGlobalDevice;
}

static unsigned int *LockedAllocate(Allocator_82644040 *allocator, unsigned int *size, unsigned int alignment)
{
    void *lock = GetGlobalDevice()->lock;
    unsigned int *result;

    RtlEnterCriticalSection(lock);
    result = allocator->allocate(allocator->context, 1, size, alignment);
    RtlLeaveCriticalSection(lock);
    return result;
}

unsigned int *fn_82644040(Device_82644040 *device, unsigned int count, unsigned int alignment)
{
    Allocator_82644040 *allocator;
    unsigned int size;
    unsigned int *result;
    unsigned int *top;
    unsigned int *block;
    int moved;
    unsigned int dwords;

    if (device->flags & 0x20) {
        return 0;
    }
    allocator = device->allocator;
    size = count * 4;
    if (allocator == 0) {
        result = fn_82643E10(device, 1, &size, alignment);
    } else if (device->allocator->buffer != 0) {
        dwords = size / 4;
        top = device->top;
        if (top == 0) {
            top = (unsigned int *)((allocator->size & ~3) + (char *)allocator->buffer);
        }
        block = (unsigned int *)((unsigned int)(top - dwords) & ~(alignment - 1));
        if (block < device->start + 0x29) {
            result = 0;
        } else {
            device->top = block;
            result = block;
            moved = top - block;
            device->limit -= moved;
            device->reserve -= moved;
        }
    } else {
        result = LockedAllocate(allocator, &size, alignment);
    }
    device->used += size;
    if (device->used > device->budget && device->busy == 0) {
        device->limit = device->start + 0x28;
        device->reserve = device->start;
        if (device->f3b20 != device->f3b0c) {
            device->top = device->f3b10;
        }
    }
    if (result == 0) {
        device->flags |= 0x20;
    }
    return result;
}
