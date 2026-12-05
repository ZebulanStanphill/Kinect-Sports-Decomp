extern "C" {
void fn_82A5A1A8(void *self);
void fn_82A41D10(void *self);
long fn_82A3FE48(void *service);
extern char lbl_83219D50[];
}

struct __declspec(novtable) IfaceP_82A42038 {
    virtual void P0();
};

struct __declspec(novtable) IfaceQ_82A42038 {
    virtual void Q0();
};

struct RefCounted_82A42038 {
    virtual void R0();
    long refCount;

    RefCounted_82A42038() : refCount(1)
    {
    }
};

struct Slot_82A42038 {
    virtual void S0();
    int data[7];
    int count;

    Slot_82A42038() : count(0)
    {
    }
};

struct Chunk_82A42038 {
    Chunk_82A42038 *next;
    char *items[3];
};

struct Pool_82A42038 {
    char *free;
    Chunk_82A42038 *chunk;
    Chunk_82A42038 first;
    int used;
    int capacity;
    int pending;
    int growth;

    Pool_82A42038()
    {
        free = 0;
        used = 0;
        capacity = 0;
        pending = 0;
        growth = 1;
        chunk = &first;
        chunk->next = 0;
        char *head = free;
        char *node = (char *)chunk->items;
        *(char **)(node + 4) = head;
        free = node;
    }
};

struct List_82A42038 {
    void *head;
    void *tail;
    int growth;
    void *self;
};

struct Big_82A42038 {
    char data[0xdc];

    Big_82A42038()
    {
        fn_82A5A1A8(this);
    }
};

struct Table_82A42038 {
    char data[0x3c50];

    Table_82A42038()
    {
        fn_82A41D10(this);
    }
};

struct Service_82A42038 : IfaceP_82A42038, IfaceQ_82A42038, RefCounted_82A42038 {
    int f10, f14, f18, f1c, f20, f24, f28;
    Slot_82A42038 slotA;
    Slot_82A42038 slotB;
    Slot_82A42038 slotC;
    int f98, f9c, fa0, fa4, fa8, fac, fb0, fb4, fb8;
    Big_82A42038 bigA;
    Pool_82A42038 poolA;
    Pool_82A42038 poolB;
    Pool_82A42038 poolC;
    float scale;
    int step;
    Pool_82A42038 poolD;
    List_82A42038 list;
    Table_82A42038 table;
    int f3ea0;
    int f3ea4;
    Big_82A42038 bigB;
    unsigned int f3f84;
    unsigned int f3f88;

    Service_82A42038();
    virtual void P0();
    virtual void Q0();
    virtual void R0();
};

Service_82A42038::Service_82A42038()
    : f10(0), f14(0), f18(0), f1c(0), f20(0), f24(0), f28(0), f98(0), f9c(0), fa0(0), fa4(0), fa8(0), fac(0),
      fb0(0), fb4(0), fb8(0), scale(1.0f), step(16), f3ea0(0), f3ea4(0), f3f84(0xa7970000), f3f88(0x8000)
{
    fn_82A3FE48(lbl_83219D50);
    list.head = 0;
    list.self = &list;
    list.tail = 0;
    list.growth = 1;
}
