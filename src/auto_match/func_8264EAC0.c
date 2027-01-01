void __emit(unsigned int opcode);
#define __lwsync() __emit(0x7C2004AC)
#define HMT_VERY_LOW() __emit(0x7FFFFB78)

typedef unsigned int uint;
typedef struct Worker_8264EAC0 Worker_8264EAC0;
typedef void (*Dispatch)(Worker_8264EAC0 *, void *, uint *, uint);

typedef struct Queue_8264EAC0 {
    long lock;
    char pad4[12];
    Dispatch dispatch;
    void *context;
    uint next, count;
    uint *data, *cursor;
    char pad28[16];
    /* Other workers update both fields during the spin, so the polling loads are volatile. */
    volatile uint mask;
    volatile int active;
    char pad40[8];
    uint *resume, *buffer;
    char pad50[16];
    /* This volatile flag is cleared by the last worker at the barrier. */
    volatile int waiting;
    uint arrived, pending;
    char pad6c[0x164 - 0x6c];
    uint enabled, filter;
} Queue_8264EAC0;

struct Worker_8264EAC0 {
    Queue_8264EAC0 *queue;
    uint index;
    char pad8[0x54 - 8];
    uint write, read;
    uint *buffers[4];
};

long _InterlockedCompareExchange(long volatile *, long, long);
extern uint *fn_8264E8F0(Queue_8264EAC0 *, Worker_8264EAC0 *, uint *);
extern uint *fn_8264E490(uint *, Queue_8264EAC0 *);

static __forceinline void acquire(Queue_8264EAC0 *q)
{
    while (_InterlockedCompareExchange(&q->lock, 1, 0)) {
    }
    __lwsync();
}

static __forceinline void release(Queue_8264EAC0 *q)
{
    __lwsync();
    q->lock = 0;
}

void fn_8264EAC0(Worker_8264EAC0 *worker)
{
    Queue_8264EAC0 *q = worker->queue;
    uint *buf, *cursor;
    while (q->active && !((0x1000000u << worker->index) & q->mask))
        HMT_VERY_LOW();
    acquire(q);
    if (worker->read == worker->write) {
        release(q);
        return;
    }
    ++q->active;
    buf = worker->buffers[worker->read++ & 3];
    if (q->active > 1)
        cursor = q->cursor;
    else {
        uint mask = 0x1000000u << worker->index;
        cursor = q->resume;
        q->pending = 0;
        q->mask = mask;
        if (cursor)
            q->resume = 0;
        else {
            cursor = buf + 1;
            q->buffer = buf;
        }
    }
    for (;;) {
        uint cmd, index;
        void *context;
        uint *data;
        if (q->next < q->count) {
            index = q->next++;
            context = q->context;
            data = q->data;
            __lwsync();
            goto dispatch;
        }
        cmd = *cursor;
        if (!(cmd & 0x80000000)) {
            ++cursor;
            if (!(q->filter & q->enabled)) {
                cursor = (uint *)((char *)cursor + ((cmd >> 16) & 0x7fff));
                continue;
            }
            {
                context = q->context;
                q->data = cursor;
                q->next = 1;
                q->count = cmd & 0xffff;
                q->cursor = (uint *)((char *)cursor + ((cmd >> 16) & 0x7fff));
                data = cursor;
                __lwsync();
                index = 0;
            dispatch:
                q->lock = 0;
                q->dispatch(worker, context, data, index);
                cursor = q->cursor;
            }
        } else if (cmd == 0x8d000000) {
            q->filter = cursor[1];
            cursor += 2;
        } else if (cmd == 0x8c000000) {
            q->dispatch = (Dispatch)cursor[1];
            q->context = (void *)cursor[2];
            cursor += 3;
        } else if ((cmd & 0xc0000000) == 0xc0000000) {
            if (cmd == 0xc0000000) {
                cursor = fn_8264E8F0(q, worker, cursor);
                if (!cursor)
                    return;
            } else
                cursor = (uint *)(cmd + 4);
        } else {
            q->waiting = 1;
            if (++q->arrived != (uint)q->active) {
                q->cursor = cursor;
                release(q);
                while (q->waiting)
                    HMT_VERY_LOW();
                acquire(q);
                cursor = q->cursor;
            } else {
                cursor = fn_8264E490(cursor, q);
                q->waiting = 0;
            }
            --q->arrived;
        }
    }
}
