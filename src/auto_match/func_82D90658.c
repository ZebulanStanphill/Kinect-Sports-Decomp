typedef struct VObj_82D90658 VObj_82D90658;
typedef struct VTable_82D90658 {
    char pad0[0x40];
    void (*f40)(VObj_82D90658 *self, void *arg);
    void (*f44)(VObj_82D90658 *self, void *arg);
} VTable_82D90658;

struct VObj_82D90658 {
    VTable_82D90658 *vt;
};

typedef struct Elem_82D90658 {
    char pad0[0xe0];
    VObj_82D90658 sub;      /* 0xe0 */
    char pad1[0xc];
    char fF0[4];            /* 0xf0 */
} Elem_82D90658;

typedef struct ElemArr_82D90658 {
    Elem_82D90658 **data;   /* 0x0 */
    int count;              /* 0x4 */
} ElemArr_82D90658;

typedef struct Item_82D90658 {
    char pad0[0x20];
    unsigned short id;      /* 0x20 */
    char pad1[4];
    unsigned char flags;    /* 0x26 */
    char pad2[0x44 - 0x27];
    float f44;              /* 0x44 */
    ElemArr_82D90658 elems; /* 0x48 */
} Item_82D90658;

typedef struct ItemArr_82D90658 {
    Item_82D90658 **data;   /* 0x0 */
    int count;              /* 0x4 */
} ItemArr_82D90658;

typedef struct Vec_82D90658 {
    Item_82D90658 **data;   /* 0x0 */
    int count;              /* 0x4 */
    unsigned int cap;       /* 0x8 */
} Vec_82D90658;

typedef struct Owner_82D90658 {
    char pad0[0x28];
    ItemArr_82D90658 items; /* 0x28 */
    char pad1[4];
    Vec_82D90658 vec;       /* 0x34 */
    char pad2[0x1d0 - 0x40];
    float f1d0;             /* 0x1d0 */
} Owner_82D90658;

typedef struct Alloc_82D90658 {
    char pad0[0x10];
    int f10;
} Alloc_82D90658;

extern char lbl_8323B1A0[];
extern Alloc_82D90658 *fn_82CE5410(void);
extern void fn_82CE63B0(int a, Vec_82D90658 *v, int elemSize);
extern void fn_82DAE778(Owner_82D90658 *p, Item_82D90658 *it);
extern unsigned char fn_82DBC718(float *f, Elem_82D90658 **list, int count, int off);
extern void fn_83081390(float f, void *p);

void fn_82D90658(Owner_82D90658 *p, Item_82D90658 *it)
{
    Vec_82D90658 *v;
    ItemArr_82D90658 *iv;
    Alloc_82D90658 *a;
    Elem_82D90658 *e;
    VObj_82D90658 *s;
    float *pf;
    int i;

    pf = &p->f1d0;
    if (fn_82DBC718(pf, it->elems.data, it->elems.count, 0xe0) == 0) {
        it->flags = (it->flags & 0xcf) | 0x10;
        return;
    }
    v = &p->vec;
    a = fn_82CE5410();
    if (v->count == (int)(v->cap & 0x3fffffff)) {
        fn_82CE63B0(a->f10, v, 4);
    }
    v->data[v->count] = it;
    iv = &p->items;
    v->count++;
    iv->data[it->id] = iv->data[iv->count - 1];
    iv->data[it->id]->id = it->id;
    iv->count--;
    it->id = (unsigned short)(p->vec.count + 0xffff);
    it->flags &= 0x3f;
    it->f44 = *pf;
    for (i = 0; i < it->elems.count; i++) {
        e = it->elems.data[i];
        fn_83081390(it->f44, e->fF0);
        s = &e->sub;
        s->vt->f40(s, lbl_8323B1A0);
        s->vt->f44(s, lbl_8323B1A0);
    }
    fn_82DAE778(p, it);
}
