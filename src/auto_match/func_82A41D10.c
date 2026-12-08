typedef struct Link_82A41D10 {
    int pad0;
    struct Link_82A41D10 *next; /* 0x4 */
} Link_82A41D10;

typedef struct Pool_82A41D10 {
    Link_82A41D10 *head; /* 0x00 */
    char *cursor;        /* 0x04 */
    int storage[4];      /* 0x08 */
    int f18;             /* 0x18 */
    int f1c;             /* 0x1c */
    int f20;             /* 0x20 */
    int count;           /* 0x24 */
} Pool_82A41D10;

typedef struct Slot_82A41D10 {
    char data[0xf0];
} Slot_82A41D10;

typedef struct Obj_82A41D10 {
    int f0;                  /* 0x0000 */
    void *vtbl;              /* 0x0004 */
    char pad8[0x1c];
    int f24;                 /* 0x0024 */
    Slot_82A41D10 slots[64]; /* 0x0028 */
    Pool_82A41D10 pool;      /* 0x3c28 */
} Obj_82A41D10;

extern void fn_82A41B80(Slot_82A41D10 *slot);
extern char lbl_82089670[];

static void InitPool(Pool_82A41D10 *pool)
{
    pool->cursor = (char *)pool->storage;
    pool->count = 1;
    pool->f18 = 0;
    pool->f1c = 0;
    pool->f20 = 0;
    *(int *)pool->cursor = 0;
}

static void PushFree(Pool_82A41D10 *pool)
{
    Link_82A41D10 *link = (Link_82A41D10 *)(pool->cursor + 4);

    link->next = pool->head;
    pool->head = link;
}

/* Constructor: 64 slots and a free list seeded with one inline slot. */
Obj_82A41D10 *fn_82A41D10(Obj_82A41D10 *self)
{
    Slot_82A41D10 *slot = self->slots;
    int i;

    self->f0 = 0;
    self->vtbl = lbl_82089670;
    self->f24 = 0;
    for (i = 63; i >= 0; i--) {
        fn_82A41B80(slot);
        slot++;
    }
    self->pool.head = 0;
    InitPool(&self->pool);
    PushFree(&self->pool);
    return self;
}
