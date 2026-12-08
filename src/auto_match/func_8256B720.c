typedef struct Queue {
    unsigned short elemSize;
    unsigned short capacity;
    unsigned short head;
    unsigned short tail;
    char *data;
} Queue;

typedef struct Item {
    int f0;
    int f4;
    int f8;
    int fc;
    char pad10[0x18];
    unsigned char f28;
} Item;

typedef struct Entry {
    Item *item;
    unsigned char gen;
} Entry;

typedef struct Mgr {
    char pad[0x70];
    Queue *queue;
    unsigned char gen;
} Mgr;

extern Mgr *fn_82569B10(void);
extern void fn_8256A9F8(Item *it);

static int Queue_empty(Queue *q)
{
    return q->tail == q->capacity;
}

static Entry *Queue_front(Queue *q)
{
    if (q->tail == q->capacity)
        return 0;
    return (Entry *)(q->head * q->elemSize + q->data);
}

static void Queue_pop(Queue *q)
{
    if (q->head == q->tail)
        q->tail = q->capacity;
    else
        { q->head = (q->head + 1u) % q->capacity; }
}

void fn_8256B720(void)
{
    Item *it;

    fn_82569B10()->gen++;
    while (!Queue_empty(fn_82569B10()->queue)) {
        Entry *e = Queue_front(fn_82569B10()->queue);
        if (fn_82569B10()->gen != e->gen)
            break;
        it = Queue_front(fn_82569B10()->queue)->item;
        fn_8256A9F8(it);
        it->fc = 0;
        it->f28 &= 0x7f;
        Queue_pop(fn_82569B10()->queue);
    }
}
