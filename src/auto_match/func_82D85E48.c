typedef struct MonStream_82D85E48 {
    unsigned int pad0;
    unsigned int *cur;
    unsigned int pad8;
    unsigned int *end;
} MonStream_82D85E48;

struct Alloc_82D85E48;
typedef struct AllocVt_82D85E48 {
    void (*f0)(void);
    void (*f1)(void);
    void (*f2)(void);
    void (*f3)(void);
    void (*free)(struct Alloc_82D85E48 *self, void *p, int n, int elemSize);
} AllocVt_82D85E48;

typedef struct Alloc_82D85E48 {
    AllocVt_82D85E48 *vt;
} Alloc_82D85E48;

typedef struct StackMem_82D85E48 {
    char *cur;
    int pad[3];
    Alloc_82D85E48 *alloc;
} StackMem_82D85E48;

typedef struct Collidable_82D85E48 {
    int shape;
    int pad[4];
    int handle[2];
} Collidable_82D85E48;

struct Entity_82D85E48;
typedef struct EntityVt_82D85E48 {
    void (*f0)(void);
    void (*f1)(void);
    void (*f2)(void);
    void (*f3)(void);
    void (*f4)(void);
    void (*f5)(struct Entity_82D85E48 *self);
} EntityVt_82D85E48;

typedef struct Entity_82D85E48 {
    EntityVt_82D85E48 *vt;          /* 0x00 */
    unsigned short memSizeAndFlags; /* 0x04 */
    unsigned short pad6;
    int pad8[2];                    /* 0x08 */
    Collidable_82D85E48 collidable; /* 0x10 */
    int pad2c;                      /* 0x2c */
    char sub30[0x24];               /* 0x30 */
    void *field54;                  /* 0x54 */
} Entity_82D85E48;

struct Sim_82D85E48;
typedef struct SimVt_82D85E48 {
    void (*f[8])(void);
    void (*f20)(struct Sim_82D85E48 *self, Entity_82D85E48 **e, int n, void *world, int flag);
} SimVt_82D85E48;
typedef struct Sim_82D85E48 { SimVt_82D85E48 *vt; } Sim_82D85E48;

typedef struct LocalArray_82D85E48 {
    void **data;
    int size;
    int cap;
    void **local;
} LocalArray_82D85E48;

struct BroadPhase_82D85E48;
typedef struct BroadPhaseVt_82D85E48 {
    void (*f[8])(void);
    void (*f20)(struct BroadPhase_82D85E48 *self, LocalArray_82D85E48 *h, LocalArray_82D85E48 *p);
} BroadPhaseVt_82D85E48;
typedef struct BroadPhase_82D85E48 { BroadPhaseVt_82D85E48 *vt; } BroadPhase_82D85E48;

typedef struct World_82D85E48 {
    char pad0[8];
    Sim_82D85E48 *sim;            /* 0x08 */
    char padC[0x58 - 0x0c];
    BroadPhase_82D85E48 *bp;      /* 0x58 */
    char pad5C[0x64 - 0x5c];
    void *dispatcher;             /* 0x64 */
    char pad68[0x88 - 0x68];
    void *pendingOps;             /* 0x88 */
    int pending8C;                /* 0x8c */
    int pending90;                /* 0x90 */
    int lockCount;                /* 0x94 */
    int pad98;
    unsigned char blocked;        /* 0x9c */
    char pad9D[3];
    int padA0;
    int modeA4;                   /* 0xa4 */
    char padA8[0x338 - 0xa8];
    int querySize;                /* 0x338 */
} World_82D85E48;

typedef struct Op_82D85E48 {
    unsigned char type;
    Entity_82D85E48 **entities;
    unsigned short num;
} Op_82D85E48;

extern unsigned int lbl_8323B4A0;
void *KeTlsGetValue(unsigned int);
unsigned __int64 __mftb(void);
StackMem_82D85E48 *fn_82CE5410(void);
void fn_82CE4118(Entity_82D85E48 *);
void fn_82D40590(void *);
void fn_82D8F620(World_82D85E48 *, Entity_82D85E48 *);
void fn_82DA6530(void *, Op_82D85E48 *);
void fn_82DA6A58(void *);
void fn_82DA6BA8(void *);
void fn_82DACAE8(Entity_82D85E48 *);
void fn_82DAD8A8(World_82D85E48 *, Entity_82D85E48 *);
void fn_830885D0(void *, void **, int);

