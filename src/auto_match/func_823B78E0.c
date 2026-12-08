typedef struct Vec_823B78E0 {
    int *first;
    int *last;
    int *end;
    int al;
} Vec_823B78E0;

typedef struct Node_823B78E0 {
    struct Node_823B78E0 *next;
    struct Node_823B78E0 *prev;
    int pad;
    int a;
    int b;
    int c;
    Vec_823B78E0 d;
} Node_823B78E0;

typedef struct Elem_823B78E0 {
    int a;
    int b;
    int c;
    Vec_823B78E0 d;
} Elem_823B78E0;

typedef struct Impl_823B78E0 {
    void **vt;
    int arg;
} Impl_823B78E0;

typedef struct Func_823B78E0 {
    union {
        Impl_823B78E0 obj;
        int words[4];
    } space;
    Impl_823B78E0 *impl;
} Func_823B78E0;

typedef struct List_823B78E0 {
    int al;
    Node_823B78E0 *head;
    int size;
} List_823B78E0;

typedef Impl_823B78E0 *(*CopyFn_823B78E0)(void *self, void *where);
typedef unsigned char (*CallFn_823B78E0)(Impl_823B78E0 *self, Elem_823B78E0 *e);

extern void *lbl_821B5CB8[];
extern void fn_82250928(Node_823B78E0 **it);
extern void fn_82359C18(Func_823B78E0 *f);
extern void fn_823B7FF8(Node_823B78E0 **ret, List_823B78E0 *list, Node_823B78E0 *it);
extern void fn_823B9060(Vec_823B78E0 *v);
extern void fn_823BABB0(Vec_823B78E0 *dst, Vec_823B78E0 *src);
extern void fn_8265CA20(void *p);
__declspec(noreturn) extern void fn_82F63108(void);

void fn_823B78E0(char *param_1, int param_2)
{
    Func_823B78E0 f1;
    Func_823B78E0 f2;
    Elem_823B78E0 e;
    Node_823B78E0 *it;
    Node_823B78E0 *head;
    unsigned char r;

    f1.impl = &f1.space.obj;
    head = *(Node_823B78E0 **)(param_1 + 0x60);
    f1.space.obj.vt = lbl_821B5CB8;
    f1.space.obj.arg = param_2;
    f2.impl = ((CopyFn_823B78E0)lbl_821B5CB8[0])(&f1, &f2.space);
    it = head->next;
    while (it != head) {
        e.a = it->a;
        e.b = it->b;
        e.c = it->c;
        fn_823BABB0(&e.d, &it->d);
        if (f2.impl == 0) {
            fn_82F63108();
        }
        r = ((CallFn_823B78E0)f2.impl->vt[1])(f2.impl, &e);
        fn_823B9060(&e.d);
        fn_8265CA20(e.d.first);
        e.d.first = 0;
        if (r != 0) {
            break;
        }
        fn_82250928(&it);
    }
    fn_82359C18(&f2);
    fn_82359C18(&f1);
    if (it != *(Node_823B78E0 **)(param_1 + 0x60)) {
        fn_823B7FF8(&it, (List_823B78E0 *)(param_1 + 0x5c), it);
    }
}
