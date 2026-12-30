typedef __declspec(align(16)) struct {
    unsigned char type, subtype;
    unsigned char data[126];
} Job;

typedef struct {
    Job *jobs;
    int capacity, head, tail, count;
} Queue;

typedef struct {
    short running[12];
    unsigned int mask;
    int mode;
    short reserved;
    unsigned short pending[5];
    Queue queues[32];
} Data;
typedef struct Scheduler Scheduler;

struct Scheduler {
    char cs[0x20];
    int (*pop)(Scheduler *, Data *, Job *, Job *);
    int pad24;
    int typeCount;
    char pad2c[8];
    int base;
    char pad38[0x18];
    int first, end, fallback;
    char pad5c[0x1c];
    void *semaphores[4];
    int numSemaphores;
    signed char order[4][17];
    signed char threadQueue[32];
};

typedef struct {
    unsigned int pad, *cur, pad8, *end;
} Timer;

extern unsigned int lbl_8323B220, lbl_8323B4A0;
extern void *KeTlsGetValue(unsigned int);
extern unsigned __int64 __mftb(void);
extern void RtlLeaveCriticalSection(void *);
extern void fn_82CFBB08(void *, int);
extern void fn_82CFBAF8(void *);
extern void fn_82CE98C8(Queue *, Job *);
extern void fn_82CE8758(Scheduler *, Data *);
extern void fn_82CE82A8(Scheduler *, Data *);

static __forceinline void timer(const char *name)
{
    Timer *t = (Timer *)KeTlsGetValue(lbl_8323B4A0);
    if (t->cur < t->end) {
        unsigned int *e = t->cur;
        e[0] = (unsigned int)name;
        e[1] = (unsigned int)__mftb();
        t->cur = e + 3;
    }
}

static __forceinline void wake(Scheduler *s, Data *d, int i)
{
    if (i < s->numSemaphores && d->pending[i]) {
        d->pending[i]--;
        fn_82CFBB08(s->semaphores[i], 1);
    } else
        fn_82CE8758(s, d);
}

#define THREAD ((int)KeTlsGetValue(lbl_8323B220))

static __forceinline int fetch(Scheduler *s, Data *d, int id, Job *out)
{
    signed char *order = s->order[id];
    int index;
    Job job;
    while ((index = *order++) >= 0) {
        Queue *q = &d->queues[index];
        if (q->count) {
            job = q->jobs[q->head];
            if (++q->head == q->capacity)
                q->head = 0;
            q->count--;
            if (s->pop(s, d, &job, out) == 1) {
                fn_82CE98C8(q, &job);
                wake(s, d, index);
            }
            d->running[job.subtype]++;
            return index;
        }
    }
    return -1;
}

int fn_82CE9978(Scheduler *s, int previous, Data *d, int waitMode, Job *out)
{
    int id = THREAD == 0 ? s->fallback : s->threadQueue[THREAD];
    int index = fetch(s, d, id, out), i;
    unsigned char done, empty;
    unsigned total;
    unsigned int mask;
    if (previous != -1 && previous != index)
        wake(s, d, previous);
    if (index >= 0) {
        RtlLeaveCriticalSection(s);
        return 0;
    }
    done = empty = 0;
    total = 0;
    for (i = s->first; i < s->end; i++)
        total += d->queues[i].count;
    /* Check both active jobs and queued work for each job type. */
    if (total == 0) {
        mask = 0;
        for (i = 0; i < s->typeCount; i++) {
            int active = d->running[i] > 0 || d->queues[s->base + i].count != 0;
            mask |= (unsigned int)active << i;
        }
        empty = mask == 0;
        done = (mask & d->mask) == 0;
    }
    if (done) {
        if (THREAD == 0) {
            if (empty)
                fn_82CE82A8(s, d);
            RtlLeaveCriticalSection(s);
            return 2;
        }
        if (d->pending[s->threadQueue[0]]) {
            d->pending[s->threadQueue[0]]--;
            fn_82CFBB08(s->semaphores[s->threadQueue[0]], 1);
        }
    }
    if (empty && d->mode != 1) {
        fn_82CE82A8(s, d);
        RtlLeaveCriticalSection(s);
        return 2;
    }
    if (waitMode == 1) {
        RtlLeaveCriticalSection(s);
        return 1;
    }
    {
        int thread = THREAD;
        id = s->threadQueue[thread];
    }
    d->pending[id]++;
    RtlLeaveCriticalSection(s);
    timer("TtNoJobAvailable");
    fn_82CFBAF8(s->semaphores[id]);
    timer("Et");
    return -1;
}
