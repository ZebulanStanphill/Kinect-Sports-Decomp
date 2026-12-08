typedef struct Block_82C03BC8 {
    unsigned __int64 a;
    unsigned __int64 b;
    unsigned __int64 c;
    int d;
    int e;
    int f;
    int g;
} Block_82C03BC8;

typedef struct Range_82C03BC8 {
    float lo;
    float hi;
} Range_82C03BC8;

typedef struct Obj_82C03BC8 {
    char pad0[0x2c];
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    char pad44[0x120 - 0x44];
    Block_82C03BC8 blk;
    int f148;
    int f14c;
    Range_82C03BC8 range;
} Obj_82C03BC8;

static __forceinline void SetRange_82C03BC8(Range_82C03BC8 *r)
{
    r->lo = 0.0f;
    r->hi = 1.0f;
}

static __forceinline void Clear_82C03BC8(Block_82C03BC8 *b)
{
    b->a = 0;
    b->c = 0;
    b->b = 0;
    b->d = 0;
    b->e = 0;
    b->f = 0;
    b->g = 0;
}

void fn_82C03BC8(Obj_82C03BC8 *o)
{
    Clear_82C03BC8(&o->blk);
    SetRange_82C03BC8(&o->range);
    o->f2c = 0;
    o->f30 = 0;
    o->f34 = 0;
    o->f38 = 0;
    o->f3c = 0;
    o->f40 = 0;
    o->f148 = 0;
    o->f14c = 0;
}
