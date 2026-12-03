extern void *fn_8265C9E0(unsigned n);
extern void *lbl_821AD588[];
extern void *lbl_821B9BC8[];
extern float ltcg_pool_0_0f;

typedef struct Obj_82361098 {
    void **vt;
    int a;
    int b;
    int c;
    float d;
} Obj_82361098;

typedef struct Blk_82361098 {
    void **vt;
    int uses;
    int weaks;
    Obj_82361098 o;
} Blk_82361098;

typedef struct SP_82361098 {
    Obj_82361098 *p;
    Blk_82361098 *rep;
} SP_82361098;

SP_82361098 *fn_82361098(SP_82361098 *out, int unused, int a)
{
    Blk_82361098 *b;

    b = (Blk_82361098 *)fn_8265C9E0(0x20);
    if (b != 0) {
        Obj_82361098 *o;
        float t;
        b->uses = 1;
        b->vt = lbl_821AD588;
        b->weaks = 1;
        o = &b->o;
        if (o != 0) {
            o->a = a;
            o->b = 7;
            t = ltcg_pool_0_0f;
            o->vt = lbl_821B9BC8;
            o->d = t;
            o->c = -1;
        }
    } else {
        b = 0;
    }
    out->rep = b;
    // Preserve the stored member offset on the allocation-failure path.
    out->p = (Obj_82361098 *)((unsigned int)b + 0xc);
    return out;
}
