typedef struct Allocator_826441E0 {
    char pad0[0x98];
    unsigned int *buffer;
    unsigned int size;
    char padA0[0xa4 - 0xa0];
    void *context;
    char padA8[0xac - 0xa8];
    void *(*allocate)(void *context, int kind, unsigned int *size, unsigned int alignment);
} Allocator_826441E0;

typedef struct Device_826441E0 {
    char pad0[0x30];
    unsigned int *start;
    unsigned int *limit;
    unsigned int *reserve;
    char pad3c[0x2abd - 0x3c];
    unsigned char flags;
    char pad2abe[0x35a0 - 0x2abe];
    Allocator_826441E0 *allocator;
    char pad35a4[0x3b14 - 0x35a4];
    unsigned int minimum;
    unsigned int *top;
    char pad3b1c[0x3b24 - 0x3b1c];
    unsigned int *segment;
    unsigned int used;
    char pad3b2c[0x3b30 - 0x3b2c];
    void *pending;
    char pad3b34[0x5e88 - 0x3b34];
    unsigned int state;
} Device_826441E0;

typedef struct GlobalDevice_826441E0 {
    char pad0[0x3b50];
    char lock[0x1c];
} GlobalDevice_826441E0;

extern int KeGetCurrentProcessType(void);
extern GlobalDevice_826441E0 **__imp_VdGlobalDevice;
extern GlobalDevice_826441E0 **__imp_VdGlobalXamDevice;
extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern void fn_82643CE0(Device_826441E0 *device);
extern unsigned int *fn_82643E10(Device_826441E0 *device, int kind, unsigned int *size,
                                 unsigned int alignment);
extern void fn_826452A8(Device_826441E0 *device, void *pending, int kind, int unk);

static GlobalDevice_826441E0 *GetGlobalDevice(void)
{
    if (KeGetCurrentProcessType() == 2) {
        return *__imp_VdGlobalXamDevice;
    }
    return *__imp_VdGlobalDevice;
}

static unsigned int *LockedAllocate(Allocator_826441E0 *allocator, unsigned int *size, unsigned int alignment)
{
    void *lock = GetGlobalDevice()->lock;
    unsigned int *result;

    RtlEnterCriticalSection(lock);
    result = allocator->allocate(allocator->context, 2, size, alignment);
    RtlLeaveCriticalSection(lock);
    return result;
}

unsigned int *fn_826441E0(Device_826441E0 *device, unsigned int count)
{
    Allocator_826441E0 *allocator;
    unsigned int size;
    unsigned int request;
    unsigned int *result;
    unsigned int *start;
    unsigned int *end;

    if (device->flags & 0x20) {
        fn_82643CE0(device);
        return 0;
    }
    request = count == 0 ? 0 : (count + 16) * 4;
    if (device->allocator != 0 && device->allocator->allocate != 0 && request <= device->minimum) {
        request = device->minimum;
    }
    size = request;
    allocator = device->allocator;
    if (allocator == 0) {
        result = fn_82643E10(device, 2, &size, 0x20);
    } else if (allocator->buffer != 0) {
        if (device->reserve != 0) {
            result = 0;
        } else {
            device->segment = allocator->buffer;
            size = allocator->size;
            result = allocator->buffer;
        }
    } else {
        result = LockedAllocate(allocator, &size, 0x20);
    }
    if (result == 0) {
        fn_82643CE0(device);
    } else {
        device->segment = result;
        start = result - 1;
        device->start = start;
        device->top = 0;
        device->used = 0;
        end = start + (size / 4 - 16);
        device->limit = end;
        device->reserve = end - 0x28;
    }
    if (!(device->state & 1) && device->pending != 0) {
        fn_826452A8(device, device->pending, 3, 0);
        device->pending = 0;
    }
    return result;
}
