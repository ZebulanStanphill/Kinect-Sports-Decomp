typedef unsigned int uint;
typedef unsigned __int64 uint64;

/* Xenon hardware thread priority hints for the fence spin loop. */
void __emit(unsigned int opcode);
#define HMT_LOW() __emit(0x7C210B78)
#define HMT_VERY_LOW() __emit(0x7FFFFB78)
#define HMT_MEDIUM() __emit(0x7C421378)
__int64 _InterlockedCompareExchange64(__int64 volatile *, __int64, __int64);

typedef struct Fence {
    uint state, value;
    uint64 stamp;
} Fence;

typedef struct Device {
    char pad0[0x30];
    uint *current;
    uint reserved;
    uint *limit;
    char pad3c[0x2a9c - 0x3c];
    uint token;
    char pad2aa0[0x5e90 - 0x2aa0];
    uint base;
    uint pad5e94;
    Fence *fences;
    uint pad5e9c;
    /* The counter is volatile because other threads advance it during the spin loop. */
    volatile uint64 counter;
} Device;

extern uint *fn_82645110(Device *);

static __forceinline __int64 reserveFence(Device *d)
{
    __int64 old, next;
    while (d->counter & 0x8000000000000000ui64) {
        int i;
        HMT_LOW();
        for (i = 0; i < 4; i++) {
            HMT_VERY_LOW();
            HMT_VERY_LOW();
            HMT_VERY_LOW();
            HMT_VERY_LOW();
            HMT_VERY_LOW();
            HMT_VERY_LOW();
            HMT_VERY_LOW();
            HMT_VERY_LOW();
        }
        HMT_MEDIUM();
    }
    for (;;) {
        old = d->counter;
        next = ((uint64)(uint)((uint64)old >> 31) << 32) | ((uint)old + 1) | 0x100000000ui64;
        if (next == old)
            return old;
        if (old == _InterlockedCompareExchange64((volatile __int64 *)&d->counter, next, old))
            return next;
    }
}

void fn_82647738(Device *d)
{
    uint sequence, index, addr, low, high, addr2, *p;
    Fence *f;
    if (!d->token)
        fn_82645110(d);
    sequence = (uint)reserveFence(d);
    index = sequence & 31;
    f = d->fences + index;
    addr = d->base + 0x220;
    addr = (((addr >> 20) + 0x200) & 0x1000) + (addr & 0x1fffffff);
    addr2 = addr + 4;
    p = d->current;
    if (p > d->limit)
        p = fn_82645110(d);
    *++p = 0x57a;
    *++p = index | 0x8000000;
    low = (sequence & 0x80000000) ? (~sequence << 1) & 0x80000000 : sequence & 0x7fffffff;
    high = (sequence & 0x80000000) ? sequence & 0x7fffffff : (~sequence << 1) & 0x80000000;

    *++p = 0xc0043c00;
    *++p = 0x15;
    *++p = addr | 2;
    *++p = low;
    *++p = 0xffffffff;
    *++p = 0x100;

    *++p = 0xc0043c00;
    *++p = 0x15;
    *++p = addr2 | 2;
    *++p = high;
    *++p = 0xffffffff;
    *++p = 0x100;

    *++p = 0x57a;
    *++p = 0;
    d->current = p;
    f->stamp = ((uint64)sequence << 32) + d->token;
    f->state = 0;
    f->value = 0;
}
