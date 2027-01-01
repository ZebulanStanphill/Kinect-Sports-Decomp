long _InterlockedCompareExchange(long volatile *dest, long exchange, long comparand);
long _InterlockedExchangeAdd(long volatile *addend, long value);
__int64 _InterlockedCompareExchange64(__int64 volatile *dest, __int64 exchange, __int64 comparand);
#define __lwsync() __emit(0x7C2004AC)

typedef struct Node {
    struct Node *next;     /* 0x00 */
    int sequence;          /* 0x04 */
    struct Node *freeNext; /* 0x08 */
    int padC;              /* 0x0c */
} Node;

typedef union Head {
    struct {
        Node *first;
        unsigned int sequence;
    } parts;

    __int64 whole;
} Head;

typedef void *(*Alloc)(void *, unsigned);
typedef void (*Free)(void *, void *);

typedef struct Heap {
    unsigned alignment;
    void *context;
    Alloc alloc;
    Free release;
} Heap;

typedef struct Queue {
    Head free;       /* 0x00 */
    Head tail;       /* 0x08 */
    Head head;       /* 0x10 */
    long waiting;    /* 0x18 */
    void *semaphore; /* 0x1c */
    int pad20;       /* 0x20 */
    void *readEvent; /* 0x24 */
    __int64 blocks;  /* 0x28 */
    long batch;      /* 0x30 */
    long available;  /* 0x34 */
    long allocated;  /* 0x38 */
    int context;     /* 0x3c */
    int magic;
    void *base; /* 0x44 */
    Heap *heap;
    void *config; /* 0x4c */
} Queue;

// The allocator updates the volatile list of blocks atomically.
extern Node *fn_82BFBA20(Heap *pool, __int64 volatile *head, int size, void *context);
extern int fn_82BFEAD8(void *semaphore, long releaseCount);

static __forceinline void Push(Head *head, Node *node)
{
    Head old;
    do {
        old.whole = head->whole;
        node->freeNext = old.parts.first;
        __lwsync();
    } while (_InterlockedCompareExchange64(
                 &head->whole, ((__int64)(unsigned int)node << 32) + ((old.whole + 1) & 0x7fffffff),
                 old.whole) != old.whole);
}

/* Allocates a batch of nodes, keeps the first and pushes the others on the free list. */
static __forceinline Node *Grow(Queue *self)
{
    long count;
    long available;
    long spare;
    long i;
    long previous;
    long release;
    Node *nodes;
    Node *node;

    count = self->batch;
    do {
        available = self->available;
        if (available < 0) {
            break;
        }
        if (available == 0) {
            return 0;
        }
        if (count > available) {
            count = available;
        }
        __lwsync();
    } while (_InterlockedCompareExchange(&self->available, available - count, available) != available);
    nodes = fn_82BFBA20(self->heap, &self->blocks, count * 16, &self->context);
    if (nodes == 0) {
        self->available = (long)nodes;
        return nodes;
    }
    _InterlockedExchangeAdd(&self->allocated, count);
    spare = count - 1;
    node = nodes + count;
    i = spare;
    while (--i >= 0) {
        node--;
        Push(&self->free, node);
    }
    node--;
    if (self->semaphore != 0) {
        previous = _InterlockedExchangeAdd(&self->waiting, count);
        if (previous < -1 && spare > 0) {
            release = ~previous;
            if (release > spare) {
                release = spare;
            }
            fn_82BFEAD8(self->semaphore, release);
        }
    }
    return node;
}

extern Queue *fn_82BFB960(Heap *, void **, int, int *);
extern void *fn_82BFEAC0(void *);
extern void fn_82A1E0B8(void *);
extern void *fn_82A2A360(void);
extern int fn_82A28E60(void *, unsigned, void *);
extern void *memset(void *, int, unsigned);

static __forceinline void Release(Heap *heap, void *base)
{
    if (heap)
        heap->release(heap->context, base);
    else {
        fn_82A2A360();
        fn_82A28E60(fn_82A2A360(), 0, base);
    }
}

static __forceinline Queue *Create(int batch, int limit, int readWait, int writeWait, Heap *heap,
                                   unsigned extra)
{
    void *base;
    int bytes;
    Queue *q;
    Node *node;
    int capacity = batch;
    bytes = 0;
    q = fn_82BFB960(heap, &base, 96 + extra, &bytes);
    if (!q)
        return 0;
    memset(q, 0, sizeof(*q));
    {
        void *allocation;
        q->base = base;
        allocation = q->base;
        q->context = bytes;
        q->heap = (Heap *)(q + 1);
        *q->heap = *heap;
        if (extra)
            q->config = (char *)q + 96;
        if (batch < 16)
            capacity = 16;
        else if (batch > 0x1000000)
            capacity = 0x1000000;
        if (limit >= 0x7ffffff)
            limit = 0x7fffffe;
        if (limit <= 0) {
            limit = -1;
            writeWait = 0;
        } else if (capacity > limit)
            capacity = limit;
        q->batch = capacity;
        q->available = limit;
        if (readWait) {
            q->readEvent = fn_82BFEAC0(q->readEvent);
            if (!q->readEvent) {
                Release(q->heap, allocation);
                return 0;
            }
        }
        if (writeWait) {
            q->semaphore = fn_82BFEAC0(q->semaphore);
            if (!q->semaphore) {
                if (q->readEvent)
                    fn_82A1E0B8(q->readEvent);
                Release(q->heap, allocation);
                return 0;
            }
        }
        node = Grow(q);
        if (!node) {
            if (q->readEvent)
                fn_82A1E0B8(q->readEvent);
            if (q->semaphore)
                fn_82A1E0B8(q->semaphore);
            Release(q->heap, allocation);
            return 0;
        }
        if (q->semaphore)
            q->waiting--;
        node->next = 0;
        node->sequence = 0;
        q->head.parts.first = node;
        q->head.parts.sequence = 0;
        q->tail.parts.first = node;
        q->tail.parts.sequence = 0;
        q->magic = 0x4c665175;
        __lwsync();
        return q;
    }
}

Queue *fn_82BFD208(int batch, int limit, int readWait, int writeWait, void *context, unsigned alignment,
                   Alloc alloc, Free release, unsigned extra)
{
    Heap heap;
    unsigned effectiveAlignment = alignment;
    if (!alignment)
        effectiveAlignment = 1;
    heap.context = context;
    heap.alignment = effectiveAlignment;
    heap.alloc = alloc;
    heap.release = release;
    if (!alloc || !release || ((heap.alignment - 1) & heap.alignment))
        return 0;
    return Create(batch, limit, readWait, writeWait, &heap, extra);
}