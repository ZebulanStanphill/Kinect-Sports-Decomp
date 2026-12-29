typedef struct Clock_82358260 Clock_82358260;
typedef struct Owner_82358260 Owner_82358260;

typedef struct System_82358260 {
    int pad0;
    Clock_82358260 *clock; /* 0x04 */
} System_82358260;

typedef struct Settings_82358260 {
    int pad0;
    unsigned char enabled; /* 0x04 */
} Settings_82358260;

typedef struct Mode_82358260 {
    char pad00[0x40];
    int mode; /* 0x40 */
    char pad44[0x18];
    int players; /* 0x5c */
} Mode_82358260;

typedef struct IntVector_82358260 {
    int *first;
    int *last;
    int *end;
    int alloc;
} IntVector_82358260;

typedef struct Pool_82358260 {
    char pad00[0x10];
    IntVector_82358260 entries; /* 0x10 */
    char pad20[0x10];
    unsigned int cursor; /* 0x30 */
} Pool_82358260;

typedef struct Desc_82358260 {
    char pad00[0x20];
    unsigned int type;  /* 0x20 */
    int slot;           /* 0x24 */
    unsigned int index; /* 0x28 */
    int lane;           /* 0x2c */
} Desc_82358260;

typedef struct Actor_82358260 {
    char pad00[0x10];
    Owner_82358260 *owner; /* 0x10 */
    char pad14[4];
    unsigned int index; /* 0x18 */
    int order;          /* 0x1c */
    char pad20[0x14];
    int poolEntry; /* 0x34 */
} Actor_82358260;

typedef Actor_82358260 *(*Factory_82358260)(Desc_82358260 *desc);

typedef struct Node_82358260 {
    char pad00[0x28];
    Factory_82358260 create; /* 0x28 */
    unsigned int type;       /* 0x2c */
} Node_82358260;

typedef struct Registry_82358260 {
    char pad00[8];
    char map[4];         /* 0x08 */
    Node_82358260 *head; /* 0x0c */
} Registry_82358260;

typedef struct String_82358260 {
    char data[0x1c];
} String_82358260;

typedef struct Item_82358260 {
    void *source;
    unsigned int index;
} Item_82358260;

typedef struct ItemVector_82358260 {
    Item_82358260 *first;
    Item_82358260 *last;
    Item_82358260 *end;
    int alloc;
} ItemVector_82358260;

typedef struct ActorList_82358260 ActorList_82358260;

typedef struct EntityVtbl_82358260 EntityVtbl_82358260;

typedef struct Entity_82358260 {
    EntityVtbl_82358260 *vtbl;
    char pad004[0xc];
    Owner_82358260 *owner; /* 0x10 */
    char pad014[0xc];
    char body[0x20c]; /* 0x20 */
    int state;        /* 0x22c */
} Entity_82358260;

struct EntityVtbl_82358260 {
    char pad0[8];
    void (*update)(Entity_82358260 *self, Clock_82358260 *clock); /* 0x08 */
};

typedef struct Shared_82358260 {
    Entity_82358260 *ptr;
    void *rep;
} Shared_82358260;

typedef struct SharedVector_82358260 {
    Shared_82358260 *first;
    Shared_82358260 *last;
    Shared_82358260 *end;
    int alloc;
} SharedVector_82358260;

typedef struct Owned_82358260 Owned_82358260;

typedef struct OwnedVtbl_82358260 {
    void (*destroy)(Owned_82358260 *self, int flags);
} OwnedVtbl_82358260;

struct Owned_82358260 {
    OwnedVtbl_82358260 *vtbl;
};

typedef struct Spawner_82358260 Spawner_82358260;
typedef struct Setup_82358260 Setup_82358260;

