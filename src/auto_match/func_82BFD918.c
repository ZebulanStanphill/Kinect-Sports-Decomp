long _InterlockedIncrement(long volatile *);
long _InterlockedDecrement(long volatile *);
__int64 _InterlockedCompareExchange64(__int64 volatile *, __int64, __int64);
#define __lwsync() __emit(0x7C2004AC)
/* XDK processor hint for waiting on a busy queue. */
#define YieldProcessor() __emit(0x7FFFFB78)
typedef struct Node Node;

typedef union Link {
    struct {
        Node *first;
        unsigned sequence;
    } parts;

    __int64 whole;
} Link;

/* A free node uses the request storage as its link to the next free node. */
typedef union Payload {
    Node *freeNext;
    unsigned __int64 value;
} Payload;

struct Node {
    /* The link is volatile because a concurrent producer can append a successor. */
    volatile Link next;
    Payload u;
};

typedef struct Queue {
    Link free;
    /* The tail is volatile so both reads observe concurrent updates. */
    volatile __int64 tail;
    __int64 head;
    long space;
    void *spaceEvent;
    long readers;
    void *dataEvent;
    __int64 blocks;
    int batch, available;
} Queue;

typedef unsigned (*Wait)(void *, void *, unsigned, unsigned);
extern Node *fn_82BFCC28(Queue *);
extern unsigned fn_82BFEB30(void *, unsigned, unsigned);
extern int fn_82BFEAD8(void *, long);

static __forceinline int Pop(Link *head, Node **out)
{
    Link old;
    Node *node, *next;
    __int64 tagged;
    do {
        old.whole = head->whole;
        node = old.parts.first;
        *out = node;
        if (!node)
            return 0;
        next = node->u.freeNext;
        __lwsync();
        tagged = ((unsigned __int64)(unsigned)next << 32) + ((old.whole + 1) & 0x7fffffff);
    } while (_InterlockedCompareExchange64(&head->whole, tagged, old.whole) != old.whole);
    return 1;
}

static __forceinline int Backoff(int delay)
{
    int i = delay;
    do {
        YieldProcessor();
    } while (--i >= 0);
    if (delay <= 511)
        delay = delay * 2 + 1;
    return delay;
}

static __forceinline __int64 Tagged(Node *node, __int64 tag)
{
    return ((unsigned __int64)(unsigned)node << 32) + ((tag + 1) & 0x7fffffff);
}

static __forceinline unsigned WaitDefault(void *event, unsigned timeout, unsigned alertable)
{
    unsigned result;
    if (timeout == 0)
        result = 0x102;
    else
        result = fn_82BFEB30(event, timeout, alertable);
    return result;
}

unsigned fn_82BFD918(Queue *q, unsigned __int64 request, void *context, Wait wait, int spin, unsigned timeout,
                     unsigned alertable)
{
    Node *node, *last;
    int delay, i;
    unsigned status;
    Link tail, next;
    if (!q->spaceEvent) {
        Pop(&q->free, &node);
        if (!node) {
            if (!q->available)
                return 0x102;
            node = fn_82BFCC28(q);
            if (!node)
                return 0x102;
        }
    } else {
        delay = 0;
        node = 0;
        if (_InterlockedDecrement(&q->space) >= 0 && Pop(&q->free, &node))
            goto enqueue;
        if (q->available && (node = fn_82BFCC28(q)))
            goto enqueue;
        if (spin) {
            for (i = 1000; i; i--) {
                delay = Backoff(delay);
                Pop(&q->free, &node);
                if (node)
                    break;
            }
        }
        while (node == 0) {
            if (spin)
                delay = Backoff(delay);
            if (!wait) {
                void *event = q->spaceEvent;
                status = WaitDefault(event, timeout, alertable);
            } else
                status = wait(context, q->spaceEvent, timeout, alertable);
            if (status) {
                _InterlockedIncrement(&q->space);
                return status;
            }
            Pop(&q->free, &node);
        }
    }
enqueue:
    node->u.value = request;
    node->next.parts.first = 0;
    node->next.parts.sequence = (node->next.parts.sequence & 0x7fffffff) + 1;
    for (;;) {
        tail.whole = q->tail;
        last = tail.parts.first;
        next.whole = last->next.whole;
        if (tail.whole != q->tail)
            continue;
        if (!next.parts.first) {
            __lwsync();
            if (_InterlockedCompareExchange64(&last->next.whole, Tagged(node, next.whole), next.whole) ==
                next.whole)
                break;
        } else {
            __lwsync();
            _InterlockedCompareExchange64(&q->tail, Tagged(next.parts.first, tail.whole), tail.whole);
        }
    }
    __lwsync();
    _InterlockedCompareExchange64(&q->tail, Tagged(node, tail.whole), tail.whole);
    if (q->dataEvent && q->readers > 0)
        fn_82BFEAD8(q->dataEvent, 1);
    return 0;
}
