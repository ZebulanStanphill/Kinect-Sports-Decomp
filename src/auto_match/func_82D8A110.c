struct Heap_82D8A110;

typedef struct HeapVt_82D8A110 {
    void *slot0;
    void *(*alloc)(struct Heap_82D8A110 *heap, int size);
} HeapVt_82D8A110;

typedef struct Heap_82D8A110 {
    HeapVt_82D8A110 *vt;
} Heap_82D8A110;

typedef struct Globals_82D8A110 {
    Heap_82D8A110 *pad[4];
    Heap_82D8A110 *heap;
} Globals_82D8A110;

typedef struct Array_82D8A110 {
    unsigned int *data;
    unsigned short size;
    unsigned short cap;
} Array_82D8A110;

typedef struct Set_82D8A110 {
    Array_82D8A110 p0;
    Array_82D8A110 p1;
} Set_82D8A110;

typedef struct Obj_82D8A110 {
    char pad[0x214];
    Set_82D8A110 *set;
} Obj_82D8A110;

extern Globals_82D8A110 *fn_82CE5410(void);
extern void fn_83081A78(Array_82D8A110 *array, int grow);

static __forceinline void Array_Init(Array_82D8A110 *a)
{
    a->data = 0;
    a->size = 0;
    a->cap = 0x8000;
}

void fn_82D8A110(Obj_82D8A110 *o, unsigned int x)
{
    Set_82D8A110 *s;
    Array_82D8A110 *a;
    int i;

    if (o->set == 0) {
        Globals_82D8A110 *g = fn_82CE5410();
        Set_82D8A110 *m = (Set_82D8A110 *)g->heap->vt->alloc(g->heap, 0x10);
        Set_82D8A110 *r;
        if (m != 0) {
            Array_Init(&m->p0);
            Array_Init(&m->p1);
            r = m;
        } else {
            r = 0;
        }
        o->set = r;
    }
    s = o->set;
    a = &s->p1;
    for (i = 0; i < a->size; i++) {
        if (a->data[i] == 0) {
            goto found;
        }
    }
    i = -1;
found:
    if (i >= 0) {
        a->data[i] = x;
        return;
    }
    if (a->size == (a->cap & 0x3fff)) {
        fn_83081A78(a, 4);
    }
    a->data[a->size] = x;
    a->size = a->size + 1;
}
