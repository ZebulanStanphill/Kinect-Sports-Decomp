typedef struct Sink_82A5AF28 Sink_82A5AF28;

typedef struct SinkVtable_82A5AF28 {
    void *slot0;                                     /* 0x0 */
    void *slot4;                                     /* 0x4 */
    void (*onError)(Sink_82A5AF28 *self, long hr);   /* 0x8 */
} SinkVtable_82A5AF28;

struct Sink_82A5AF28 {
    SinkVtable_82A5AF28 *vtable; /* 0x0 */
};

typedef struct Worker_82A5AF28 {
    char pad0[0x64];         /* 0x0 */
    unsigned int intervalMs; /* 0x64 */
    unsigned int rate;       /* 0x68 */
    Sink_82A5AF28 *sink;     /* 0x6c */
    int pad70[2];            /* 0x70 */
    void *source;            /* 0x78 */
    int stopping;            /* 0x7c */
    int running;             /* 0x80 */
} Worker_82A5AF28;

typedef void (*SetPriority_82A5AF28)(unsigned int thread, int priority);

extern SetPriority_82A5AF28 fn_82A68878(void);
extern long fn_82A76548(void *source, unsigned int *count);
extern long fn_82A5ADB0(Worker_82A5AF28 *self);
extern int fn_82A59C80(Worker_82A5AF28 *self, unsigned int ms);

void fn_82A5AF28(Worker_82A5AF28 *self)
{
    unsigned int count;
    unsigned int timeout;
    unsigned int i;
    long hr;
    unsigned int infinite = 0xffffffff;

    fn_82A68878()(infinite, 0);
    timeout = (unsigned int)(((self->rate >> 1) + (unsigned __int64)self->intervalMs * 1000) / self->rate);
    for (;;) {
        count = 0;
        hr = fn_82A76548(self->source, &count);
        for (i = 0; hr >= 0 && i < count; i++) {
            hr = fn_82A5ADB0(self);
        }
        if (self->stopping != 0) {
            timeout = infinite;
        }
        if (hr < 0) {
            break;
        }
        if (fn_82A59C80(self, timeout) == 0) {
            return;
        }
    }
    {
        int *running = &self->running;
        *running = 0;
    }
    self->sink->vtable->onError(self->sink, hr);
}
