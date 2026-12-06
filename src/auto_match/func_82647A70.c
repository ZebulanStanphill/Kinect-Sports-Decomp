/* XDK ppcintrinsics.h: __eieio() is __emit(0x7C0006AC), __sync() is __emit(0x7C0004AC). */
void __emit(unsigned int);
#define __eieio() __emit(0x7C0006AC)
#define __sync() __emit(0x7C0004AC)

extern unsigned __int64 __mftb(void);

typedef struct Fence_82647A70 {
    unsigned int value; /* 0x0 */
    unsigned int time;  /* 0x4 */
} Fence_82647A70;

typedef struct SwapStats_82647A70 {
    unsigned int has_address; /* 0x00 */
    unsigned int swaps;       /* 0x04 */
    unsigned int frame;       /* 0x08 */
    unsigned int last_target; /* 0x0c */
    unsigned int percent;     /* 0x10 */
    unsigned int target;      /* 0x14 */
} SwapStats_82647A70;

typedef struct Ring_82647A70 {
    char pad0[4];
    unsigned int value; /* 0x4 */
} Ring_82647A70;

typedef struct Device_82647A70 {
    char pad0[0x2a94];
    Ring_82647A70 *ring; /* 0x2a94 */
    char pad2a98[0x4170 - 0x2a98];
    void (*swap_callback)(SwapStats_82647A70 *stats); /* 0x4170 */
    char pad4174[4];
    unsigned int frame;       /* 0x4178 */
    unsigned int frame_time;  /* 0x417c */
    unsigned int last_target; /* 0x4180 */
    char pad4184[0x418c - 0x4184];
    unsigned int swaps;        /* 0x418c */
    unsigned int processed;    /* 0x4190 */
    Fence_82647A70 fences[16]; /* 0x4194 */
    unsigned int read;         /* 0x4214 */
    unsigned int write;        /* 0x4218 */
    char pad421c[4];
    unsigned int lock; /* 0x4220 */
    char pad4224[0x550c - 0x4224];
    unsigned int refresh_rate; /* 0x550c */
    char pad5510[0x5c2c - 0x5510];
    unsigned int fence_time; /* 0x5c2c */
} Device_82647A70;

extern int KeGetCurrentProcessType(void);
extern Device_82647A70 **__imp_VdGlobalDevice;
extern Device_82647A70 **__imp_VdGlobalXamDevice;
extern unsigned char KfAcquireSpinLock(unsigned int *lock);
extern void KfReleaseSpinLock(unsigned int *lock, unsigned char irql);
extern unsigned __int64 KeQueryPerformanceFrequency(void);

static Device_82647A70 *GetGlobalDevice(void)
{
    if (KeGetCurrentProcessType() == 2) {
        return *__imp_VdGlobalXamDevice;
    }
    return *__imp_VdGlobalDevice;
}

void fn_82647A70(unsigned int request)
{
    Device_82647A70 *device = GetGlobalDevice();
    unsigned int *lock = &device->lock;
    unsigned char irql = KfAcquireSpinLock(lock);
    unsigned int count = (request >> 8) & 15;
    unsigned int threshold = request & 0xff;
    unsigned int address = request & ~0xfff;
    unsigned int refresh_rate;
    unsigned int elapsed;
    unsigned int percent;
    unsigned int last_target;
    unsigned int target;

    device->swaps++;
    refresh_rate = device->refresh_rate != 0 ? device->refresh_rate : 60;
    elapsed = (unsigned int)__mftb() - device->frame_time;
    percent = elapsed * 100 / ((unsigned int)KeQueryPerformanceFrequency() / refresh_rate) + 1;
    if (percent > 100) {
        percent = 100;
    }
    last_target = device->last_target;
    target = last_target + count;
    if (target <= device->frame) {
        target = device->frame;
        if (count != 0 && percent > threshold) {
            target++;
        }
    }
    if (device->swap_callback != 0) {
        SwapStats_82647A70 stats;

        stats.target = target;
        stats.frame = device->frame;
        stats.last_target = last_target;
        stats.percent = percent;
        stats.swaps = device->swaps;
        stats.has_address = address != 0;
        device->swap_callback(&stats);
        target = stats.target;
    }
    device->last_target = target;
    if (target != device->frame && device->swaps != 1) {
        Fence_82647A70 *fence = &device->fences[device->write & 15];

        fence->time = target;
        fence->value = address;
        device->write++;
    } else {
        device->processed++;
        if (address != 0) {
            /* MMIO GPU register write */
            *(volatile unsigned int *)0x7fc86110 = address;
            __eieio();
            __sync();
        } else {
            device->ring->value = 0;
        }
        device->fence_time = (unsigned int)__mftb();
    }
    KfReleaseSpinLock(lock, irql);
}
