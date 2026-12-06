typedef struct Cell_82E91950 {
    struct Cell_82E91950 *next;
    void *item;
} Cell_82E91950;

typedef struct Pool_82E91950 {
    Cell_82E91950 *head;
    Cell_82E91950 *tail;
    Cell_82E91950 *free;
    Cell_82E91950 *freetail;
    int count;
} Pool_82E91950;

typedef struct List_82E91950 {
    int f0;
    int f4;
    int f8;
    Pool_82E91950 *pool; /* 0x0c */
} List_82E91950;

typedef struct Range_82E91950 {
    int lo[2];
    int hi[2];
} Range_82E91950;

typedef struct Item_82E91950 {
    Range_82E91950 r0; /* 0x00 */
    Range_82E91950 r1; /* 0x10 */
    char pad20[0x48 - 0x20];
    Range_82E91950 r2; /* 0x48 */
    char pad58[0x60 - 0x58];
    Range_82E91950 r3; /* 0x60 */
    char pad70[0x78 - 0x70];
    Range_82E91950 r4; /* 0x78 */
    char pad88[0x94 - 0x88];
} Item_82E91950;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern Pool_82E91950 *fn_82E91718(void *mem, int *err, int count);
extern void fn_82E91820(List_82E91950 *list);
extern void fn_82F17D48(Item_82E91950 *item);
extern void fn_82F17EB8(Item_82E91950 *item, int *err, int a, int b, int c, int d, int e);

static __forceinline void Range_Init(Range_82E91950 *r)
{
    r->lo[1] = 0;
    r->lo[0] = 0;
    r->hi[1] = -1;
    r->hi[0] = -1;
}

void fn_82E91950(List_82E91950 *list, int *err, int a, int b, int count, int c, int d, int e)
{
    void *mem;
    Pool_82E91950 *pool;
    int i;

    list->f0 = 0;
    list->f8 = 0;
    mem = fn_8265C940(0x18, 0x248c8000);
    pool = mem != 0 ? fn_82E91718(mem, err, count) : 0;
    list->pool = pool;
    if (pool == 0) {
        *err = -3;
        return;
    }
    if (*err != 0) {
        goto fail;
    }
    for (i = 0; i < count; i++) {
        Item_82E91950 *item = (Item_82E91950 *)fn_8265C940(0x94, 0x248c8000);
        Pool_82E91950 *p;
        if (item == 0) {
            *err = -3;
            fn_82E91820(list);
            return;
        }
        Range_Init(&item->r0);
        Range_Init(&item->r1);
        Range_Init(&item->r2);
        Range_Init(&item->r3);
        Range_Init(&item->r4);
        fn_82F17EB8(item, err, a, b, c, d, e);
        if (*err != 0) {
            fn_82F17D48(item);
            fn_8265C990(item, 0x248c8000);
            goto fail;
        }
        p = list->pool;
        if (p->count >= 0) {
            Cell_82E91950 *cell = p->free;
            Cell_82E91950 *next = cell->next;
            p->free = next;
            if (next == 0) {
                p->freetail = 0;
            }
            cell->item = item;
            cell->next = p->head;
            p->head = cell;
            if (p->tail == 0) {
                p->tail = cell;
            }
            p->count = p->count + 1;
        }
    }
    *err = 0;
    return;
fail:
    fn_82E91820(list);
}
