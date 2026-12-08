#define __lwsync() __emit(0x7C2004AC)

typedef struct Node_82813AE0 {
    unsigned int value;         /* 0x00 */
    int pad4;
    struct Node_82813AE0 *next; /* 0x08 */
    long references;            /* 0x0c */
} Node_82813AE0;

typedef union Tagged_82813AE0 {
    __int64 value;

    struct {
        Node_82813AE0 *node;
        unsigned int tag;
    } parts;
} Tagged_82813AE0;

typedef struct Swap_82813AE0 {
    Tagged_82813AE0 seen;  /* 0x00 */
    Node_82813AE0 *next;   /* 0x08 */
    volatile __int64 *target; /* 0x0c */
} Swap_82813AE0;

typedef struct Queue_82813AE0 {
    char pad0[0x10];
    __int64 barrier; /* 0x10 */
    char pad18[0x8];
    volatile __int64 head; /* 0x20: lock-free, written by other threads */
    volatile __int64 tail; /* 0x28 */
    char pad30[0x4];
    long count;  /* 0x34 */
    void *event; /* 0x38 */
} Queue_82813AE0;

extern unsigned char fn_82813428(Swap_82813AE0 *swap);
extern void fn_82813680(Queue_82813AE0 *queue, Node_82813AE0 *node);
extern void fn_82A1E7D8(void *event);
extern long _InterlockedIncrement(long *value);
extern long _InterlockedDecrement(long *value);

static __forceinline unsigned char IsCurrent(Swap_82813AE0 *swap)
{
    if (*swap->target == swap->seen.value) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char IsSynchronous(Queue_82813AE0 *queue)
{
    if (queue->barrier == 0) {
        return 1;
    }
    return 0;
}

unsigned char fn_82813AE0(Queue_82813AE0 *queue, unsigned int *out)
{
    for (;;) {
        Swap_82813AE0 tailSwap;
        Swap_82813AE0 headSwap;
        Node_82813AE0 *next;

        headSwap.target = &queue->head;
        tailSwap.target = &queue->tail;
        headSwap.seen.value = queue->head;
        tailSwap.seen.value = queue->tail;
        headSwap.next = headSwap.seen.parts.node;
        tailSwap.next = tailSwap.seen.parts.node;
        next = headSwap.seen.parts.node->next;
        if (!IsCurrent(&headSwap))
            continue;
        if (!IsCurrent(&tailSwap))
            continue;
        if (next == 0)
            return 0;
        if (tailSwap.seen.parts.node == headSwap.seen.parts.node) {
            tailSwap.next = next;
            fn_82813428(&tailSwap);
        } else {
            Node_82813AE0 *node = headSwap.seen.parts.node;
            unsigned int value;

            if (IsSynchronous(queue))
                __lwsync();
            headSwap.next = next;
            value = next->value;
            if (fn_82813428(&headSwap)) {
                *out = value;
                _InterlockedIncrement(&node->references);
                fn_82813680(queue, node);
                if (_InterlockedDecrement(&queue->count) == 0 && queue->event != 0)
                    fn_82A1E7D8(queue->event);
                return 1;
            }
        }
    }
}