#define TIMER_SPLIT(name) \
    { \
        MonStream_82D85E48 *s = (MonStream_82D85E48 *)KeTlsGetValue(lbl_8323B4A0); \
        if (s->cur < s->end) { \
            unsigned int *h = s->cur; \
            h[0] = (unsigned int)(name); \
            h[1] = (unsigned int)__mftb(); \
            s->cur = h + 3; \
        } \
    }

static __forceinline void LocalArray_init_82D85E48(LocalArray_82D85E48 *a, int n, int elemSize)
{
    StackMem_82D85E48 *m;
    char *mem;
    a->data = 0;
    a->size = 0;
    a->cap = 0x80000000;
    m = fn_82CE5410();
    mem = m->cur;
    m->cur = mem + ((n * elemSize + 0x7f) & ~0x7f);
    a->data = (void **)mem;
    a->local = (void **)mem;
    a->cap = n | 0x80000000;
}

static __forceinline void LocalArray_destroy_82D85E48(LocalArray_82D85E48 *a, int elemSize)
{
    void **local = a->local;
    Alloc_82D85E48 *al;
    a->size = (local != a->data) ? a->size : 0;
    fn_82CE5410()->cur = (char *)local;
    al = fn_82CE5410()->alloc;
    a->size = 0;
    if ((a->cap & (int)0x80000000) == 0) {
        al->vt->free(al, a->data, a->cap & 0x3fffffff, elemSize);
    }
    a->data = 0;
    a->cap = 0x80000000;
}

void fn_82D85E48(World_82D85E48 *world, Entity_82D85E48 **entities, int n)
{
    Entity_82D85E48 **end;
    Entity_82D85E48 **p;
    LocalArray_82D85E48 handles;
    LocalArray_82D85E48 pairs;

    if (n < 1) {
        return;
    }
    if (world->lockCount != 0) {
        Op_82D85E48 op;
        op.type = 7;
        op.entities = entities;
        op.num = (unsigned short)n;
        fn_82DA6530(world->pendingOps, &op);
        return;
    }
    world->lockCount = 1;
    {
        MonStream_82D85E48 *s = (MonStream_82D85E48 *)KeTlsGetValue(lbl_8323B4A0);
        if (s->cur < s->end) {
            unsigned int *h = s->cur;
            h[0] = (unsigned int)"LtRemEntities";
            h[3] = (unsigned int)"StInit+CallBck";
            h[1] = (unsigned int)__mftb();
            s->cur = h + 4;
        }
    }
    world->sim->vt->f20(world->sim, entities, n, world, 1);

    LocalArray_init_82D85E48(&handles, n, 4);

    end = entities + n;
    for (p = entities; p != end; p++) {
        Collidable_82D85E48 *c = &(*p)->collidable;
        if (c->shape != 0) {
            handles.data[handles.size] = &c->handle;
            handles.size++;
        }
    }

    if (handles.size != 0) {
        TIMER_SPLIT("StBroadPhase");
        LocalArray_init_82D85E48(&pairs, world->querySize, 8);
        world->bp->vt->f20(world->bp, &handles, &pairs);
        TIMER_SPLIT("StDelAgents");
        fn_830885D0(world->dispatcher, pairs.data, pairs.size);
        LocalArray_destroy_82D85E48(&pairs, 8);
    }
    LocalArray_destroy_82D85E48(&handles, 4);

    TIMER_SPLIT("StRemoveCb");
    for (; entities != end; entities++) {
        fn_82DAD8A8(world, *entities);
        fn_82DACAE8(*entities);
        fn_82D8F620(world, *entities);
        if ((*entities)->field54 != 0) {
            fn_82D40590((*entities)->sub30);
        }
        if ((*entities)->memSizeAndFlags == 0) {
            (*entities)->vt->f5(*entities);
        }
        fn_82CE4118(*entities);
    }
    TIMER_SPLIT("lt");

    if (--world->lockCount == 0 && world->blocked == 0) {
        if (world->pending8C != 0) {
            world->pending8C = 0;
            fn_82DA6BA8(world->pendingOps);
        }
        if (world->modeA4 == 1 && world->pending90 != 0) {
            world->pending90 = 0;
            fn_82DA6A58(world->pendingOps);
        }
    }
}
