typedef struct QueueLink_82A41E00 QueueLink_82A41E00;

typedef struct Queue_82A41E00 {
    QueueLink_82A41E00 *free;
    int *storage;
    int embedded[4];
    QueueLink_82A41E00 *active;
    int count;
    int used;
    int capacity;
} Queue_82A41E00;

typedef struct Entry_82A41E00 {
    unsigned int key;
    Queue_82A41E00 queue;
    unsigned int end;
    unsigned int start;
} Entry_82A41E00;

typedef struct Link_82A41E00 {
    Entry_82A41E00 *entry;
    struct Link_82A41E00 *next;
} Link_82A41E00;

typedef struct Store_82A41E00 {
    char pad00[0xb4];
    unsigned int start;
    char padb8[0x108];

    struct {
        char pad00[0x18];
        Link_82A41E00 *head;
    } entries;

    char pad1dc[0x3cc4];
    int heap;
} Store_82A41E00;

extern unsigned int lbl_83219D50[];
extern void *fn_82A3FF60(unsigned int *, unsigned int, unsigned int, unsigned int);
extern void fn_82A40238(unsigned int *);
extern int fn_82A40750(Store_82A41E00 *, unsigned int, unsigned int *);
extern void *fn_82A41140(void *, Link_82A41E00 *, Entry_82A41E00 *);
extern void fn_82A411B8(int *);
extern void fn_82A4F4E0(void *);
extern unsigned __int64 fn_82BFE128(int, unsigned int);

static __forceinline Entry_82A41E00 *CreateEntry(void)
{
    Entry_82A41E00 *entry = fn_82A3FF60(lbl_83219D50, sizeof(Entry_82A41E00), 0x20970001, 0);

    if (entry != 0) {
        Queue_82A41E00 *queue = &entry->queue;
        int *item;

        queue->free = 0;
        queue->active = 0;
        queue->count = 0;
        queue->capacity = 1;
        queue->storage = queue->embedded;
        queue->used = 0;
        queue->embedded[0] = 0;
        item = queue->storage + 1;
        item[1] = (int)queue->free;
        queue->free = (QueueLink_82A41E00 *)item;
    }
    return entry;
}

static __forceinline Link_82A41E00 *Previous(Link_82A41E00 *link)
{
    if (link == 0) {
        return 0;
    }
    return link->next;
}

unsigned int fn_82A41E00(Store_82A41E00 *self, unsigned int key, Entry_82A41E00 **out)
{
    unsigned int result = 0;
    Link_82A41E00 *cursor = self->entries.head;
    Link_82A41E00 *previous = 0;
    Entry_82A41E00 *prior = 0;
    Entry_82A41E00 *entry;
    unsigned int *newStart;
    unsigned int *newEnd;
    int status;

    while (cursor != 0) {
        entry = cursor->entry;
        if (entry->key == key) {
            goto success;
        }
        if (entry->key > key) {
            break;
        }
        prior = entry;
        previous = cursor;
        cursor = Previous(previous);
    }
    {
        Entry_82A41E00 *allocation = CreateEntry();
        entry = allocation != 0 ? allocation : 0;
    }
    if (entry == 0) {
        result = 0x8007000e;
        goto done;
    }
    newStart = &entry->start;
    entry->key = key;
    newEnd = &entry->end;
    entry->start = 0;
    entry->end = 0;
    key = prior != 0 ? prior->start : self->start;
    status = fn_82A40750(self, key, newStart);
    result = status;
    if (status >= 0) {
        status = fn_82A40750(self, key, newEnd);
        result = status;
        if (status >= 0) {
            if (fn_82A41140(&self->entries, previous, entry) != 0) {
                result = 0;
                goto success;
            }
            result = status = 0x8007000e;
        }
    }
    if (*newEnd != 0) {
        fn_82BFE128(self->heap, *newEnd);
    }
    if (*newStart != 0) {
        fn_82BFE128(self->heap, *newStart);
    }
    fn_82A411B8((int *)&entry->queue);
    fn_82A4F4E0(entry);
    entry = 0;
    if (status < 0) {
        goto done;
    }
success:
    *out = entry;
done:
    fn_82A40238(&result);
    return result;
}
