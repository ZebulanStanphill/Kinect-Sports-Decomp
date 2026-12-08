typedef struct IntVec_8248A420 {
    int *first;
    int *last;
    int *end;
} IntVec_8248A420;

typedef struct Pool_8248A420 {
    char pad0[0x20];
    IntVec_8248A420 freeSlots;
    int pad2c;
    int nextSlot;
} Pool_8248A420;

typedef struct Src_8248A420 {
    int pad0[2];
    Pool_8248A420 *pool;
} Src_8248A420;

typedef struct Obj_8248A420 {
    void *vt;
    float f4;
    int id;
    int slot;
    Pool_8248A420 *pool;
} Obj_8248A420;

typedef struct Block_8248A420 {
    void *vt;
    int uses;
    int weaks;
    Obj_8248A420 obj;
} Block_8248A420;

typedef struct Ptr_8248A420 {
    Obj_8248A420 *p;
    Block_8248A420 *blk;
} Ptr_8248A420;

extern void *fn_8265C9E0(unsigned int);
extern char lbl_821BEA3C[];
extern char lbl_821BE9C4[];
extern int lbl_83297724;

static __forceinline void IntVec_PopBack(IntVec_8248A420 *v)
{
    if (v->first != v->last) {
        v->last--;
    }
}
static __forceinline int IntVec_Empty(IntVec_8248A420 *v) { return v->first == v->last; }
static __forceinline int IntVec_Back(IntVec_8248A420 *v) { return v->last[-1]; }
static __forceinline int Pool_Alloc(Pool_8248A420 *pool)
{
    int slot;
    if (IntVec_Empty(&pool->freeSlots)) {
        slot = pool->nextSlot++;
    } else {
        slot = IntVec_Back(&pool->freeSlots);
        IntVec_PopBack(&pool->freeSlots);
    }
    return slot;
}
static __forceinline Obj_8248A420 *Obj_ctor(Obj_8248A420 *b, Pool_8248A420 *pool)
{
    int id;
    b->pool = pool;
    b->vt = lbl_821BE9C4;
    id = lbl_83297724;
    b->f4 = 0.0f;
    b->id = id;
    b->slot = Pool_Alloc(pool);
    lbl_83297724 = id + 1;
    return b;
}
static __forceinline Block_8248A420 *Block_ctor(Block_8248A420 *blk, Pool_8248A420 *pool)
{
    Obj_8248A420 *b;
    blk->uses = 1;
    blk->vt = lbl_821BEA3C;
    blk->weaks = 1;
    b = &blk->obj;
    if (b != 0) {
        Obj_ctor(b, pool);
    }
    return blk;
}
Ptr_8248A420 *fn_8248A420(Ptr_8248A420 *out, Src_8248A420 *src)
{
    Pool_8248A420 *pool = src->pool;
    void *mem = fn_8265C9E0(0x20);
    Block_8248A420 *blk = mem ? Block_ctor((Block_8248A420 *)mem, pool) : 0;
    out->blk = blk;
    out->p = &blk->obj;
    return out;
}
