typedef struct Array_82A9CDB8 {
    void *data;
    unsigned int size;
    unsigned int cap;
} Array_82A9CDB8;

typedef struct Sub_82A9CDB8 {
    int f0;
    int f4;
    int f8;
    short fc;
    short fe;
} Sub_82A9CDB8;

typedef struct Owner_82A9CDB8 {
    void *vtable;
    Array_82A9CDB8 slots;
    Array_82A9CDB8 nodes;
    int pad1c;
    Array_82A9CDB8 a20;
    Array_82A9CDB8 a2c;
    Array_82A9CDB8 a38;
    int pad44[15];
    int f80;
    int f84;
    int refCount;
    int f8c;
    Sub_82A9CDB8 s90;
    int fa0;
    int fa4;
    int fa8;
} Owner_82A9CDB8;

extern void fn_82A9A668(Array_82A9CDB8 *, unsigned int, Sub_82A9CDB8 *);
extern void fn_82A9A780(Array_82A9CDB8 *, unsigned int, Sub_82A9CDB8 *);
extern void fn_82A9CF38(Array_82A9CDB8 *, unsigned int, Sub_82A9CDB8 *);
extern char lbl_820D2B34[];

static __forceinline void InitArray(Array_82A9CDB8 *a)
{
    a->data = 0;
    a->size = 0;
    a->cap = 0;
}

Owner_82A9CDB8 *fn_82A9CDB8(Owner_82A9CDB8 *self)
{
    Array_82A9CDB8 *nodes = &self->nodes;
    Array_82A9CDB8 *a38 = &self->a38;
    Array_82A9CDB8 *a20 = &self->a20;
    Sub_82A9CDB8 *s90 = &self->s90;
    self->vtable = lbl_820D2B34;
    InitArray(&self->slots);
    InitArray(nodes);
    InitArray(a20);
    InitArray(&self->a2c);
    InitArray(a38);
    self->refCount = 1;
    self->s90.f0 = 0;
    self->s90.f4 = 0;
    self->s90.f8 = 0;
    self->s90.fc = 0;
    self->s90.fe = 0;
    self->a20.size = 0;
    if (self->a20.cap < 1)
        fn_82A9CF38(a20, 1, s90);
    nodes->size = 0;
    if (nodes->cap < 1)
        fn_82A9A668(nodes, 1, s90);
    a38->size = 0;
    if (a38->cap < 8)
        fn_82A9A780(a38, 8, s90);
    self->f80 = 0;
    self->fa0 = 0;
    self->fa4 = 0;
    self->fa8 = 0;
    return self;
}
