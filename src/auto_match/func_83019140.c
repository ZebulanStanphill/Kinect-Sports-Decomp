typedef struct Array_830195D8 {
    struct Entry_830195D8 *data;
    unsigned int count;
    int tag;
} Array_830195D8;

typedef struct Entry_830195D8 Entry_830195D8;

typedef struct Record_83019140 {
    unsigned int key;     /* 0x0 */
    unsigned int flags;   /* 0x4 */
    Array_830195D8 array; /* 0x8 */
    int reserved14;
    int reserved18;
    int reserved1c;
    int reserved20;
    int index; /* 0x24 */
    int reserved28;
    int reserved2c;
    void *context; /* 0x30 */
} Record_83019140;

typedef struct Active_83019140 {
    struct Active_83019140 *next;
    Record_83019140 record;
} Active_83019140;

typedef struct Pending_83019140 {
    struct Pending_83019140 *next; /* 0x0 */
    unsigned int value;            /* 0x4 */
    unsigned int key;              /* 0x8 */
} Pending_83019140;

typedef struct PendingList_83019140 {
    Pending_83019140 *head; /* 0x0 */
    Pending_83019140 *tail; /* 0x4 */
    Pending_83019140 *free; /* 0x8 */
    char pad0c[8];
    int count; /* 0x14 */
} PendingList_83019140;

typedef struct Self_83018220 {
    char pad00[0x6c0];
    PendingList_83019140 pending;
    char pad6d8[8];
    Active_83019140 *active;
    char pad6e4[0x3c];
    char lock[0x1c];
} Self_83018220;

extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void *lbl_831BC768;
extern void fn_82FA5190(void *, void *);
extern unsigned char fn_83018220(Self_83018220 *, unsigned int, unsigned int, unsigned char);
extern void fn_83018BC0(Self_83018220 *, unsigned int);
extern int fn_830195D8(Array_830195D8 *, const Entry_830195D8 *, unsigned int, int);
extern Record_83019140 *fn_83019D98(Active_83019140 **);

int fn_83019140(Self_83018220 *self, unsigned int key, unsigned int flags, const Entry_830195D8 *entries,
                unsigned int count)
{
    void *lock = self->lock;
    Active_83019140 *active;
    Record_83019140 *record;
    Pending_83019140 *pending;
    Pending_83019140 *previous;
    PendingList_83019140 *list;
    int status;

    RtlEnterCriticalSection(lock);
    for (active = self->active; active; active = active->next) {
        if (active->record.key == key) {
            Array_830195D8 *array = &active->record.array;
            active->record.flags = flags;
            if (array->data) {
                fn_82FA5190(lbl_831BC768, array->data);
                array->data = 0;
            }
            array->count = 0;
            array->tag = 0;
            status = fn_830195D8(array, entries, count, 0);
            RtlLeaveCriticalSection(lock);
            return status;
        }
    }
    record = fn_83019D98(&self->active);
    previous = 0;
    if (record) {
        Array_830195D8 *array = &record->array;
        record->key = key;
        record->flags = flags;
        status = fn_830195D8(array, entries, count, 0);
        if (status == 1) {
            void *context = lbl_831BC768;
            record->reserved28 = 0;
            record->reserved20 = 0;
            record->index = -1;
            record->reserved2c = 0;
            record->context = context;
            record->reserved1c = 0;
            record->reserved14 = 0;
            record->reserved18 = 0;
        } else {
            fn_83018BC0(self, key);
        }
    } else {
        status = 2;
    }

    list = &self->pending;
    pending = list->head;
    while (pending) {
        if (pending->key == key) {
            Pending_83019140 *next = pending->next;
            unsigned int value = pending->value;
            if (pending == list->head) {
                list->head = next;
            } else {
                previous->next = next;
            }
            if (pending == list->tail) {
                list->tail = previous;
            }
            pending->next = list->free;
            list->free = pending;
            --list->count;
            fn_83018220(self, value, key, 0);
            pending = next;
        } else {
            previous = pending;
            pending = pending->next;
        }
    }
    RtlLeaveCriticalSection(lock);
    return status;
}
