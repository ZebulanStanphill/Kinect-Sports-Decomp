typedef struct Visitor_82320BE0 Visitor_82320BE0;

typedef struct Vtable_82320BE0 {
    void *unused;                                      /* 0x0 */
    void (*visit)(Visitor_82320BE0 *, void *);         /* 0x4 */
    void *unused2;                                     /* 0x8 */
    void (*destroy)(Visitor_82320BE0 *, unsigned int); /* 0xc */
} Vtable_82320BE0;

struct Visitor_82320BE0 {
    Vtable_82320BE0 *vtable; /* 0x0 */
    void *owner;             /* 0x4 */
    int *pass;               /* 0x8 */
    int *enabled;            /* 0xc */
};

typedef struct Callback_82320BE0 {
    Visitor_82320BE0 storage;  /* 0x0 */
    Visitor_82320BE0 *visitor; /* 0x10 */
} Callback_82320BE0;

typedef struct Collection_82320BE0 {
    char pad[0x130];       /* 0x0 */
    void **items;          /* 0x130 */
    unsigned int capacity; /* 0x134 */
    unsigned int count;    /* 0x138 */
} Collection_82320BE0;

typedef struct State_82320BE0 {
    char pad[0x50];                  /* 0x0 */
    char position[0x180];            /* 0x50 */
    int enableCount;                 /* 0x1d0 */
    char pad1[0x6ec];                /* 0x1d4 */
    Collection_82320BE0 *collection; /* 0x8c0 */
} State_82320BE0;

typedef struct Context_82320BE0 {
    char pad[0x84c];
    int value; /* 0x84c */
} Context_82320BE0;

typedef struct Object_82320BE0 {
    unsigned int handle;        /* 0x0 */
    char pad4[0x20 - 0x4];
    State_82320BE0 *state;      /* 0x20 */
    void *sound;                /* 0x24 */
    char pad28[0x30 - 0x28];
    Context_82320BE0 *context;  /* 0x30 */
} Object_82320BE0;

extern Vtable_82320BE0 lbl_821AFB08;
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern __declspec(noreturn) void fn_82F63108(void);
extern void *fn_825354B8(unsigned int *h, void *b, int c, int d, void *e, void *f);
extern void fn_82536008(void *item);

static __forceinline void VisitItems(Callback_82320BE0 *callback, void **items, unsigned int count)
{
    unsigned int index;
    for (index = 0; count > index; index++) {
        if (!callback->visitor) {
            fn_82F63108();
        }
        callback->visitor->vtable->visit(callback->visitor, items[index]);
    }
}

void fn_82320BE0(Object_82320BE0 *self, int enabled)
{
    State_82320BE0 *state = self->state;
    int pass;

    if (self->state->enableCount == enabled)
        return;
    if (enabled != 0)
        state->enableCount = state->enableCount + 1;
    else
        state->enableCount = state->enableCount - 1;
    if (enabled != 0) {
        if (self->sound != 0) {
            fn_82536008(self->sound);
            self->sound = 0;
        }
    } else if (self->handle != 0) {
        unsigned int handle = self->handle;
        self->sound = fn_825354B8(&handle, self->state->position, 0, self->context->value, lbl_83296BC0,
                                  lbl_83296BD0);
    }
    for (pass = 0; pass < 2; pass++) {
        Callback_82320BE0 callback;
        Collection_82320BE0 *collection = self->state->collection;
        unsigned int count;
        callback.storage.pass = &pass;
        callback.storage.vtable = &lbl_821AFB08;
        callback.storage.enabled = &enabled;
        callback.storage.owner = self;
        callback.visitor = &callback.storage;
        count = collection->count;
        if (count != 0) {
            VisitItems(&callback, collection->items, count);
            if (!callback.visitor)
                continue;
        }
        callback.visitor->vtable->destroy(callback.visitor, callback.visitor != &callback.storage);
        callback.visitor = 0;
    }
}
