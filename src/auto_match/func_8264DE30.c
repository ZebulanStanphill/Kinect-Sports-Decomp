#define __sync() __emit(0x7C0004AC)

extern void __dcbz128(int offset, const void *base);
extern unsigned long __gregister_get(unsigned int reg);
extern unsigned __int64 __mftb(void);

/* volatile: GPU queue counter and slot write-back pointer are polled while GPU advances. */
typedef struct Queue_8264DE30 {
    volatile void *value;
} Queue_8264DE30;

typedef struct Thread_8264DE30 {
    char pad00[0x58];
    unsigned int field58;
} Thread_8264DE30;

typedef struct Slot_8264DE30 {
    char pad00[0x8];
    unsigned int addr;          /* 0x08 (2c48) */
    unsigned int flags;         /* 0x0c (2c4c) */
    unsigned int base;          /* 0x10 (2c50) */
    unsigned int end;           /* 0x14 (2c54) */
    unsigned int reg;           /* 0x18 (2c58) */
    volatile unsigned int *ptr; /* 0x1c (2c5c), volatile: GPU write-back fence */
    char pad20[0x6c - 0x20];
} Slot_8264DE30;

typedef struct Device_8264DE30 {
    char pad0000[0x2a90];
    Queue_8264DE30 *queue; /* 0x2a90 */
    char pad2a94[0x2c40 - 0x2a94];
    Slot_8264DE30 slots[6]; /* 0x2c40..0x2ec8 */
    unsigned int *cmdBuf;   /* 0x2ec8 */
} Device_8264DE30;

typedef struct State_8264DE30 {
    char pad00[0x38];
    unsigned int mask; /* 0x38 */
    char pad3c[0x68 - 0x3c];
    unsigned int active; /* 0x68 */
} State_8264DE30;

typedef struct Wait_8264DE30 {
    Device_8264DE30 *owner; /* 0x00 */
    unsigned int type;      /* 0x04 */
    unsigned int value;     /* 0x08 */
    unsigned int start;     /* 0x0c */
    unsigned int last;      /* 0x10 */
    unsigned int time;      /* 0x14 */
} Wait_8264DE30;

typedef struct Indirect_8264DE30 {
    unsigned int header;
    unsigned int address;
} Indirect_8264DE30;

extern void KeLockL2(unsigned int, void *, unsigned int, unsigned int, unsigned int);
extern void fn_82644568(Device_8264DE30 *dev, Indirect_8264DE30 *ib, unsigned int count);
extern int fn_82646F48(Wait_8264DE30 *wait);
extern void fn_82646E80(Wait_8264DE30 *wait);

static __forceinline Thread_8264DE30 *CurrentThread(void)
{
    return *(Thread_8264DE30 **)(__gregister_get(13) + 0x100);
}

static __forceinline unsigned int ToPhysical(unsigned int addr)
{
    return (((addr >> 20) + 0x200) & 0x1000) + (addr & 0x1fffffff);
}

void fn_8264DE30(Device_8264DE30 *dev, State_8264DE30 *state, unsigned int flags)
{
    unsigned int isLarge;
    unsigned int size;
    unsigned int ways;
    unsigned int addr;
    unsigned int end;
    unsigned int count;
    unsigned int i;
    unsigned int *p;

    state->active = 1;
    isLarge = flags & 1;
    size = isLarge ? 0x40000 : 0x20000;
    ways = (isLarge << 1) | 1;
    addr = 0x7f100000;
    KeLockL2(0, (void *)0x7f100000, size, ways, ways);
    end = size + 0x7f100000;
    do {
        __dcbz128(0, (void *)addr);
        __dcbz128(0x80, (void *)addr);
        __dcbz128(0x100, (void *)addr);
        __dcbz128(0x180, (void *)addr);
        __dcbz128(0x200, (void *)addr);
        __dcbz128(0x280, (void *)addr);
        __dcbz128(0x300, (void *)addr);
        __dcbz128(0x380, (void *)addr);
        addr += 0x400;
    } while (addr < end);
    __sync();

    count = 0;
    for (i = 0; i < 6; i++) {
        if (flags & (0x01000000u << i)) {
            count++;
        }
    }
    state->mask = flags & 0x3f000000u;

    ways = ((isLarge ? 0x40000u : 0x20000u) / count) & ~0x7fu;
    p = dev->cmdBuf;
    i = 0;
    addr = 0x7f100000;
    do {
        if (flags & (0x01000000u << i)) {
            Slot_8264DE30 *slot = &dev->slots[i];
            slot->base = addr;
            slot->flags = 0;
            addr += ways;
            slot->addr = slot->base;
            slot->end = addr;
            {
                unsigned int *pPElem2 = &p[0];
                *pPElem2 = 0xc0025800;
            }
            {
                unsigned int *pPElem = &p[1];
                *pPElem = 3;
            }
            p[2] = slot->reg;
            p[3] = (slot->addr & ~3u) | (slot->flags & 3u);
            p += 4;
        }
    } while (++i < 6);

    {
        Indirect_8264DE30 ib = {0};
        unsigned int countDw = (unsigned int)(p - dev->cmdBuf);
        unsigned int phys = ToPhysical((unsigned int)dev->cmdBuf);

        ib.address = phys;
        ib.header = (countDw & 0xffffffu) | 0x81000000u;
        fn_82644568(dev, &ib, 1);
    }

    for (i = 0; i < 6; i++) {
        if (flags & (0x01000000u << i)) {
            Slot_8264DE30 *slot = &dev->slots[i];
            unsigned int target = (slot->flags & 3u) | (slot->addr & ~3u);
            Wait_8264DE30 wait;
            unsigned int now = CurrentThread()->field58;

            wait.owner = dev;
            wait.type = 0;
            wait.value = dev->queue->value;
            wait.start = now;
            wait.last = now;
            wait.time = (unsigned int)__mftb();
            do {
                if (fn_82646F48(&wait) == 0) {
                    break;
                }
            } while (*slot->ptr != target);
            fn_82646E80(&wait);
        }
    }
}
