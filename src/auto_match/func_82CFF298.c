typedef struct Iface_82CFF298 Iface_82CFF298;

typedef struct IfaceVtbl_82CFF298 {
    void *f0;
    void *f4;
    void (*Release)(Iface_82CFF298 *, int, int);
    void *fc;
    void (*Free)(Iface_82CFF298 *, int, int, int);
} IfaceVtbl_82CFF298;

struct Iface_82CFF298 {
    IfaceVtbl_82CFF298 *vtbl;
};

typedef struct Ctx_82CFF298 {
    char pad[0x10];
    Iface_82CFF298 *alloc;
} Ctx_82CFF298;

extern Ctx_82CFF298 *fn_82CE5410(void);

typedef struct Array_82CFF298 {
    int *data;
    int count;
    int capacity;
} Array_82CFF298;

typedef struct Obj_82CFF298 {
    int a;
    int b;
    Array_82CFF298 arr;
} Obj_82CFF298;

void fn_82CFF298(Obj_82CFF298 *o)
{
    Iface_82CFF298 *it;
    Array_82CFF298 *a;
    int i;

    for (i = 0; i < o->arr.count; i++) {
        int a0 = o->a;
        int v = o->arr.data[i];
        it = fn_82CE5410()->alloc;
        it->vtbl->Release(it, v, a0);
    }
    a = &o->arr;
    it = fn_82CE5410()->alloc;
    a->count = 0;
    if ((a->capacity & (1 << 31)) == 0) {
        it->vtbl->Free(it, (int)a->data, a->capacity & 0x3fffffff, 4);
    }
    a->data = 0;
    a->capacity = 0x80000000;
    o->b = o->a;
}
