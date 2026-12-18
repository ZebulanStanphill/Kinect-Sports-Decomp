/* Removes the entry with the given id from the (a, b) record's vector and drops the record from
 * the list when its vector becomes empty. *hasEntries (when given) tells whether entries remain. */
typedef struct Entry_830182F0 {
    unsigned int id;
    int pad4;
    void *data;
    int fieldC;
    int field10;
} Entry_830182F0;

typedef struct EntryVector_830182F0 {
    Entry_830182F0 *first;
    Entry_830182F0 *last;
} EntryVector_830182F0;

typedef struct Record_830182F0 {
    unsigned int a;
    unsigned int b;
    int pad8[2];
    EntryVector_830182F0 entries;
} Record_830182F0;

typedef struct Node_830182F0 {
    struct Node_830182F0 *next;
    Record_830182F0 record;
} Node_830182F0;

typedef struct RecordList_830182F0 {
    Node_830182F0 *head;
    Node_830182F0 *tail;
    Node_830182F0 *freeList;
    int padC[2];
    int count;
} RecordList_830182F0;

typedef struct Owner_830182F0 {
    char pad0[0x6a0];
    RecordList_830182F0 records; /* 0x6a0 */
    char pad6b8[0x720 - 0x6b8];
    char lock[0x1c]; /* 0x720 */
} Owner_830182F0;

extern void RtlEnterCriticalSection(void *section);
extern void RtlLeaveCriticalSection(void *section);
extern void _blkmov(void *dst, void *src, unsigned int size);
extern void fn_82FA5190(int heap, void *p);
extern void fn_83019FD0(Record_830182F0 *record);
extern int lbl_831BC768;

void fn_830182F0(Owner_830182F0 *self, unsigned int a, unsigned int b, unsigned int id, char *hasEntries)
{
    void *lock;
    Node_830182F0 *node;
    Node_830182F0 *prev;
    Record_830182F0 *record;
    Entry_830182F0 *it;
    RecordList_830182F0 *list;
    EntryVector_830182F0 *entries;
    Entry_830182F0 *back;
    Entry_830182F0 *end;

    lock = self->lock;
    RtlEnterCriticalSection(lock);
    list = &self->records;
    prev = 0;
    for (node = self->records.head; node != 0; node = node->next) {
        record = &node->record;
        if (record->a == a && record->b == b) {
            goto found;
        }
        prev = node;
    }
    if (hasEntries != 0) {
        *hasEntries = 0;
    }
    RtlLeaveCriticalSection(lock);
    return;
found:
    if (hasEntries != 0) {
        *hasEntries = record->entries.last != record->entries.first;
    }
    entries = &record->entries;
    it = record->entries.first;
    end = record->entries.last;
    if (it == end) {
        goto done;
    }
    do {
        if (it->id == id) {
            goto hit;
        }
        it++;
    } while (it != end);
    RtlLeaveCriticalSection(lock);
    return;
hit:
    if (it->data != 0) {
        fn_82FA5190(lbl_831BC768, it->data);
        it->data = 0;
    }
    it->fieldC = 0;
    it->field10 = 0;
    back = entries->last - 1;
    if (it < back) {
        _blkmov(it, it + 1, ((((unsigned int)back - (unsigned int)it) - 1) / 0x14 + 1) * 0x14);
    }
    /* The new end is stored through a pointer to the member and read back for the empty test
       (the original keeps a register copy of it). */
    {
        Entry_830182F0 **last = &entries->last;

        *last = entries->last - 1;
    }
    if (entries->last == record->entries.first) {
        if (hasEntries != 0) {
            *hasEntries = 0;
        }
        fn_83019FD0(record);
        if (node == list->head) {
            list->head = node->next;
        } else {
            prev->next = node->next;
        }
        if (node == list->tail) {
            list->tail = prev;
        }
        node->next = list->freeList;
        list->freeList = node;
        list->count = list->count - 1;
        RtlLeaveCriticalSection(lock);
        return;
    }
done:
    RtlLeaveCriticalSection(lock);
}
