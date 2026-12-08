typedef struct Node_82372938 {
    struct Node_82372938 *next;
    int pad[3];
    int val;
} Node_82372938;

typedef struct List_82372938 {
    int pad;
    Node_82372938 *head;
} List_82372938;

typedef struct Arr_82372938 {
    List_82372938 **data;
    int pad[3];
    int idx;
} Arr_82372938;

typedef struct Impl_82372938 Impl_82372938;

typedef struct ImplVt_82372938 {
    void (*slot0)(Impl_82372938 *);
    void (*call)(Impl_82372938 *, int);
} ImplVt_82372938;

struct Impl_82372938 {
    ImplVt_82372938 *vt;
};

typedef struct Func_82372938 {
    void *vt;
    int *pval;
    int pad[2];
    Impl_82372938 *impl;
    int pad2;
} Func_82372938;

extern Func_82372938 *fn_822C5B18(Func_82372938 *dst, Func_82372938 *src);
extern void fn_82359C18(Func_82372938 *f);
extern void fn_82381BC0(Node_82372938 **it);
extern __declspec(noreturn) void fn_82F63108(void);
extern char lbl_821B37B4[];

void fn_82372938(int self)
{
    int mode;
    int value;
    int i;
    Node_82372938 *it;
    Func_82372938 f;
    Func_82372938 tmp;
    Func_82372938 *r;
    Arr_82372938 *a;
    Arr_82372938 ***groups;
    Arr_82372938 **pair;
    List_82372938 *l;
    Node_82372938 *head;

    mode = *(int *)(self + 0x204);
    if (mode == 0) {
        return;
    }
    value = 0;
    if (mode != 1) {
        if (mode != 2) goto run;
        value = *(int *)(*(int *)(self + 0x260) + 0x21c);
        mode = *(int *)(*(int *)(self + 0x260) + 0x270);
    }
    else {
        value = *(int *)(*(int *)(self + 0x260) + 0x1e0);
        mode = *(int *)(*(int *)(self + 0x260) + 0x1d8);
    }
    if (mode != 0) {
        return;
    }
run:
    groups = *(Arr_82372938 ****)(self + 8);
    f.pval = &value;
    f.vt = lbl_821B37B4;
    pair = *groups;
    f.impl = (Impl_82372938 *)&f;
    a = pair[1];
    l = a->data[a->idx];
    r = fn_822C5B18(&tmp, &f);
    head = l->head;
    for (it = head->next; it != head; fn_82381BC0(&it)) {
        if (r->impl == 0) {
            fn_82F63108();
        }
        r->impl->vt->call(r->impl, it->val);
    }
    fn_82359C18(r);
    fn_82359C18(&f);
}
