typedef struct Inner_826AA930 {
    int f0;
    int f4;
    int refs;
} Inner_826AA930;

typedef struct Core_826AA930 {
    int f0;
    int f4;
    Inner_826AA930 *inner;
} Core_826AA930;

typedef struct Obj_826AA930 {
    void *vt;
    int f4;
    void *ref;
    int slots[3];
    Inner_826AA930 *inner;
    int index;
} Obj_826AA930;

extern void fn_8267C4C8(void *ref);
extern char lbl_8200730C[];

Obj_826AA930 *fn_826AA930(Obj_826AA930 *o, Core_826AA930 **core, void *ref)
{
    Core_826AA930 *c;
    Inner_826AA930 *inner;
    int i;

    o->f4 = 1;
    o->vt = lbl_8200730C;
    if (ref != 0) {
        fn_8267C4C8(ref);
    }
    o->ref = ref;
    c = *core;
    for (i = 0; i < 3; i++) {
        o->slots[i] = 0;
    }
    inner = c->inner;
    o->inner = inner;
    inner->refs++;
    o->index = -1;
    return o;
}
