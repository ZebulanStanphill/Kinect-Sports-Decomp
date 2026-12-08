extern void fn_822315A0(unsigned int);
extern int fn_82365BD8(void *, void *);
extern char lbl_821AD588[];
extern char lbl_821B72C4[];

typedef struct SP_823FC130 {
    int ptr;
    unsigned int rc;
} SP_823FC130;

typedef struct Obj_823FC130 {
    void *vt;
    int f4;
    int f8;
    int fc;
    SP_823FC130 a;
    SP_823FC130 b;
} Obj_823FC130;

typedef struct Block_823FC130 {
    void *vt;
    int uses;
    int weaks;
    Obj_823FC130 obj;
} Block_823FC130;

Block_823FC130 *fn_823FC130(Block_823FC130 *blk, SP_823FC130 *x, SP_823FC130 *y)
{
    Obj_823FC130 *o;
    blk->uses = 1;
    blk->vt = lbl_821AD588;
    blk->weaks = 1;
    o = &blk->obj;
    if (o != 0) {
        SP_823FC130 t1, t2;
        unsigned int rc1, rc2;
        t2.ptr = y->ptr;
        rc2 = y->rc;
        y->ptr = 0;
        y->rc = 0;
        t1.ptr = x->ptr;
        rc1 = x->rc;
        x->ptr = 0;
        x->rc = 0;
        o->f4 = 0;
        o->vt = lbl_821B72C4;
        t1.rc = rc1;
        t2.rc = rc2;
        fn_82365BD8(&o->a, &t1);
        fn_82365BD8(&o->b, &t2);
        if (rc1 != 0) fn_822315A0(rc1);
        if (rc2 != 0) fn_822315A0(rc2);
    }
    return blk;
}
