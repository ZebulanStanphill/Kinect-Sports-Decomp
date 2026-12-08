typedef struct Link_82D7D078 Link_82D7D078;
typedef struct Entity_82D7D078 Entity_82D7D078;

typedef struct Constraint_82D7D078 {
    unsigned char type; /* 0x00 */
    unsigned char kind; /* 0x01 */
    char pad2[0x2];
    unsigned short slots[2]; /* 0x04 */
    void *data;              /* 0x08 */
    char padC[0x4];
    Entity_82D7D078 *entities[2]; /* 0x10 */
    char pad18[0x8];
    char info20[0x10]; /* 0x20 */
    char info30[0x10]; /* 0x30 */
} Constraint_82D7D078;

struct Link_82D7D078 {
    Constraint_82D7D078 *constraint; /* 0x00 */
    int value;                       /* 0x04 */
};

typedef struct LinkArray_82D7D078 {
    Link_82D7D078 *data;  /* 0x00 */
    int size;             /* 0x04 */
    int capacityAndFlags; /* 0x08 */
} LinkArray_82D7D078;

struct Entity_82D7D078 {
    char pad0[0x50];
    LinkArray_82D7D078 links; /* 0x50 */
};

typedef void (*RemoveFunc_82D7D078)(Constraint_82D7D078 *constraint, void *info, void *data);

typedef struct Handler_82D7D078 {
    RemoveFunc_82D7D078 remove; /* 0x00 */
    char pad4[0x4c];
} Handler_82D7D078;

typedef struct World_82D7D078 {
    char pad0[0x16b4];
    Handler_82D7D078 handlers[1]; /* 0x16b4 */
} World_82D7D078;

typedef struct Router_82D7D078 {
    char pad0[0x10];
    void *heap; /* 0x10 */
} Router_82D7D078;

extern Router_82D7D078 *fn_82CE5410(void);
extern void fn_82CE6460(void *heap, LinkArray_82D7D078 *array, int elementSize, void *storage, int capacity);
extern void fn_82D7C4B0(void *owner, Constraint_82D7D078 *constraint);

/* hkArrayBase::removeAt for POD elements: the last element is copied into
   the hole word by word (hkMemUtil::memCpyOneAligned). */
static __forceinline void RemoveAt(LinkArray_82D7D078 *a, int index)
{
    a->size--;
    if (a->size != index) {
        const unsigned int *src = (const unsigned int *)(a->data + a->size);
        unsigned int *dst = (unsigned int *)(a->data + index);
        int k = 0;

        do {
            dst[k] = src[k];
        } while (++k < 2);
    }
}

void fn_82D7D078(void *owner, Constraint_82D7D078 *constraint, World_82D7D078 *world)
{
    int i;

    switch (constraint->type) {
    case 2:
    case 6:
    case 10:
    case 14:
        world->handlers[constraint->kind].remove(constraint, constraint->info20, constraint->data);
        break;
    case 4:
    case 12:
        world->handlers[constraint->kind].remove(constraint, constraint->info30, constraint->data);
        break;
    }
    for (i = 0; i < 2; i++) {
        Entity_82D7D078 *entity = constraint->entities[i];
        int slot = constraint->slots[i];
        LinkArray_82D7D078 *links = &entity->links;
        Router_82D7D078 *router;
        int capacity;

        RemoveAt(links, slot);
        if (slot < entity->links.size) {
            Constraint_82D7D078 *moved = links->data[slot].constraint;
            moved->slots[moved->entities[0] == entity ? 0 : 1] = (unsigned short)slot;
        }
        router = fn_82CE5410();
        capacity = links->size + 3;
        capacity |= (unsigned int)capacity >> 16;
        capacity |= (unsigned int)capacity >> 8;
        capacity |= (unsigned int)capacity >> 4;
        capacity |= (unsigned int)capacity >> 2;
        capacity |= (unsigned int)capacity >> 1;
        capacity++;
        if (capacity < (links->capacityAndFlags & 0x3fffffff)) {
            fn_82CE6460(router->heap, links, 8, 0, capacity);
        }
    }
    fn_82D7C4B0(owner, constraint);
}
