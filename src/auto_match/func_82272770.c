typedef struct Registry_82272770 {
    char pad0[0xc];
    void **begin; /* 0x0c */
    void **end;   /* 0x10 */
} Registry_82272770;

typedef struct Mode_82272770 {
    char pad0[0x14];
    int enabled; /* 0x14 */
    char pad18[0xd8];
    Registry_82272770 *registry; /* 0xf0 */
} Mode_82272770;

typedef struct SharedPtr_82272770 {
    void *ptr;
    void *rep;
} SharedPtr_82272770;

typedef struct Entry_82272770 {
    unsigned int id;     /* 0x00 */
    Mode_82272770 *mode; /* 0x04 */
    void *modeRep;       /* 0x08 */
    int pad0c[7];
    int value; /* 0x28 */
} Entry_82272770;

typedef struct Node_82272770 {
    struct Node_82272770 *next; /* 0x00 */
    struct Node_82272770 *prev; /* 0x04 */
    Entry_82272770 entry;       /* 0x08 */
    char pad34[0x10b4 - 0x8 - sizeof(Entry_82272770)];
    int busy; /* 0x10b4 */
} Node_82272770;

typedef struct List_82272770 {
    Node_82272770 *head; /* 0x00 */
    int count;           /* 0x04 */
} List_82272770;

typedef struct Self_82272770 {
    char pad0[0x4c];
    Registry_82272770 *registry; /* 0x4c */
    void *selected;              /* 0x50 */
    char pad54[0x44];
    int resetPending; /* 0x98 */
    char pad9c[4];
    int result; /* 0xa0 */
    char pada4[4];
    List_82272770 entries; /* 0xa8 */
    char padb0[4];
    unsigned int pendingId; /* 0xb4 */
    char padb8[4];
    int side;     /* 0xbc */
    int leftSide; /* 0xc0 */
    int lastSide; /* 0xc4 */
    char padc8[8];
    int counter; /* 0xd0 */
} Self_82272770;

extern void fn_822315A0(void *rep);
extern void fn_82271830(Self_82272770 *self, Entry_82272770 *entry);
extern void fn_82271B78(Self_82272770 *self, SharedPtr_82272770 *mode, int left, int apply, int value);
extern void fn_82271C18(Self_82272770 *self, int id, unsigned int a, int b);
extern SharedPtr_82272770 *fn_82279C58(SharedPtr_82272770 *ret, Mode_82272770 *mode);
extern void fn_8227A8B8(Mode_82272770 *mode);
extern void fn_8265CA20(void *p);

int fn_82272770(Self_82272770 *self)
{
    int result = self->result;
    unsigned char found;
    int one = 1;

    if (self->resetPending != 0) {
        Node_82272770 *node = self->entries.head;
        Entry_82272770 *entry;
        unsigned int id = 0;
        int enabled = 0;
        SharedPtr_82272770 mode;
        Node_82272770 *first = node->next;

        for (;;) {
            if (node == first) {
                goto reset;
            }
            node = node->prev;
            entry = &node->entry;
            /* the original tests the mode pointer with a signed compare */
            if (node->busy == 0 && (int)entry->mode != 0) {
                break;
            }
        }
        id = entry->id;
        fn_82271B78(self, fn_82279C58(&mode, entry->mode), self->side == 0, 0, entry->value);
        {
            Mode_82272770 *current = entry->mode;

            if ((int)current != 0) {
                Registry_82272770 *registry = self->registry;

                current->registry = registry;
                if (registry != 0) {
                    fn_8227A8B8(current);
                }
                enabled = entry->mode->enabled != 0;
            }
        }
    reset:
        self->leftSide = one;
        self->lastSide = one;
        self->counter = one;
        fn_82271C18(self, 3, id, enabled);
    }
    {
        Registry_82272770 *registry = self->registry;
        void *selected = self->selected;
        void **p = registry->begin;
        void **end = registry->end;

        for (; p != end; p++) {
            if (*p == selected) {
                found = one;
                goto checked;
            }
        }
        found = 0;
    }
checked:
    if (!found) {
        Node_82272770 *it;
        List_82272770 *entries = &self->entries;
        unsigned int pendingId = self->pendingId;

        self->selected = 0;
        for (it = self->entries.head->next; it != self->entries.head; it = it->next) {
            if (it->entry.id == pendingId) {
                fn_82271830(self, &it->entry);
                if (it != entries->head) {
                    it->prev->next = it->next;
                    it->next->prev = it->prev;
                    if (it->entry.modeRep != 0) {
                        fn_822315A0(it->entry.modeRep);
                    }
                    fn_8265CA20(it);
                    entries->count = entries->count - 1;
                }
                break;
            }
        }
        result = 2;
    }
    return result;
}