typedef struct SpawnerVtbl_82358260 {
    char pad00[0x68];
    void (*collect)(Spawner_82358260 *self, ItemVector_82358260 *items, void *key); /* 0x68 */
    char pad6c[0x54];
    Owned_82358260 **(*build)(Owned_82358260 **out, Spawner_82358260 *self, Setup_82358260 *setup); /* 0xc0 */
    int (*lookup)(Spawner_82358260 *self, void *key, int index);                                    /* 0xc4 */
    char padc8[4];
    void (*spawn)(Shared_82358260 *out, Spawner_82358260 *self, Actor_82358260 *actor); /* 0xcc */
} SpawnerVtbl_82358260;

typedef struct ListVector_82358260 {
    IntVector_82358260 **first;
    IntVector_82358260 **last;
    IntVector_82358260 **end;
    int alloc;
} ListVector_82358260;

struct Spawner_82358260 {
    SpawnerVtbl_82358260 *vtbl;
    Owner_82358260 *owner;     /* 0x04 */
    IntVector_82358260 *keys;  /* 0x08 */
    IntVector_82358260 values; /* 0x0c */
    char pad1c[4];
    ListVector_82358260 lists;      /* 0x20 */
    SharedVector_82358260 entities; /* 0x30 */
    char pad40[0x94];
    Owned_82358260 *owned; /* 0xd4 */
};

struct Setup_82358260 {
    char pad00[0x24];
    char keys[4];  /* 0x24 */
    char items[4]; /* 0x28 */
};

extern __declspec(noreturn) void fn_82F622E0(const char *message);
extern void *XMemCpy(void *dst, const void *src, unsigned int size);
extern String_82358260 *fn_82230110(String_82358260 *out, Desc_82358260 *desc);
extern void fn_82230300(String_82358260 *self, int built, int size);
extern void fn_822315A0(void *rep);
extern Settings_82358260 *fn_82250A18(void);
extern Pool_82358260 *fn_8225C590(void);
extern Mode_82358260 *fn_8225F160(void);
extern void *fn_8249ABC0(void);
extern int fn_8249B598(void *table, int lane);
extern int fn_824CCD80(Owner_82358260 *owner);
extern Registry_82358260 *fn_824CD148(void);
extern void *fn_8251F720(Item_82358260 *item, int flags);
extern void fn_8251FA58(void *source);
extern unsigned int fn_8251FBA8(void *source);
extern void fn_82536690(IntVector_82358260 *self, const void *value);
extern void fn_825603C8(int owner, void *body, int enable);
extern void fn_825604A0(void *body);
extern void fn_8258E3A8(Node_82358260 **out, void *map, String_82358260 *key);
extern void fn_8265CA20(void *memory);
extern void *fn_8265CA60(unsigned int size);
extern void fn_8265CAA0(void *memory);
extern unsigned char fn_828AD740(Owner_82358260 *owner);
extern void fn_82566018_push_back(SharedVector_82358260 *self, Shared_82358260 *value);

extern Settings_82358260 *lbl_832975B0;
extern System_82358260 *lbl_832960A0[];

static __forceinline Settings_82358260 *GetSettings(void)
{
    return lbl_832975B0 != 0 ? lbl_832975B0 : fn_82250A18();
}

