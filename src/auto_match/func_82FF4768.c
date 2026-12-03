typedef struct Node_82FF4768 {
    struct Node_82FF4768 *next;
    char pad4[0x30 - 0x4];
    int value;        /* 0x30 */
    unsigned int key; /* 0x34 */
    short f38;
    short count; /* 0x3a */
} Node_82FF4768;

typedef struct Table_82FF4768 {
    int handle;
    Node_82FF4768 *buckets[0x1f];
} Table_82FF4768;

typedef struct Iter_82FF4768 {
    Node_82FF4768 **buckets;
    unsigned int bucket;
    Node_82FF4768 *node;
} Iter_82FF4768;

typedef struct Obj_82FF4768 {
    int f0;
    Table_82FF4768 table; /* 0x04 */
    char pad84[0x88 - 0x84];
    char cs[0x1c]; /* 0x88 */
    int event;     /* 0xa4 */
} Obj_82FF4768;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_82FF4618(Iter_82FF4768 *it, Table_82FF4768 *table);
extern void fn_82A1E650(int handle, int value);

static __forceinline void Skip(Iter_82FF4768 *it)
{
    while (it->node == 0) {
        if (++it->bucket >= 0x1f)
            break;
        it->node = it->buckets[it->bucket];
    }
}

void fn_82FF4768(Obj_82FF4768 *o, unsigned int key)
{
    Iter_82FF4768 begin;

    RtlEnterCriticalSection(o->cs);
    fn_82FF4618(&begin, &o->table);
    if (begin.node != 0) {
        Iter_82FF4768 it = begin;
        do {
            if (it.node->key == key) {
                it.node->value = 0;
                it.node->count = 0;
            }
            it.node = it.node->next;
            Skip(&it);
        } while (it.node != 0);
    }
    RtlLeaveCriticalSection(o->cs);
    fn_82A1E650(o->event, -1);
}
