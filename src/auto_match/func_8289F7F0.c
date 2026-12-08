extern void *fn_8289F160(void *, void *, void *);
extern void fn_8289E440(void *, void *);
extern unsigned int fn_8289EE00(void *);
extern void fn_82880A10(void *, void *, unsigned int, int);

typedef struct Tree_8289F7F0 {
    int pad;
    unsigned int head;
    int pad2[2];
} Tree_8289F7F0;

typedef struct Vt_8289F7F0 {
    void *s0, *s1, *s2;
    unsigned int (*get)(void *);
} Vt_8289F7F0;

typedef struct Obj_8289F7F0 {
    Vt_8289F7F0 *vt;
    int pad[2];
    unsigned int key;
} Obj_8289F7F0;

typedef struct Owner_8289F7F0 {
    char pad[0x1fc];
    Tree_8289F7F0 t1;
    Tree_8289F7F0 t3;
    Tree_8289F7F0 t2;
    Tree_8289F7F0 t4;
} Owner_8289F7F0;

typedef struct Pair_8289F7F0 {
    int first;
    unsigned int second;
} Pair_8289F7F0;

typedef struct Node_8289F7F0 {
    int pad[3];
    Pair_8289F7F0 val;
} Node_8289F7F0;

void fn_8289F7F0(Owner_8289F7F0 *o, Obj_8289F7F0 *obj, int val)
{
    struct { unsigned int a; unsigned int pad; unsigned int b; } L;
    unsigned int key = obj->key;
    unsigned int *r;
    Node_8289F7F0 *n;
    Pair_8289F7F0 *pp;
    unsigned int s;

    L.a = key;
    fn_8289F160(&L.b, &o->t1, &L.a);
    if (L.b != o->t1.head) {
        fn_8289E440(&L.b, &o->t1);
        n = (Node_8289F7F0 *)fn_8289EE00(&o->t1);
        pp = &n->val;
        if (pp != 0) { pp->first = val; pp->second = (unsigned int)obj; }
        fn_82880A10(&L.b, &o->t1, (unsigned int)n, 0);
    }
    L.b = key;
    r = (unsigned int *)fn_8289F160(&L.a, &o->t2, &L.b);
    if (*r != o->t2.head) {
        fn_8289E440(&L.b, &o->t2);
        n = (Node_8289F7F0 *)fn_8289EE00(&o->t2);
        pp = &n->val;
        if (pp != 0) { pp->first = val; pp->second = (unsigned int)obj; }
        fn_82880A10(&L.b, &o->t2, (unsigned int)n, 0);
    }
    L.b = key;
    fn_8289F160(&L.a, &o->t3, &L.b);
    if (L.a != o->t3.head) {
        fn_8289E440(&L.b, &o->t3);
        s = obj->vt->get(obj);
        n = (Node_8289F7F0 *)fn_8289EE00(&o->t3);
        pp = &n->val;
        if (pp != 0) { pp->first = val; pp->second = s; }
        fn_82880A10(&L.b, &o->t3, (unsigned int)n, 0);
    }
    L.b = key;
    r = (unsigned int *)fn_8289F160(&L.a, &o->t4, &L.b);
    if (*r != o->t4.head) {
        fn_8289E440(&L.b, &o->t4);
        s = obj->vt->get(obj);
        n = (Node_8289F7F0 *)fn_8289EE00(&o->t4);
        pp = &n->val;
        if (pp != 0) { pp->first = val; pp->second = s; }
        fn_82880A10(&L.b, &o->t4, (unsigned int)n, 0);
    }
}