void fn_82358260(Spawner_82358260 *self, Setup_82358260 *setup)
{
    int i;
    int order;
    int homeLane;
    int awayLane;
    int homeAssigned;
    ItemVector_82358260 items;
    Item_82358260 *item;
    Shared_82358260 *entity;
    Owned_82358260 *temp;
    Owned_82358260 **built;

    for (i = 0; i < self->keys->last - self->keys->first; i++) {
        int value = self->vtbl->lookup(self, setup->keys, i);
        fn_82536690(&self->values, &value);
    }
    fn_8225C590()->cursor = 0;
    items.first = 0;
    items.last = 0;
    items.end = 0;
    order = 0;
    homeLane = 0;
    awayLane = 0;
    homeAssigned = 0;
    self->vtbl->collect(self, &items, setup->items);
    for (item = items.first; item != items.last; item++, order++) {
        unsigned char home;
        unsigned int index;
        void *source;
        Desc_82358260 *desc;
        int split;
        Registry_82358260 *registry;
        String_82358260 name;
        Node_82358260 *node;
        Actor_82358260 *actor;
        Actor_82358260 *entry;
        Shared_82358260 spawned;

        if (item->source == 0) {
            continue;
        }
        home = 1;
        index = item->index;
        if (GetSettings()->enabled) {
            if (fn_828AD740(self->owner)) {
                home = index == 0;
            } else {
                home = (int)index > 0;
            }
        }
        desc = 0;
        source = fn_8251F720(item, 0);
        if (source != 0) {
            unsigned int size = fn_8251FBA8(source);
            desc = fn_8265CA60(size);
            XMemCpy(desc, source, size);
        }
        split = fn_8225F160()->mode == 2 && fn_8225F160()->players >= 2;
        if (home) {
            desc->lane = homeLane;
            if (!split) {
                homeLane = (homeLane + 1) % 2;
            }
        } else {
            desc->lane = awayLane;
            if (!split) {
                awayLane = (awayLane + 1) % 2;
            }
        }
        desc->index = index;
        {
            int *slot = &desc->slot;
            *slot = fn_8249B598(fn_8249ABC0(), desc->lane);
        }
        if (!home) {
            desc->slot += 6;
        }
        registry = fn_824CD148();
        fn_8258E3A8(&node, registry->map, fn_82230110(&name, desc));
        fn_82230300(&name, 1, 0);
        if (node == registry->head || node->type != desc->type) {
            actor = 0;
        } else {
            actor = node->create(desc);
        }
        entry = actor;
        if (home) {
            Pool_82358260 *pool = fn_8225C590();
            int value;
            if (pool->cursor < (unsigned int)(pool->entries.last - pool->entries.first)) {
                IntVector_82358260 *entries = &pool->entries;
                value = entries->first[pool->cursor];
                pool->cursor++;
            } else {
                value = 0;
            }
            actor->poolEntry = value;
        }
        if ((unsigned int)(self->lists.last - self->lists.first) <= index) {
            fn_82F622E0("invalid vector<T> subscript");
        }
        fn_82536690(self->lists.first[index], &entry);
        actor = entry;
        if (self->owner != 0) {
            actor->owner = self->owner;
        }
        actor->order = order;
        actor->index = index;
        self->vtbl->spawn(&spawned, self, actor);
        if (spawned.ptr != 0) {
            Entity_82358260 *e = spawned.ptr;
            if (home && !homeAssigned) {
                int *state = &e->state;
                if (e->state != 1) {
                    fn_825603C8(fn_824CCD80(e->owner), e->body, 1);
                    *state = 1;
                }
                homeAssigned = 1;
            } else {
                int *state = &e->state;
                if (e->state != 0) {
                    fn_825604A0(e->body);
                    *state = 0;
                }
            }
            fn_82566018_push_back(&self->entities, &spawned);
        }
        if (spawned.rep != 0) {
            fn_822315A0(spawned.rep);
        }
        fn_8265CAA0(desc);
        if (source != 0) {
            fn_8251FA58(source);
        }
    }
    for (entity = self->entities.first; entity != self->entities.last; entity++) {
        Entity_82358260 *e = entity->ptr;
        e->vtbl->update(e, lbl_832960A0[59] != 0 ? lbl_832960A0[59]->clock : 0);
    }
    built = self->vtbl->build(&temp, self, setup);
    if (&self->owned != built) {
        Owned_82358260 *p = *built;
        *built = 0;
        if (p != self->owned) {
            if (self->owned != 0) {
                self->owned->vtbl->destroy(self->owned, 1);
            }
            self->owned = p;
        }
    }
    if (temp != 0) {
        temp->vtbl->destroy(temp, 1);
    }
    if (items.first != 0) {
        fn_8265CA20(items.first);
    }
}
