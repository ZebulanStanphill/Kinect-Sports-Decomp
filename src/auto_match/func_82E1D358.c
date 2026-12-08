typedef struct Obj {
    void *vtbl;
    int f04;
    void *a;
    void *b;
    int f10;
    int count;
    int f18;
    void *f1c;
    void **list1;
    void **list2;
} Obj;

extern void fn_8265CA20(void *p);
extern void fn_82E1D838(void *p);
extern void fn_82E1E820(void *p);
extern void fn_82E1FFE8(Obj *o);
extern char lbl_8214B798[];
extern char lbl_821C7E88[];

void fn_82E1D358(Obj *o)
{
    void *p;
    int i;

    o->vtbl = lbl_8214B798;
    fn_82E1FFE8(o);
    p = o->a;
    if (p != 0) {
        fn_82E1D838(p);
        fn_8265CA20(p);
        o->a = 0;
    }
    p = o->b;
    if (p != 0) {
        fn_82E1E820(p);
        fn_8265CA20(p);
        o->b = 0;
    }
    for (i = 0; i < o->count; i++) {
        if (o->list1[i] != 0) {
            fn_8265CA20(o->list1[i]);
            o->list1[i] = 0;
        }
        if (o->list2[i] != 0) {
            fn_8265CA20(o->list2[i]);
            o->list2[i] = 0;
        }
    }
    if (o->f1c != 0) {
        fn_8265CA20(o->f1c);
        o->f1c = 0;
    }
    if (o->list1 != 0) {
        fn_8265CA20(o->list1);
        o->list1 = 0;
    }
    if (o->list2 != 0) {
        fn_8265CA20(o->list2);
        o->list2 = 0;
    }
    o->vtbl = lbl_821C7E88;
}
