typedef struct Info_83011448 {
    char pad0[0x10];
    unsigned int key;  /* 0x10 */
    unsigned int type; /* 0x14 */
} Info_83011448;

typedef struct Entry_83011448 {
    int pad0;            /* 0x00 */
    int pad4;            /* 0x04 */
    Info_83011448 *info; /* 0x08 */
    char padC[0x14 - 0xc];
    unsigned int stamp; /* 0x14 */
    char pad18[0x30 - 0x18];
    int waits;          /* 0x30 */
    unsigned int owner; /* 0x34 */
} Entry_83011448;

typedef struct Node_83011448 {
    struct Node_83011448 *next; /* 0x00 */
    int pad4;                   /* 0x04 */
    Entry_83011448 *entry;      /* 0x08 */
} Node_83011448;

typedef struct Iter_83011448 {
    Node_83011448 *node;
    Node_83011448 *prev;
} Iter_83011448;

typedef struct List_83011448 {
    Node_83011448 *head;     /* 0x00 */
    Node_83011448 *tail;     /* 0x04 */
    Node_83011448 *freeList; /* 0x08 */
    int padC;                /* 0x0c */
    int pad10;               /* 0x10 */
    int count;               /* 0x14 */
} List_83011448;

typedef struct Scheduler_83011448 {
    char pad0[0x50];
    List_83011448 pending; /* 0x50 */
    char pad68[0x70 - 0x68];
    Node_83011448 *active; /* 0x70 */
    char pad74[0x90 - 0x74];
    unsigned int frame; /* 0x90 */
} Scheduler_83011448;

extern int fn_83010658(Scheduler_83011448 *self, Info_83011448 *info, void *position);
extern int fn_83019E38(void *table, unsigned int key, Entry_83011448 **entry);
extern void fn_8300F848(Scheduler_83011448 *self, Entry_83011448 *entry, int flags);
extern void fn_8300F2C0(Scheduler_83011448 *self, Entry_83011448 *entry);

static __forceinline Iter_83011448 EraseNode(List_83011448 *list, Iter_83011448 where)
{
    Iter_83011448 next;

    next.node = where.node->next;
    next.prev = where.prev;
    if (where.node == list->head) {
        list->head = next.node;
    } else {
        where.prev->next = next.node;
    }
    if (where.node == list->tail) {
        list->tail = where.prev;
    }
    where.node->next = list->freeList;
    list->freeList = where.node;
    list->count--;
    return next;
}

void fn_83011448(Scheduler_83011448 *self, unsigned int owner, void *position, unsigned char includeHeld)
{
    Node_83011448 *node;
    Entry_83011448 *entry;
    Info_83011448 *info;
    Iter_83011448 it;

    for (node = self->active; node != 0; node = node->next) {
        entry = node->entry;
        info = entry->info;
        if (((info->type & 0x0ff00000) != 0x300000 || includeHeld) && (owner == 0 || owner == entry->owner) &&
            !(unsigned char)fn_83010658(self, info, position) && (info->type & 0xffffff00) != 0x5010000) {
            entry->waits++;
        }
    }
    it.node = self->pending.head;
    it.prev = 0;
    while (it.node != 0) {
        entry = it.node->entry;
        info = entry->info;
        if (((info->type & 0x0ff00000) != 0x300000 || includeHeld) && (owner == 0 || owner == entry->owner) &&
            !(unsigned char)fn_83010658(self, info, position) && (info->type & 0xffffff00) != 0x5010000) {
            {
                Entry_83011448 *key;
                unsigned int id;

                id = info->key;
                key = entry;
                entry->stamp = self->frame;
                entry->waits = 0;
                if (fn_83019E38(&self->active, id, &key) != 1) {
                    fn_8300F848(self, entry, 0);
                    fn_8300F2C0(self, entry);
                }
            }
            it = EraseNode(&self->pending, it);
        } else {
            it.prev = it.node;
            it.node = it.node->next;
        }
    }
}
