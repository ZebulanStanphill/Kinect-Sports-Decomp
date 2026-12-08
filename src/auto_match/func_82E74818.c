typedef struct Sample_82E74818 {
    char pad000[0x18];
    unsigned __int64 time;  /* 0x18 */
    unsigned short stream;  /* 0x20 */
    char pad022[0xa];
    unsigned int pending;   /* 0x2c */
} Sample_82E74818;

typedef struct Queue_82E74818 {
    char pad000[0xc];
    unsigned int count; /* 0xc */
} Queue_82E74818;

typedef struct Scheduler_82E74818 {
    char pad000[0xc];
    void *allocator;          /* 0xc */
    Queue_82E74818 queue;     /* 0x10 */
    char pad020[0x1b8];
    void *clock;              /* 0x1d8 */
    char pad1dc[0x4];
    unsigned __int64 start;   /* 0x1e0 */
} Scheduler_82E74818;

extern int fn_82E740C0(Queue_82E74818 *queue, unsigned int index, unsigned __int64 *time,
                       Sample_82E74818 **sample);
extern int fn_82E74680(Queue_82E74818 *queue, unsigned __int64 *time, Sample_82E74818 **sample);
extern int fn_82E74310(Scheduler_82E74818 *self, Sample_82E74818 *sample, int *advanced, int *stalled);
extern int fn_82E73978(Scheduler_82E74818 *self, unsigned int index, unsigned int *next);
extern int fn_82E73A90(Scheduler_82E74818 *self, unsigned __int64 time);
extern void fn_82E73B58(Scheduler_82E74818 *self, Sample_82E74818 *sample);
extern void fn_82E73470(Sample_82E74818 *sample);
extern void fn_82E418D0(void *allocator, unsigned int size, Sample_82E74818 *sample);

int fn_82E74818(Scheduler_82E74818 *self, unsigned __int64 limit, int flush)
{
    int hr;
    int done;
    unsigned int index;
    unsigned int pending;
    unsigned __int64 time;
    unsigned __int64 current;
    Sample_82E74818 *sample;
    Sample_82E74818 *entry;
    int advanced;
    int stalled;
    unsigned int next;

    hr = 0;
    if (self->clock == 0) {
        goto fail;
    }
    done = 0;
    sample = 0;
    time = 0;
    index = 0;
    while (self->queue.count > index && !done) {
        if (!fn_82E740C0(&self->queue, index, &time, &sample)) {
            goto fail;
        }
        entry = sample;
        if (entry->stream > 0x7f) {
            goto fail;
        }
        current = time;
        if (flush == 0 && time >= limit) {
            done = 1;
            if (!fn_82E74680(&self->queue, &time, &sample)) {
                goto fail;
            }
        } else {
            pending = entry->pending;
            advanced = 0;
            stalled = 0;
            hr = fn_82E74310(self, entry, &advanced, &stalled);
            if (hr < 0) {
                goto done;
            }
            if (entry->pending != 0) {
                if (entry->pending < pending) {
                    fn_82E418D0(self->allocator, pending, entry);
                }
                if (!fn_82E74680(&self->queue, &entry->time, &sample)) {
                    goto fail;
                }
            } else {
                fn_82E73B58(self, entry);
                fn_82E73470(entry);
                sample = 0;
            }
            if (advanced != 0) {
                next = 0;
                hr = fn_82E73978(self, index + 1, &next);
                if (hr < 0 || stalled != 0 || next > 0x14) {
                    hr = fn_82E73A90(self, current - self->start);
                } else {
                    index = next;
                }
            } else {
                index = 0;
            }
        }
    }
    goto done;

fail:
    hr = 0x8000FFFF;
done:
    return hr;
}
