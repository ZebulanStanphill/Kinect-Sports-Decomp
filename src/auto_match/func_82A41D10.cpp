struct Link_82A41D10 {
    int pad0;
    Link_82A41D10 *next; /* 0x4 */
};

struct Storage_82A41D10 {
    int first;
    Link_82A41D10 link;
    int last;
};

struct Pool_82A41D10 {
    Link_82A41D10 *head;      /* 0x00 */
    Storage_82A41D10 *cursor; /* 0x04 */
    Storage_82A41D10 storage; /* 0x08 */
    int f18;                  /* 0x18 */
    int f1c;                  /* 0x1c */
    int f20;                  /* 0x20 */
    int count;                /* 0x24 */
};

struct Slot_82A41D10 {
    int data[0x3c];
    Slot_82A41D10();
};

struct Header_82A41D10 {
    virtual void vf00();
    char pad4[0x1c];
    int f20; /* 0x20 */

    Header_82A41D10() : f20(0)
    {
    }
};

struct Obj_82A41D10 {
    Obj_82A41D10();
    int f0;                  /* 0x0000 */
    Header_82A41D10 header;  /* 0x04 */
    Slot_82A41D10 slots[64]; /* 0x0028 */
    Pool_82A41D10 pool;      /* 0x3c28 */
};

static void InitPool(Pool_82A41D10 *pool)
{
    pool->cursor = &pool->storage;
    pool->count = 1;
    pool->f18 = 0;
    pool->f1c = 0;
    pool->f20 = 0;
    pool->cursor->first = 0;
}

static void PushFree(Pool_82A41D10 *pool)
{
    Link_82A41D10 *link = &pool->cursor->link;

    link->next = pool->head;
    pool->head = link;
}

/* Seed the free list with one inline slot after constructing the 64 slots. */
Obj_82A41D10::Obj_82A41D10() : f0(0)
{
    pool.head = 0;
    InitPool(&pool);
    PushFree(&pool);
}
