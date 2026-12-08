typedef struct Resource_83010BF0 Resource_83010BF0;

struct Resource_83010BF0 {
    struct {
        void *pad[2];
        void (*close)(Resource_83010BF0 *);
    } *vt;

    char pad4[0xc];
    int group;
    unsigned int type;
};

typedef struct Entry_83010BF0 Entry_83010BF0;

struct Entry_83010BF0 {
    struct {
        void (*destroy)(Entry_83010BF0 *, unsigned int);
    } *vt;

    int pad4;
    Resource_83010BF0 *resource;
    char padc[8];
    unsigned int epoch;
    char pad18[0x18];
    unsigned int refs;
    unsigned int owner;
};

typedef struct Node_83010BF0 {
    struct Node_83010BF0 *next;
    int pad4;
    Entry_83010BF0 *entry;
} Node_83010BF0;

typedef struct List_83010BF0 {
    Node_83010BF0 *head;
    Node_83010BF0 *tail;
    Node_83010BF0 *freeNodes;
    char padc[8];
    unsigned int count;
} List_83010BF0;

typedef struct Manager_83010BF0 {
    char pad0[0x50];
    List_83010BF0 waiting;
    char pad68[8];
    List_83010BF0 active;
    char pad88[8];
    unsigned int epoch;
} Manager_83010BF0;

typedef struct Cursor_83010BF0 {
    Node_83010BF0 *node;
    Node_83010BF0 *prev;
} Cursor_83010BF0;

extern unsigned char fn_83010770(Manager_83010BF0 *self, unsigned int filter, int group);
extern int fn_83019E38(List_83010BF0 *list, int group, Entry_83010BF0 **entry);
extern void fn_8300F848(Manager_83010BF0 *self, Entry_83010BF0 *entry, int flags);
extern void fn_82FA5190(unsigned int pool, void *entry);
extern unsigned int lbl_831BC768;

static __forceinline int Accept(Manager_83010BF0 *self, Entry_83010BF0 *entry, Resource_83010BF0 *resource,
                                unsigned int filter, unsigned int owner, unsigned char allow)
{
    unsigned int type;

    if (filter != 0 && !fn_83010770(self, filter, resource->group)) {
        return 0;
    }
    type = resource->type >> 8;
    if ((type & 0xff000) == 0x3000 && !allow) {
        return 0;
    }
    if (owner != 0 && owner != entry->owner) {
        return 0;
    }
    if (type == 0x50100) {
        return 0;
    }
    return 1;
}

void fn_83010BF0(Manager_83010BF0 *self, unsigned int filter, unsigned int owner, unsigned char allow)
{
    Node_83010BF0 *node;
    Cursor_83010BF0 it;
    List_83010BF0 *waiting;
    List_83010BF0 *active;

    active = &self->active;
    for (node = active->head; node != 0; node = node->next) {
        Entry_83010BF0 *entry = node->entry;
        if (Accept(self, entry, entry->resource, filter, owner, allow)) {
            ++entry->refs;
        }
    }

    it.node = self->waiting.head;
    waiting = &self->waiting;
    it.prev = 0;
    while (it.node) {
        Entry_83010BF0 *entry = it.node->entry;
        Resource_83010BF0 *resource = entry->resource;
        if (Accept(self, entry, resource, filter, owner, allow)) {
            int inserted;
            Cursor_83010BF0 next;
            {
                Entry_83010BF0 *moved = entry;
                unsigned int epoch = self->epoch;
                int group = resource->group;
                entry->epoch = epoch;
                entry->refs = 0;
                inserted = fn_83019E38(active, group, &moved);
            }
            if (inserted != 1) {
                unsigned int pool;
                fn_8300F848(self, entry, 0);
                resource = entry->resource;
                resource->vt->close(resource);
                pool = lbl_831BC768;
                entry->vt->destroy(entry, 0);
                fn_82FA5190(pool, entry);
            }
            next.prev = it.prev;
            next.node = it.node->next;
            if (it.node == waiting->head) {
                waiting->head = next.node;
            } else {
                it.prev->next = next.node;
            }
            if (it.node == waiting->tail) {
                waiting->tail = it.prev;
            }
            it.node->next = waiting->freeNodes;
            waiting->freeNodes = it.node;
            --waiting->count;
            it = next;
        } else {
            it.prev = it.node;
            it.node = it.node->next;
        }
    }
}
