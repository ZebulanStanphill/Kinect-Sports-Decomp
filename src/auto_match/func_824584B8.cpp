extern "C" void *memset(void *dst, int c, unsigned int n);

typedef struct Triple_824584B8 {
    int a, b, c;
} Triple_824584B8;

typedef struct Block_824584B8 {
    int v[10];
    unsigned char data[0x28];
} Block_824584B8;

typedef struct Obj_824584B8 {
    Triple_824584B8 t0;
    int pad0c;
    Triple_824584B8 t1;
    int pad1c;
    Block_824584B8 b0;
    Block_824584B8 b1;
    Triple_824584B8 t2;
    Triple_824584B8 t3;
} Obj_824584B8;

static __forceinline void Triple_824584B8_Init(Triple_824584B8 *t)
{
    t->a = 0;
    t->b = 0;
    t->c = 0;
}

static __forceinline void Block_824584B8_Init(Block_824584B8 *b)
{
    b->v[0] = 0;
    b->v[1] = 0;
    b->v[2] = 0;
    b->v[3] = 0;
    b->v[4] = 0;
    b->v[5] = 0;
    b->v[6] = 0;
    b->v[7] = 0;
    b->v[8] = 0;
    b->v[9] = 0;
    memset(b->data, 0, sizeof(b->data));
}

extern "C" Obj_824584B8 *fn_824584B8(Obj_824584B8 *o)
{
    Triple_824584B8_Init(&o->t0);
    Triple_824584B8_Init(&o->t1);
    Block_824584B8_Init(&o->b0);
    Block_824584B8_Init(&o->b1);
    Triple_824584B8_Init(&o->t2);
    Triple_824584B8_Init(&o->t3);
    return o;
}
