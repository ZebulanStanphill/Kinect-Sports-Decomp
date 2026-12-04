#define __lwsync() __emit(0x7C2004AC)

__int64 _InterlockedCompareExchange64(__int64 volatile *dest, __int64 exchange, __int64 comparand);

/* A lock-free queue shared between threads: head, tail and next are volatile because the
   original re-reads head after loading next and swings tail with ldarx/stdcx. */
typedef struct Node_82BFE460 {
    struct Node_82BFE460 *volatile next; /* volatile: written by other threads */
} Node_82BFE460;

typedef union Pointer_82BFE460 {
    struct {
        Node_82BFE460 *ptr;
        unsigned int count;
    } s;

    __int64 value;
} Pointer_82BFE460;

typedef struct Queue_82BFE460 {
    int pad0[2];
    volatile __int64 tail; /* 0x08: a Pointer_82BFE460; volatile: shared, swung with ldarx/stdcx */
    volatile __int64 head; /* 0x10: a Pointer_82BFE460; volatile: shared, re-read after next */
    char pad18[0x40 - 0x18];
    int magic; /* 0x40 */
} Queue_82BFE460;

int fn_82BFE460(Queue_82BFE460 *queue)
{
    Pointer_82BFE460 head;
    Pointer_82BFE460 tail;
    Pointer_82BFE460 next;
    Node_82BFE460 *node;
    unsigned int status;

    if (queue == 0 || queue->magic != 0x4c665175) {
        return 1;
    }
    for (;;) {
        head.value = queue->head;
        tail.value = queue->tail;
        node = head.s.ptr->next;
        if (head.value == queue->head) {
            if (head.s.ptr != tail.s.ptr) {
                status = 0;
                break;
            }
            if (node == 0) {
                status = 0x102;
                break;
            }
            __lwsync();
            next.value = ((__int64)node << 32) + ((tail.value + 1) & 0x7fffffff);
            _InterlockedCompareExchange64(&queue->tail, next.value, tail.value);
        }
    }
    return status == 0x102;
}
