typedef unsigned int U32;
typedef unsigned __int64 U64;

typedef union {
    __int64 ticks;

    struct {
        U32 hi, lo;
    } parts;
} Time;

typedef struct {
    char pad[12];
    int (*start)(const char *, U32);
    int (*stop)(void);
} Capture;

typedef struct {
    char pad[0x20];
    Capture *capture;
} Debug;

typedef struct {
    void *pad;
    void (*notify)(int);
} Cert;

typedef struct {
    char pad[0x2abe];
    /* Keep the flag volatile to preserve both clock gating reads before the device call. */
    volatile unsigned char clock;
    char gap[0x4228 - 0x2abf];
    U32 flags;
    int result;
    char gap2[0x5520 - 0x4230];
    U32 elapsed, low, high;
    char gap3[12];
    U64 countA, countB;
    U32 lastA, lastB;
    char gap4[12];
    char *buffer, *slots, *end;
    U32 state, readIndex, writeIndex;
} Device;

typedef struct {
    U32 data[60];
} Config;

extern Debug **__imp_KeDebugMonitorData;
extern Cert **__imp_KeCertMonitorData;
extern U64 __mftb(void);
extern void *memset(void *, int, unsigned);
extern unsigned char fn_82652AA0(Device *);
extern void fn_82645688(Device *);
extern void VdEnableDisableClockGating(int);
extern void fn_82649700(Device *, Config *);
extern void fn_82649D98(Device *, void *);
extern void fn_82652438(Device *);

static __forceinline Capture *getCapture(void)
{
    Debug *debug = *__imp_KeDebugMonitorData;
    return debug ? debug->capture : 0;
}

static __forceinline void disableGating(Device *d)
{
    if (!(d->clock & 1)) {
        if ((d->clock & 1) != 1) {
            fn_82645688(d);
            VdEnableDisableClockGating(0);
        }
        d->clock |= 1;
    }
}

void fn_82652BA8(Device *d)
{
    Time t, now;
    Cert *cert;
    if (d->flags & 0x400) {
        d->result = getCapture()->stop();
        d->flags = 0;
    } else if (d->flags & 0x100) {
        d->result = getCapture()->start("e:\\xbperfview.cap", (d->flags & 255) << 20);
        if (d->result >= 0) {
            d->flags &= ~0x100;
            d->flags |= 0x400;
        } else
            d->flags = 0;
    }
    t.parts.hi = d->high;
    t.parts.lo = d->low;
    {
        __int64 old = t.ticks;
        now.ticks = __mftb();
        if (old)
            d->elapsed = (U32)now.ticks - (U32)old;
    }
    d->high = now.parts.hi;
    d->low = now.parts.lo;
    d->lastA = (U32)d->countA;
    d->countA = 0;
    d->lastB = (U32)d->countB;
    d->countB = 0;
    if (d->state == 1) {
        if (fn_82652AA0(d)) {
            Config config;
            memset(&config, 0, sizeof(config));
            config.data[1] = 1;
            config.data[15] = 8;
            config.data[16] = 13;
            config.data[17] = 37;
            config.data[54] = 19;
            config.data[55] = 19;
            config.data[56] = 6;
            config.data[57] = 25;
            config.data[0] = 0;
            config.data[58] = 26;
            config.data[29] = 200;
            config.data[11] = 30;
            disableGating(d);
            fn_82649700(d, &config);
            d->readIndex = 0;
            d->writeIndex = 0;
            if (!d->end)
                d->end = d->buffer + 0x780;
            d->state = 2;
        } else
            d->state = 0;
    } else if (d->state == 2) {
        U32 next;
        disableGating(d);
        next = d->writeIndex == 3 ? 0 : d->writeIndex + 1;
        if (next != d->readIndex) {
            fn_82649D98(d, d->slots + next * 16);
            d->writeIndex = next;
        }
    }
    fn_82652438(d);
    cert = *__imp_KeCertMonitorData;
    if (cert && cert->notify)
        cert->notify(0);
}
