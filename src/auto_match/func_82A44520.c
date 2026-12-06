typedef struct Link_82A44520 {
    int pad0;
    struct Link_82A44520 *next; /* 0x4 */
} Link_82A44520;

typedef struct Base_82A44520 {
    void *vtbl;
    char pad4[0x84];
} Base_82A44520;

typedef struct Pool_82A44520 {
    Link_82A44520 *head; /* 0x00 */
    char *cursor;        /* 0x04 */
    int storage[4];      /* 0x08 */
    int f18;             /* 0x18 */
    int f1c;             /* 0x1c */
    int f20;             /* 0x20 */
    int count;           /* 0x24 */
} Pool_82A44520;

typedef struct Pair_82A44520 {
    int first;
    int second;
} Pair_82A44520;

typedef struct Obj_82A44520 {
    void *vtbl;          /* 0x00 */
    Base_82A44520 base;  /* 0x04 */
    void *vtbl2;         /* 0x8c */
    int f90;             /* 0x90 */
    Pool_82A44520 pool;  /* 0x94 */
    Pair_82A44520 range; /* 0xbc */
    int owner;           /* 0xc4 */
    float scale;         /* 0xc8 */
    int fcc;             /* 0xcc */
    int fd0;             /* 0xd0 */
    int fd4;             /* 0xd4 */
    short fd8;           /* 0xd8 */
    int fdc;             /* 0xdc */
    int fe0;             /* 0xe0 */
    char tail[4];        /* 0xe4 */
} Obj_82A44520;

extern void fn_82A512B8(Base_82A44520 *base, int a, int b, int c);
extern void fn_82A5A1A8(void *tail);
extern char lbl_82089758[];
extern char lbl_82089788[];
extern char lbl_820897F8[];

static void InitPool(Pool_82A44520 *pool)
{
    pool->cursor = (char *)pool->storage;
    pool->count = 1;
    pool->f18 = 0;
    pool->f1c = 0;
    pool->f20 = 0;
    *(int *)pool->cursor = 0;
}

static void PushFree(Pool_82A44520 *pool)
{
    Link_82A44520 *link = (Link_82A44520 *)(pool->cursor + 4);

    link->next = pool->head;
    pool->head = link;
}

static void InitPair(Pair_82A44520 *pair)
{
    pair->first = 0;
    pair->second = 0;
}

/* Constructor: base sub-object, vtables, a free list seeded with one inline slot, unit scale. */
Obj_82A44520 *fn_82A44520(Obj_82A44520 *self, int a, int owner)
{
    fn_82A512B8(&self->base, a, 0, 0);
    self->vtbl = lbl_820897F8;
    self->f90 = 0;
    self->base.vtbl = lbl_82089788;
    self->vtbl2 = lbl_82089758;
    self->pool.head = 0;
    InitPool(&self->pool);
    PushFree(&self->pool);
    InitPair(&self->range);
    self->scale = 1.0f;
    self->owner = owner;
    self->fcc = 0;
    self->fd0 = 0;
    self->fd4 = 0;
    self->fd8 = 0;
    self->fdc = 0;
    self->fe0 = 0;
    fn_82A5A1A8(self->tail);
    return self;
}
