long _InterlockedIncrement(long volatile *target);
__int64 _InterlockedCompareExchange64(__int64 volatile *dest, __int64 exchange, __int64 comparand);
#define __lwsync() __emit(0x7C2004AC)

typedef struct Node_82BFC2D0 {
    struct Node_82BFC2D0 *next; /* 0x00 */
    unsigned int value;         /* 0x04 */
} Node_82BFC2D0;

typedef union Head_82BFC2D0 {
    struct {
        Node_82BFC2D0 *first;
        unsigned int sequence;
    } parts;

    __int64 whole;
} Head_82BFC2D0;

typedef struct Queue_82BFC2D0 {
    Head_82BFC2D0 free; /* 0x00 */
    Head_82BFC2D0 used; /* 0x08 */
    long waiting;       /* 0x10 */
    void *semaphore;    /* 0x14 */
    long waiters;
    void *ready;
    __int64 blocks;
    long batchSize, remaining;
} Queue_82BFC2D0;

extern int fn_82A2A618(void *semaphore, long releaseCount, long *previousCount); /* ReleaseSemaphore */

static __forceinline Node_82BFC2D0 *Pop(Head_82BFC2D0 *head)
{
    Head_82BFC2D0 old;
    Head_82BFC2D0 next;
    Node_82BFC2D0 *node;
    Node_82BFC2D0 *following;
    do {
        old.whole = head->whole;
        node = old.parts.first;
        if (node == 0)
            return 0;
        following = node->next;
        __lwsync();
        next.whole = ((unsigned __int64)(unsigned int)following << 32) + ((old.whole + 1) & 0x7fffffff);
    } while (_InterlockedCompareExchange64(&head->whole, next.whole, old.whole) != old.whole);
    return node;
}

static __forceinline void Push(Head_82BFC2D0 *head, Node_82BFC2D0 *node)
{
    Head_82BFC2D0 old;
    do {
        old.whole = head->whole;
        node->next = old.parts.first;
        __lwsync();
    } while (_InterlockedCompareExchange64(
                 &head->whole, ((__int64)(unsigned int)node << 32) + ((old.whole + 1) & 0x7fffffff),
                 old.whole) != old.whole);
}

long _InterlockedDecrement(volatile long *);
extern Node_82BFC2D0 *fn_82BFBBF0(Queue_82BFC2D0 *);
extern unsigned fn_82BFEB30(void *, unsigned, unsigned);
typedef unsigned (*Wait_82BFC2D0)(void *, void *, unsigned, unsigned);

static __forceinline int backoff(int delay)
{
    int i = delay;
    do {
        __emit(0x7FFFFB78); /* SMT yield */
    } while (--i >= 0);
    if (delay <= 511)
        delay = delay * 2 + 1;
    return delay;
}

unsigned fn_82BFC2D0(Queue_82BFC2D0 *self, unsigned value, void *ctx, Wait_82BFC2D0 wait, int spin,
                     unsigned timeout, unsigned alertable)
{
    Node_82BFC2D0 *node;
    int delay = 0;
    unsigned status;
    if (!self->semaphore) {
        node = Pop(&self->free);
        if (!node && self->remaining)
            node = fn_82BFBBF0(self);
        if (!node)
            return 0x102;
    } else {
        node = 0;
        if (_InterlockedDecrement(&self->waiting) >= 0)
            node = Pop(&self->free);
        if (node)
            goto push;
        if (self->remaining && (node = fn_82BFBBF0(self)) != 0)
            goto push;
        if (spin) {
            int attempts = 1000;
            do {
                delay = backoff(delay);
                node = Pop(&self->free);
            } while (!node && --attempts);
        }
        while (!node) {
            if (spin)
                delay = backoff(delay);
            if (!wait) {
                void *event = self->semaphore;
                status = timeout ? fn_82BFEB30(event, timeout, alertable) : 0x102;
            } else
                status = wait(ctx, self->semaphore, timeout, alertable);
            if (status) {
                _InterlockedIncrement(&self->waiting);
                return status;
            }
            node = Pop(&self->free);
        }
    }
push:
    node->value = value;
    Push(&self->used, node);
    if (self->ready && self->waiters > 0)
        fn_82A2A618(self->ready, 1, 0);
    return 0;
}
