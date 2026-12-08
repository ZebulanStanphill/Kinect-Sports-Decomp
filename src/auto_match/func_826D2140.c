typedef struct Params_826D2140 {
    int a;   /* 0x0 */
    int b;   /* 0x4 */
    short c; /* 0x8 */
    char d;  /* 0xa */
    char e;  /* 0xb */
    char f;  /* 0xc */
    char g;  /* 0xd */
} Params_826D2140;

typedef struct Entry_826D2140 {
    int unk0;
    int state;              /* 0x4 */
    void *owner;            /* 0x8 */
    void *other;            /* 0xc */
    Params_826D2140 params; /* 0x10 */
} Entry_826D2140;

typedef struct Object_826D2140 Object_826D2140;

typedef struct World_826D2140 {
    char pad0[0xa2c];
    char queue[0x6c];          /* 0xa2c */
    Object_826D2140 **objects; /* 0xa98 */
    unsigned int objectCount;  /* 0xa9c */
} World_826D2140;

struct Object_826D2140 {
    int unk0;
    int refs; /* 0x4 */
    char pad8[0x5e];
    unsigned char flags; /* 0x66 */
    char pad67[0x39];
    World_826D2140 *world; /* 0xa0 */
};

extern void fn_8267C498(void *p);
extern unsigned char fn_8269EA50(Object_826D2140 *self, Params_826D2140 *query);
extern void fn_826C90C8(Object_826D2140 *self, int arg);
extern Entry_826D2140 *fn_82700248(void *queue, int kind);
extern Object_826D2140 *fn_826C8688(Object_826D2140 *object);
extern void fn_826D1700(Object_826D2140 *object, Object_826D2140 *self);

static __forceinline void SetRef_826D2140(void **slot, void *v)
{
    if (*slot != 0) {
        fn_8267C498(*slot);
    }
    *slot = v;
}

static __forceinline void InitParams_826D2140(Params_826D2140 *p)
{
    p->a = 1;
    p->b = 0;
    p->c = 0;
    p->d = 0;
    p->e = -1;
    p->f = 0;
    p->g = 0;
}

void fn_826D2140(Object_826D2140 *self)
{
    Params_826D2140 query;
    Params_826D2140 params;
    Entry_826D2140 *e;
    unsigned char found;
    unsigned int count;
    int i;

    InitParams_826D2140(&query);
    found = fn_8269EA50(self, &query);
    InitParams_826D2140(&params);
    e = fn_82700248(self->world->queue, found ? 4 : 5);
    e->state = 2;
    self->refs = self->refs + 1;
    SetRef_826D2140(&e->owner, self);
    SetRef_826D2140(&e->other, 0);
    e->params = params;
    self->flags |= 0x20;
    fn_826C90C8(self, 0);
    count = self->world->objectCount;
    for (i = 0; i < count; i++) {
        if (self == fn_826C8688(self->world->objects[i])) {
            fn_826D1700(self->world->objects[i], self);
        }
    }
}
