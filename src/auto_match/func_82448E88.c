typedef struct Value_82448E88 {
    char pad0[0x34];
    void *target; /* 0x34 */
} Value_82448E88;

typedef struct Item_82448E88 {
    char pad0[0x24];
    Value_82448E88 *value; /* 0x24 */
    int pad28;
    int key; /* 0x2c */
} Item_82448E88;

typedef struct Node_82448E88 {
    struct Node_82448E88 *left;   /* 0x00 */
    struct Node_82448E88 *parent; /* 0x04 */
    struct Node_82448E88 *right;  /* 0x08 */
    Item_82448E88 *item;          /* 0x0c */
} Node_82448E88;

typedef struct Iter_82448E88 {
    Node_82448E88 *ptr;
} Iter_82448E88;

typedef struct List_82448E88 {
    char pad0[0x34];
    Node_82448E88 *head; /* 0x34 */
    char pad38[8];
    int complete; /* 0x40 */
} List_82448E88;

typedef struct Entry_82448E88 {
    int key;
    char pad4[0x58];
} Entry_82448E88;

typedef struct Status_82448E88 {
    char pad0[0x40];
    unsigned int mode; /* 0x40 */
} Status_82448E88;

typedef struct Level_82448E88 {
    char pad0[0xbc];
    int count; /* 0xbc */
} Level_82448E88;

typedef struct Game_82448E88 {
    char pad0[0xa0];
    Status_82448E88 *status;
    char padA4[0xd0];
    Level_82448E88 *level;
} Game_82448E88;

typedef struct Span_82448E88 {
    Entry_82448E88 *first;
    Entry_82448E88 *last;
} Span_82448E88;

typedef struct Entries_82448E88 {
    Game_82448E88 *game; /* 0x00 */
    char pad4[0x120];
    Span_82448E88 span; /* 0x124 */
} Entries_82448E88;

typedef struct State_82448E88 {
    char pad0[0x40];
    Entries_82448E88 *entries; /* 0x40 */
    char pad44[4];
    List_82448E88 *list; /* 0x48 */
} State_82448E88;

extern void fn_822B17A8(void *target, unsigned int event, int value);
extern void fn_8259BDA8(Iter_82448E88 *it);

static __forceinline unsigned int Locate(Span_82448E88 *span, int key)
{
    unsigned int i;
    for (i = 0; i < (unsigned int)(span->last - span->first); ++i) {
        if (span->first[i].key == key)
            return i + 1;
    }
    return 1;
}

void fn_82448E88(State_82448E88 *self)
{
    Node_82448E88 *end = self->list->head;
    Iter_82448E88 it;
    int advance;
    Node_82448E88 *node = end->left;
    it.ptr = node;

    do {
        Entries_82448E88 *entries;
        Item_82448E88 *item;
        if (node == end)
            break;
        entries = self->entries;
        item = node->item;
        advance = 0;
        if (Locate(&entries->span, item->key) != 1) {
            advance = 1;
        } else if (entries->game->level->count > 1 || entries->game->status == 0 ||
                   entries->game->status->mode != 2) {
            if (item->value && item->value->target)
                fn_822B17A8(item->value->target, 0x2e, 0);
        }
        if ((unsigned char)advance) {
            fn_8259BDA8(&it);
            node = it.ptr;
        }
    } while (advance != 0);

    self->list->complete = 1;
}
