extern void fn_825A4550(void *);
extern void *fn_82CE5410(void);
extern void fn_82BA02A8(void *);
extern void fn_82CEA4B8(void *, void *);
extern unsigned int lbl_821C7FB8;
extern unsigned int lbl_821C7FC0;

typedef struct Alloc_825A33C8 Alloc_825A33C8;

typedef struct AVT_825A33C8 {
    int pad[4];
    void (*free)(Alloc_825A33C8 *, void *, unsigned int, int);
} AVT_825A33C8;

struct Alloc_825A33C8 {
    AVT_825A33C8 *vt;
};

typedef struct Router_825A33C8 {
    char pad[0x10];
    Alloc_825A33C8 *heap;
} Router_825A33C8;

typedef struct Arr_825A33C8 {
    char *data;
    int size;
    unsigned int cap;
} Arr_825A33C8;

typedef struct Item_825A33C8 {
    char pad[0x40];
    Arr_825A33C8 a;
    char pad2[0x14];
} Item_825A33C8;

typedef struct Elem_825A33C8 {
    char pad0[0xc];
    unsigned int flag;
    char pad1[0xc];
    Arr_825A33C8 items;
} Elem_825A33C8;

typedef struct Obj_825A33C8 {
    unsigned int vt;
    Arr_825A33C8 elems;
    char thing[0xc];
    Arr_825A33C8 arr2;
} Obj_825A33C8;

static __forceinline void ArrRelease_825A33C8(Arr_825A33C8 *a, Alloc_825A33C8 *al, int sz)
{
    unsigned int cap = a->cap;
    a->size = 0;
    if ((cap & 0x80000000) == 0) {
        al->vt->free(al, a->data, cap & 0x3fffffff, sz);
    }
    a->data = 0;
    a->cap = 0x80000000;
}

static __forceinline void ArrClearAndDealloc_825A33C8(Arr_825A33C8 *a, int sz)
{
    Router_825A33C8 *r = (Router_825A33C8 *)fn_82CE5410();
    ArrRelease_825A33C8(a, r->heap, sz);
}

static __forceinline void FreeThing_825A33C8(void *p)
{
    Router_825A33C8 *r = (Router_825A33C8 *)fn_82CE5410();
    fn_82CEA4B8(p, r->heap);
    fn_82BA02A8(p);
}

void fn_825A33C8(Obj_825A33C8 *self)
{
    int i, j;

    self->vt = (unsigned int)&lbl_821C7FC0;
    for (i = 0; i < self->elems.size; i++) {
        Elem_825A33C8 *e = (Elem_825A33C8 *)(self->elems.data + i * 0x28);
        if (e->flag != 0) {
            FreeThing_825A33C8(e);
            for (j = 0; j < ((Elem_825A33C8 *)(self->elems.data + i * 0x28))->items.size; j++) {
                Item_825A33C8 *it =
                    (Item_825A33C8 *)(((Elem_825A33C8 *)(self->elems.data + i * 0x28))->items.data +
                                      j * 0x60);
                ArrClearAndDealloc_825A33C8(&it->a, 4);
            }
            {
                Arr_825A33C8 *a = &((Elem_825A33C8 *)(self->elems.data + i * 0x28))->items;
                Router_825A33C8 *r = (Router_825A33C8 *)fn_82CE5410();
                int n = a->size;
                Item_825A33C8 *it = (Item_825A33C8 *)a->data;
                Alloc_825A33C8 *al = r->heap;
                {
                    int k;
                    for (k = 0; k < n; k++) {
                        ArrClearAndDealloc_825A33C8(&it[k].a, 4);
                    }
                }
                ArrRelease_825A33C8(a, al, 0x60);
            }
        }
    }
    {
        Arr_825A33C8 *a = &self->arr2;
        Router_825A33C8 *r = (Router_825A33C8 *)fn_82CE5410();
        Alloc_825A33C8 *al = r->heap;
        for (j = 0; j < a->size; j++) {
        }
        ArrRelease_825A33C8(a, al, 0xc);
    }
    FreeThing_825A33C8(self->thing);
    {
        Arr_825A33C8 *a = &self->elems;
        Router_825A33C8 *r = (Router_825A33C8 *)fn_82CE5410();
        int n = a->size;
        Elem_825A33C8 *e = (Elem_825A33C8 *)a->data;
        Alloc_825A33C8 *al = r->heap;
        {
            int k;
            for (k = 0; k < n; k++) {
                fn_825A4550(&e[k]);
            }
        }
        ArrRelease_825A33C8(a, al, 0x28);
    }
    self->vt = (unsigned int)&lbl_821C7FB8;
}
