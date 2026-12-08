extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);

typedef struct Node_830171D8 {
    struct Node_830171D8 *next; /* 0x0 */
    int pad4;                   /* 0x4 */
    unsigned int key;           /* 0x8 */
} Node_830171D8;

typedef struct Iter_830171D8 {
    Node_830171D8 **buckets; /* 0x0 */
    unsigned int index;      /* 0x4 */
    Node_830171D8 *node;     /* 0x8 */
    Node_830171D8 *prev;     /* 0xc */
} Iter_830171D8;

typedef struct Listener_830171D8 Listener_830171D8;

typedef struct ListenerVtbl_830171D8 {
    void (*slot0)(Listener_830171D8 *self);
    void (*notify)(Listener_830171D8 *self, int arg, unsigned int key);
} ListenerVtbl_830171D8;

struct Listener_830171D8 {
    ListenerVtbl_830171D8 *vt;
};

typedef struct Link_830171D8 {
    struct Link_830171D8 *next;   /* 0x0 */
    Listener_830171D8 *listener;  /* 0x4 */
} Link_830171D8;

typedef struct Obj_830171D8 {
    char pad0[0x310];
    char map[0x6c0 - 0x310];      /* 0x310 */
    Link_830171D8 *listeners;     /* 0x6c0 */
    char pad6c4[0x720 - 0x6c4];
    char cs[1];                   /* 0x720 */
} Obj_830171D8;

extern void fn_83016D40(void *map);
extern void fn_83016CE8(Iter_830171D8 *out, void *map);
extern Iter_830171D8 *fn_830197E8(Iter_830171D8 *out, void *map, Iter_830171D8 *it);

void fn_830171D8(Obj_830171D8 *self, unsigned int key)
{
    Iter_830171D8 it;
    Iter_830171D8 next;
    Link_830171D8 *link;
    Node_830171D8 *node;
    Node_830171D8 **buckets;
    int index;

    RtlEnterCriticalSection(self->cs);
    if (key == 0) {
        fn_83016D40(self->map);
    } else {
        fn_83016CE8(&it, self->map);
        node = it.node;
        if (node != 0) {
            index = it.index;
            buckets = it.buckets;
            do {
                if (node->key == key) {
                    {
                        Iter_830171D8 *erased = fn_830197E8(&next, self->map, &it);
                        Node_830171D8 **erasedBuckets = erased->buckets;
                        unsigned int erasedIndex = erased->index;
                        Node_830171D8 *erasedNode = erased->node;
                        Node_830171D8 *erasedPrev = erased->prev;

                        it.buckets = erasedBuckets;
                        it.index = erasedIndex;
                        it.node = erasedNode;
                        it.prev = erasedPrev;
                    }
                    node = it.node;
                    index = it.index;
                    buckets = it.buckets;
                } else {
                    it.prev = node;
                    node = node->next;
                    it.node = node;
                    if (node == 0) {
                        for (;;) {
                            index++;
                            if (index >= 0xc1) {
                                break;
                            }
                            it.prev = 0;
                            node = buckets[index];
                            if (node != 0) {
                                break;
                            }
                        }
                        it.node = node;
                        it.index = index;
                    }
                }
            } while (node != 0);
        }
    }
    for (link = self->listeners; link != 0; link = link->next) {
        link->listener->vt->notify(link->listener, 0, key);
    }
    RtlLeaveCriticalSection(self->cs);
}
