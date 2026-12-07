#include <string.h>

typedef struct Lock_82A485F8 Lock_82A485F8;

typedef struct LockVt_82A485F8 {
    void *pad0[2];
    void (*lock)(Lock_82A485F8 *self); /* 0x08 */
    void *pad1[2];
    void (*unlock)(Lock_82A485F8 *self); /* 0x14 */
} LockVt_82A485F8;

struct Lock_82A485F8 {
    LockVt_82A485F8 *vt;
};

typedef struct Owner_82A485F8 {
    char pad0[0x2c];
    Lock_82A485F8 lock; /* 0x2c */
} Owner_82A485F8;

typedef struct Signal_82A485F8 Signal_82A485F8;

typedef struct SignalVt_82A485F8 {
    void *pad0[13];
    int (*raise)(Signal_82A485F8 *self, unsigned int flags); /* 0x34 */
} SignalVt_82A485F8;

struct Signal_82A485F8 {
    SignalVt_82A485F8 *vt;
};

typedef struct Request_82A485F8 {
    int pad0[3];
    unsigned int position; /* 0x0c */
    unsigned int base;     /* 0x10 */
    unsigned int start;    /* 0x14 */
    unsigned int target;   /* 0x18 */
    unsigned int enabled;  /* 0x1c */
    unsigned int id;       /* 0x20 */
} Request_82A485F8;

typedef struct Queue_82A485F8 {
    char pad0[0x34];
    Owner_82A485F8 *owner; /* 0x34 */
    char pad38[0x90 - 0x38];
    Signal_82A485F8 *signal; /* 0x90 */
    char ids[0x1ec - 0x94];  /* 0x94 */
    void *sink;              /* 0x1ec */
} Queue_82A485F8;

extern char lbl_83219D50[];
extern void *fn_82A3FF60(void *pool, unsigned int size, unsigned int flags, int arg);
extern void fn_82A443F0(Queue_82A485F8 *queue);
extern int fn_82BFE128(void *sink, Request_82A485F8 *request);
extern void fn_82A4F4E0(Request_82A485F8 *request);
extern unsigned int fn_82A44370(void *ids, unsigned int id);

static __forceinline Request_82A485F8 *CopyRequest(const Request_82A485F8 *source)
{
    Request_82A485F8 *copy = (Request_82A485F8 *)fn_82A3FF60(lbl_83219D50, 0x24, 0x20970002, 0);

    if (copy != 0) {
        memcpy(copy, source, 0x24);
        return copy;
    }
    return 0;
}

/* Queues a copy of the request (filling in a missing target) and raises the queue's signal. */
int fn_82A485F8(Queue_82A485F8 *queue, const Request_82A485F8 *source)
{
    Request_82A485F8 *request;
    int result;

    queue->owner->lock.vt->lock(&queue->owner->lock);
    fn_82A443F0(queue);
    request = CopyRequest(source);
    if (request == 0) {
        result = (int)0x8007000E;
    } else {
        if (request->enabled != 0 && request->target == 0 && request->base != 0) {
            request->target = request->position - request->start + request->base;
        }
        result = fn_82BFE128(queue->sink, request);
        if (result < 0) {
            fn_82A4F4E0(request);
        } else if (fn_82A44370(queue->ids, request->id) == 0) {
            result = (int)0x8007000E;
        } else {
            result = queue->signal->vt->raise(queue->signal, 0x100);
        }
    }
    queue->owner->lock.vt->unlock(&queue->owner->lock);
    return result;
}
