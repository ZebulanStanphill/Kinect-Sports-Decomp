typedef struct Owner_82E1D358 {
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
} Owner_82E1D358;

extern void fn_8265CA20(void *p);
extern void fn_82E1D838(void *p);
extern void fn_82E1E820(void *p);
extern void fn_82E1FFE8(void);
extern char lbl_8214B798[];
extern char lbl_821C7E88[];

void fn_82E1D358(Owner_82E1D358 *o)
{
    Owner_82E1D358 *self = o;
    void *p;
    int i;

    o->vtbl = lbl_8214B798;
    fn_82E1FFE8();
    p = self->a;
    if (p != 0) {
        fn_82E1D838(p);
        fn_8265CA20(p);
        self->a = 0;
    }
    p = self->b;
    if (p != 0) {
        fn_82E1E820(p);
        fn_8265CA20(p);
        self->b = 0;
    }
    for (i = 0; i < self->count; i++) {
        if (self->list1[i] != 0) {
            fn_8265CA20(self->list1[i]);
            self->list1[i] = 0;
        }
        if (self->list2[i] != 0) {
            fn_8265CA20(self->list2[i]);
            self->list2[i] = 0;
        }
    }
    if (self->f1c != 0) {
        fn_8265CA20(self->f1c);
        self->f1c = 0;
    }
    if (self->list1 != 0) {
        fn_8265CA20(self->list1);
        self->list1 = 0;
    }
    if (self->list2 != 0) {
        fn_8265CA20(self->list2);
        self->list2 = 0;
    }
    o->vtbl = lbl_821C7E88;
}
