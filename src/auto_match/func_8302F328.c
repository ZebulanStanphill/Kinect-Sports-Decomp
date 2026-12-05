typedef struct Vec_8302F328 {
    unsigned int *begin;
    unsigned int *end;
} Vec_8302F328;

typedef struct Node_8302F328 {
    struct Node_8302F328 *next;
    unsigned int key;
    Vec_8302F328 vec;
} Node_8302F328;

typedef struct Obj_8302F328 {
    char pad[0xc4];
    Node_8302F328 *head;
} Obj_8302F328;

extern void fn_83021C40(Vec_8302F328 *v, unsigned int val);

static __forceinline Vec_8302F328 *FindVec_8302F328(Obj_8302F328 *o, unsigned int key)
{
    Node_8302F328 *n;
    for (n = o->head; n != 0; n = n->next) {
        if (n->key == key) {
            return &n->vec;
        }
    }
    return 0;
}

static __forceinline int VecFind_8302F328(Vec_8302F328 *v, unsigned int val)
{
    unsigned int *it;
    for (it = v->begin; it != v->end && *it != val; ++it) {
    }
    return it != v->end ? (int)it : 0;
}

char fn_8302F328(Obj_8302F328 *o, unsigned int key, unsigned int val)
{
    Vec_8302F328 *v;

    if (val == 0) {
        return 0x1f;
    }
    v = FindVec_8302F328(o, key);
    if (v != 0) {
        if (VecFind_8302F328(v, val) != 0) {
            fn_83021C40(v, val);
        }
    }
    return 1;
}
