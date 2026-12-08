typedef struct Node_830547B8 {
    char pad0[0xc];
    struct Node_830547B8 *next; /* 0x0c */
    char pad10[0x20];
    unsigned int flags; /* 0x30 */
} Node_830547B8;

typedef struct List_830547B8 {
    Node_830547B8 *head; /* 0x00 */
    Node_830547B8 *tail; /* 0x04 */
    int count;           /* 0x08 */
} List_830547B8;

typedef struct Iter_830547B8 {
    Node_830547B8 *node; /* 0x00 */
    Node_830547B8 *prev; /* 0x04 */
} Iter_830547B8;

typedef struct Pool_830547B8 {
    char pad0[0x10];
    char lock[0x88];            /* 0x10 */
    Node_830547B8 *freeList;    /* 0x98 */
} Pool_830547B8;

typedef struct Owner_830547B8 {
    char pad0[0x60];
    Pool_830547B8 *pool; /* 0x60 */
    char pad64[0x3c];
    List_830547B8 active;      /* 0xa0 */
    Node_830547B8 *pending;    /* 0xac */
} Owner_830547B8;

extern void fn_83054288(Iter_830547B8 *out, List_830547B8 *list, Iter_830547B8 *where);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);

void fn_830547B8(Owner_830547B8 *self, Node_830547B8 *node, int unused, unsigned char popFront)
{
    Iter_830547B8 it;
    Iter_830547B8 erased;
    Node_830547B8 *cur;
    Node_830547B8 *prev;
    Node_830547B8 *head;
    Pool_830547B8 *pool;

    if ((node->flags & 0xe0000000) != 0x40000000) {
        if (popFront == 0 && self->active.head != node) {
            it.node = self->active.head;
            it.prev = 0;
            while (it.node != 0) {
                if (it.node == node) {
                    fn_83054288(&erased, &self->active, &it);
                    break;
                }
                it.prev = it.node;
                it.node = it.node->next;
            }
        } else {
            head = self->active.head;
            if (head != 0) {
                if (head->next == 0) {
                    self->active.head = 0;
                    self->active.tail = 0;
                    self->active.count--;
                } else {
                    self->active.head = head->next;
                    self->active.count--;
                }
            }
        }
    } else {
        prev = 0;
        for (cur = self->pending; cur != 0; cur = cur->next) {
            if (cur == node) {
                if (cur == self->pending) {
                    self->pending = cur->next;
                } else {
                    prev->next = cur->next;
                }
                break;
            }
            prev = cur;
        }
    }
    pool = self->pool;
    RtlEnterCriticalSection(pool->lock);
    if (pool->freeList == 0) {
        pool->freeList = node;
        node->next = 0;
    } else {
        node->next = pool->freeList;
        pool->freeList = node;
    }
    RtlLeaveCriticalSection(pool->lock);
}
