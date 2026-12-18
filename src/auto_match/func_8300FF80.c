struct Resource_8300FF80;

typedef struct ResourceVtbl_8300FF80 {
    void *slots00[2];
    void (*Release)(struct Resource_8300FF80 *self); /* 0x08 */
    void *slots0c[7];
    void (*Stop)(struct Resource_8300FF80 *self, void *params); /* 0x28 */
} ResourceVtbl_8300FF80;

typedef struct Resource_8300FF80 {
    ResourceVtbl_8300FF80 *vt;
    char pad04[0x10];
    unsigned int type; /* 0x14 */
} Resource_8300FF80;

struct Entry_8300FF80;

typedef struct EntryVtbl_8300FF80 {
    void (*Destroy)(struct Entry_8300FF80 *self, int flags); /* 0x00 */
} EntryVtbl_8300FF80;

typedef struct Entry_8300FF80 {
    EntryVtbl_8300FF80 *vt;
    int pad04;
    Resource_8300FF80 *resource; /* 0x08 */
    int time;                    /* 0x0c */
    int pad10;
    int startTime; /* 0x14 */
    char pad18[0x10];
    int key; /* 0x28 */
    int pad2c;
    unsigned int skipCount; /* 0x30 */
    unsigned int owner;     /* 0x34 */
} Entry_8300FF80;

typedef struct Node_8300FF80 {
    struct Node_8300FF80 *next; /* 0x0 */
    int group;                  /* 0x4 */
    Entry_8300FF80 *entry;      /* 0x8 */
} Node_8300FF80;

typedef struct Iterator_8300FF80 {
    Node_8300FF80 *node;
    Node_8300FF80 *previous;
} Iterator_8300FF80;

typedef struct List_8300FF80 {
    Node_8300FF80 *first; /* 0x00 */
    Node_8300FF80 *last;  /* 0x04 */
    Node_8300FF80 *free;  /* 0x08 */
    int padc[2];
    int count; /* 0x14 */
} List_8300FF80;

typedef struct Manager_8300FF80 {
    char pad00[0x50];
    char pending[0x20];  /* 0x50 */
    List_8300FF80 items; /* 0x70 */
    char pad88[8];
    int now; /* 0x90 */
} Manager_8300FF80;

extern void *lbl_831BC768;
extern unsigned int lbl_83264304;
extern int fn_83019E38(void *map, int key, Entry_8300FF80 **item);
extern void fn_83032FE8(void *resource);
extern void fn_82FF5198(unsigned int registry, int key);
extern void fn_82FA5190(void *heap, void *p);

static __forceinline Iterator_8300FF80 List_Erase(List_8300FF80 *list, Iterator_8300FF80 it)
{
    Iterator_8300FF80 result;

    result.node = it.node->next;
    result.previous = it.previous;
    if (it.node == list->first) {
        list->first = result.node;
    } else {
        it.previous->next = result.node;
    }
    if (it.node == list->last) {
        list->last = it.previous;
    }
    it.node->next = list->free;
    list->free = it.node;
    list->count--;
    return result;
}

/* Moves the entry to the pending map under its new time; returns 1 when the map took it. */
static __forceinline int Manager_Defer(Manager_8300FF80 *self, Entry_8300FF80 *entry)
{
    Entry_8300FF80 *item = entry;

    entry->time = self->now - entry->startTime + entry->time;
    return fn_83019E38(self->pending, entry->time, &item);
}

static __forceinline void Entry_Delete(void *heap, Entry_8300FF80 *entry)
{
    entry->vt->Destroy(entry, 0);
    fn_82FA5190(heap, entry);
}

/* Releases or defers every entry with the given key; locked entries just lose one skip. */
void fn_8300FF80(Manager_8300FF80 *self, unsigned int key)
{
    Iterator_8300FF80 it;
    int params[16];

    it.node = self->items.first;
    it.previous = 0;
    while (it.node != 0) {
        Entry_8300FF80 *entry = it.node->entry;

        if (entry->key == key) {
            if (entry->skipCount == 0) {
                if (Manager_Defer(self, entry) != 1) {
                    int type;

                    params[0] = 0;
                    type = entry->resource->type >> 8;
                    if (type == 0x4011 || type == 0x5011) {
                        if (type != 0x4011) {
                            fn_83032FE8(entry->resource);
                        }
                        entry->resource->vt->Stop(entry->resource, params);
                    }
                    fn_82FF5198(lbl_83264304, entry->key);
                    entry->resource->vt->Release(entry->resource);
                    Entry_Delete(lbl_831BC768, entry);
                }
                it = List_Erase(&self->items, it);
            } else {
                entry->skipCount--;
                it.previous = it.node;
                it.node = it.node->next;
            }
        } else {
            it.previous = it.node;
            it.node = it.node->next;
        }
    }
}
