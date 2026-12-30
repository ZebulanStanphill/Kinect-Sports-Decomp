long _InterlockedCompareExchange(long volatile *dest, long exchange, long comparand);
extern unsigned char KfAcquireSpinLock(unsigned int *spinLock);
extern void KfReleaseSpinLock(unsigned int *spinLock, unsigned char irql);
extern void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Buf_82BD66F0 {
    unsigned int pad0;
    unsigned int used;     /* 0x4 */
    unsigned char *data;   /* 0x8 */
    unsigned int capacity; /* 0xc */
} Buf_82BD66F0;

typedef struct Node_82BD66F0 Node_82BD66F0;

struct Node_82BD66F0 {
    Buf_82BD66F0 *buf;   /* 0x0 */
    Node_82BD66F0 *next; /* 0x4 */
};

typedef struct Queue_82BD66F0 {
    Node_82BD66F0 *head; /* 0x0 */
    Node_82BD66F0 *tail; /* 0x4 */
} Queue_82BD66F0;

typedef struct Chat_82BD66F0 {
    char pad0[0xc];
    void *voice; /* 0xc */
    char pad10[0x30];
    Queue_82BD66F0 freeQueue;  /* 0x40 */
    Queue_82BD66F0 readyQueue; /* 0x48 */
    unsigned int spinLock;     /* 0x50 */
    /* volatile: target of _InterlockedCompareExchange */
    volatile long state; /* 0x54 */
    char pad58[0x78];
    unsigned int flags; /* 0xd0 */
} Chat_82BD66F0;

static __forceinline Node_82BD66F0 *QueuePop(Queue_82BD66F0 *q)
{
    Node_82BD66F0 *head = q->head;
    if (head != 0) {
        if (head == q->tail) {
            q->tail = 0;
        }
        q->head = head->next;
        head->next = 0;
    }
    return head;
}

static __forceinline void QueuePush(Queue_82BD66F0 *q, Node_82BD66F0 *node)
{
    node->next = 0;
    if (q->tail != 0) {
        q->tail->next = node;
    } else {
        q->head = node;
    }
    q->tail = node;
}

unsigned int fn_82BD66F0(Chat_82BD66F0 *self, const unsigned char *src, unsigned int size)
{
    unsigned int written = 0;

    if (_InterlockedCompareExchange(&self->state, 2, 1) == 1) {
        if (self->voice == 0 || (self->flags & 0x000F0000) == 0) {
            written = size;
        } else {
            unsigned int *lock = &self->spinLock;
            unsigned int avail;
            unsigned char irql;
            Node_82BD66F0 *node;

            written = 0;
            avail = 0;
            irql = KfAcquireSpinLock(lock);
            node = self->freeQueue.head;
            while (node != 0 && avail < size) {
                Buf_82BD66F0 *b = node->buf;
                avail += b->capacity - b->used;
                node = node->next;
            }
            KfReleaseSpinLock(lock, irql);

            if (avail >= size) {
                Queue_82BD66F0 *freeQueue = &self->freeQueue;
                node = freeQueue->head;
                while (node != 0 && written < size && self->state != 3) {
                    Buf_82BD66F0 *b = node->buf;
                    unsigned int rem = size - written;
                    unsigned int space = b->capacity - b->used;
                    unsigned int toCopy = rem < space ? rem : space;
                    unsigned int newUsed;

                    memcpy(b->data + b->used, src + written, toCopy);

                    b = node->buf;
                    newUsed = b->used + toCopy;
                    b->used = newUsed < b->capacity ? newUsed : b->capacity;

                    if (b->used == node->buf->capacity) {
                        Node_82BD66F0 *head;
                        irql = KfAcquireSpinLock(lock);
                        head = QueuePop(freeQueue);
                        if (node == head) {
                            QueuePush(&self->readyQueue, node);
                        }
                        KfReleaseSpinLock(lock, irql);
                        node = freeQueue->head;
                    }
                    written += toCopy;
                }
            }
        }
    }

    while (_InterlockedCompareExchange(&self->state, 0, 3) != 3) {
        long prev = _InterlockedCompareExchange(&self->state, 1, 2);
        if (prev == 2 || prev == 1 || prev == 0) {
            break;
        }
    }

    return written;
}
