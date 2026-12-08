typedef struct Stats_82888448 {
    int values[0x33];
} Stats_82888448;

typedef struct Entry_82888448 {
    Stats_82888448 stats;
    char padCC[0x13ec - 0xcc];
} Entry_82888448;

typedef struct EntryList_82888448 {
    int f0;
    int count;
    Entry_82888448 *entries;
} EntryList_82888448;

typedef struct Node_82888448 {
    struct Node_82888448 *left;
    struct Node_82888448 *parent;
    struct Node_82888448 *right;
    int fc;
    void *value;            /* 0x10 */
} Node_82888448;

typedef struct Map_82888448 {
    int f0;
    Node_82888448 *head;    /* 0x04 */
} Map_82888448;

extern Entry_82888448 lbl_83212A50;
extern EntryList_82888448 lbl_83213E48;
extern Map_82888448 *fn_82880608(void);
extern Stats_82888448 *fn_82880618(void *value);
extern void fn_828EA790(Node_82888448 **it);

static __forceinline void Reset(Stats_82888448 *s)
{
    int i;

    for (i = 0; i < 0x33; i++)
        s->values[i] = 0;
}

void fn_82888448(void)
{
    Map_82888448 *map;
    Entry_82888448 *e;
    int count;
    int i;

    Reset(&lbl_83212A50.stats);
    map = fn_82880608();
    {
    Node_82888448 *it;
    for (it = map->head->left; it != map->head; fn_828EA790(&it))
        Reset(fn_82880618(it->value));
    }
    count = lbl_83213E48.count;
    e = lbl_83213E48.entries;
    for (i = 0; i < count; i++) {
        Reset(&e->stats);
        e++;
    }
}
