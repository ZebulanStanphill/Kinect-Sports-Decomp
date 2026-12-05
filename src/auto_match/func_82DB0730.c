/* Collects pending events into a local hkArray (fn_83089E78), calls the handler registered
   for each event type, then frees the array storage through the thread memory allocator. */
typedef struct Collidable_82DB0730 {
    char pad0[0x10];
    signed char ownerOffset; /* 0x10 */
} Collidable_82DB0730;

typedef struct Owner_82DB0730 {
    char pad0[0xcc];
    int fcc; /* 0xcc */
    char padd0[0x18];
    unsigned char type; /* 0xe8 */
} Owner_82DB0730;

typedef struct Event_82DB0730 {
    char kind;          /* 0x00 */
    unsigned char type; /* 0x01 */
    char pad2[6];
    int arg8; /* 0x08 */
    char padc[4];
    Collidable_82DB0730 *a; /* 0x10 */
    Collidable_82DB0730 *b; /* 0x14 */
    char pad18[8];
    char info20[0x10]; /* 0x20 */
    char info30[0x10]; /* 0x30 */
} Event_82DB0730;

typedef struct Entry_82DB0730 {
    Event_82DB0730 *event;
    int extra;
} Entry_82DB0730;

typedef struct Array_82DB0730 {
    Entry_82DB0730 *data;
    int count;
    int capacity;
} Array_82DB0730;

typedef void (*Handler_82DB0730)(Event_82DB0730 *e, void *info, Collidable_82DB0730 *a,
                                 Collidable_82DB0730 *b, void *world, int arg, int value);

typedef struct HandlerSlot_82DB0730 {
    Handler_82DB0730 handler;
    char pad4[0x4c];
} HandlerSlot_82DB0730;

typedef struct Table_82DB0730 {
    char pad0[0x16c8];
    HandlerSlot_82DB0730 slots[1];
} Table_82DB0730;

typedef struct World_82DB0730 {
    Table_82DB0730 *table;
} World_82DB0730;

typedef struct Iface_82DB0730 Iface_82DB0730;

typedef struct IfaceVtbl_82DB0730 {
    void *f0;
    void *f4;
    void *f8;
    void *fc;
    void (*Free)(Iface_82DB0730 *, void *, int, int);
} IfaceVtbl_82DB0730;

struct Iface_82DB0730 {
    IfaceVtbl_82DB0730 *vtbl;
};

typedef struct Ctx_82DB0730 {
    char pad[0x10];
    Iface_82DB0730 *alloc;
} Ctx_82DB0730;

extern Ctx_82DB0730 *fn_82CE5410(void);
extern void fn_83089E78(void *queue, Array_82DB0730 *out);

static __forceinline Owner_82DB0730 *GetOwner_82DB0730(Collidable_82DB0730 *c)
{
    return (Owner_82DB0730 *)((char *)c + c->ownerOffset);
}

void fn_82DB0730(char *self, World_82DB0730 *world)
{
    Array_82DB0730 arr;
    Iface_82DB0730 *it;
    int i;

    arr.data = 0;
    arr.count = 0;
    arr.capacity = 0x80000000;
    fn_83089E78(self + 0x10, &arr);
    for (i = 0; i < arr.count; i++) {
        Event_82DB0730 *e = arr.data[i].event;
        Handler_82DB0730 h = world->table->slots[e->type].handler;
        if (h != 0) {
            Collidable_82DB0730 *a = e->a;
            Collidable_82DB0730 *b = e->b;
            Owner_82DB0730 *owner = GetOwner_82DB0730(a);
            int value;
            if (owner->type == 5) {
                value = GetOwner_82DB0730(b)->fcc;
            } else {
                value = owner->fcc;
            }
            h(e, e->kind == 4 ? e->info30 : e->info20, a, b, world, e->arg8, value);
        }
    }
    it = fn_82CE5410()->alloc;
    arr.count = 0;
    if ((arr.capacity & (1 << 31)) == 0) {
        it->vtbl->Free(it, arr.data, arr.capacity & 0x3fffffff, 8);
    }
}
