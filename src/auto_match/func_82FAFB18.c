typedef struct Item_82FAFB18 {
    int v[5];
} Item_82FAFB18;

typedef struct Vec_82FAFB18 {
    int a;
    int b;
    int c;
} Vec_82FAFB18;

typedef struct List_82FAFB18 {
    void *vt;
    Vec_82FAFB18 v;
} List_82FAFB18;

typedef struct Obj_82FAFB18 {
    char pad[0x9c];
    List_82FAFB18 *list;
} Obj_82FAFB18;

extern void fn_82FAFA90(Obj_82FAFB18 *o);
extern void *fn_82FA5060(void *heap, unsigned int size);
extern int fn_82FB0028(Vec_82FAFB18 *v, unsigned int count);
extern Item_82FAFB18 *fn_82FB0530(Vec_82FAFB18 *v);
extern char lbl_8217D040[];
extern void *lbl_831BC768;

static __forceinline void Vec_ctor_82FAFB18(Vec_82FAFB18 *v)
{
    v->a = 0;
    v->b = 0;
    v->c = 0;
}

static __forceinline List_82FAFB18 *List_ctor_82FAFB18(List_82FAFB18 *p)
{
    p->vt = lbl_8217D040;
    Vec_ctor_82FAFB18(&p->v);
    return p;
}

static __forceinline Item_82FAFB18 *Append_82FAFB18(Vec_82FAFB18 *v, const Item_82FAFB18 *x)
{
    Item_82FAFB18 *d = fn_82FB0530(v);
    if (d != 0) {
        *d = *x;
    }
    return d;
}

int fn_82FAFB18(Obj_82FAFB18 *o, Item_82FAFB18 *src, unsigned int count)
{
    List_82FAFB18 *list;
    List_82FAFB18 *mem;
    Item_82FAFB18 *d;
    unsigned int i;

    if (count == 0) {
        fn_82FAFA90(o);
        return 1;
    }
    list = o->list;
    i = 0;
    if (list == 0) {
        mem = (List_82FAFB18 *)fn_82FA5060(lbl_831BC768, 0x10);
        list = mem ? List_ctor_82FAFB18(mem) : 0;
        o->list = list;
        if (list == 0 || fn_82FB0028(&list->v, count) != 1) {
            return 2;
        }
    } else {
        list->v.b = list->v.a;
    }
    for (; i < count; i++) {
        if (Append_82FAFB18(&o->list->v, src++) == 0) {
            return 2;
        }
    }
    return 1;
}
