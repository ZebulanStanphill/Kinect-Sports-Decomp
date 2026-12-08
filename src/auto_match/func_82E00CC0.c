typedef struct Elem_82E00CC0 {
    int f0;
    int f4;
    char pad8[0x58];
} Elem_82E00CC0;

typedef struct Arr_82E00CC0 {
    Elem_82E00CC0 *data;
    int count;
    int capAndFlags;
} Arr_82E00CC0;

typedef struct Sub_82E00CC0 {
    int a;
    int b;
    int c;
} Sub_82E00CC0;

typedef struct Obj_82E00CC0 {
    char pad0[0xc];
    int fc;
    Arr_82E00CC0 arr;
    Sub_82E00CC0 sub;
    int f28;
} Obj_82E00CC0;

typedef struct Src_82E00CC0 {
    float x;
    float y;
    float z;
    char padc[0x1c];
} Src_82E00CC0;

typedef struct Info_82E00CC0 {
    char pad0[0x20];
    unsigned char count;
    char pad21[0x6b];
    Src_82E00CC0 *src;
} Info_82E00CC0;

typedef struct Def_82E00CC0 {
    char pad0[0x18];
    int f18;
    Info_82E00CC0 *info;
} Def_82E00CC0;

struct Alloc_82E00CC0;
typedef struct AllocVt_82E00CC0 {
    void *f0;
    void *(*alloc)(struct Alloc_82E00CC0 *self, int size);
} AllocVt_82E00CC0;

typedef struct Alloc_82E00CC0 {
    AllocVt_82E00CC0 *vt;
} Alloc_82E00CC0;

typedef struct Router_82E00CC0 {
    char pad0[0x10];
    Alloc_82E00CC0 *heap;
} Router_82E00CC0;

extern Router_82E00CC0 *fn_82CE5410(void);
extern void fn_82CE6310(Alloc_82E00CC0 *alloc, Arr_82E00CC0 *arr, int n, int elemSize);
extern int fn_82D8D6C0(void *mem, void *buf, int p);
extern void fn_82D9A5F8(int obj, void *p);
extern int fn_82DFFD58(Obj_82E00CC0 *o, float a, float b);
extern void fn_82E00530(Obj_82E00CC0 *o, Def_82E00CC0 *d, unsigned char i, void *buf);
extern void fn_82E00628(Obj_82E00CC0 *o, Def_82E00CC0 *d, unsigned char i);

void fn_82E00CC0(Obj_82E00CC0 *o, Def_82E00CC0 *d)
{
    int n;
    unsigned char i;
    unsigned char buf[32];

    n = d->info->count;
    if (o->arr.count == 0) {
        Arr_82E00CC0 *arr = &o->arr;
        Alloc_82E00CC0 *alloc = fn_82CE5410()->heap;
        if ((arr->capAndFlags & 0x3fffffff) < n) {
            int cap2 = (arr->capAndFlags & 0x3fffffff) * 2;
            int newCap = n < cap2 ? cap2 : n;
            fn_82CE6310(alloc, arr, newCap, 0x60);
        }
        arr->count = n;
        for (i = 0; i < n; i++) {
            Src_82E00CC0 *s = &d->info->src[i];
            Elem_82E00CC0 *e = &arr->data[i];
            e->f4 = fn_82DFFD58(o, s->z, s->x);
        }
    }
    o->f28 = d->f18 + 0x10;
    for (i = 0; i < n; i++) {
        Alloc_82E00CC0 *a;
        void *mem;
        int h;

        fn_82E00628(o, d, i);
        fn_82E00530(o, d, i, buf);
        a = fn_82CE5410()->heap;
        mem = a->vt->alloc(a, 0xe0);
        *(short *)((char *)mem + 4) = 0xe0;
        h = fn_82D8D6C0(mem, buf, o->fc);
        o->arr.data[i].f0 = h;
        fn_82D9A5F8(o->arr.data[i].f0, &o->sub == 0 ? 0 : (void *)&o->sub.c);
    }
}
