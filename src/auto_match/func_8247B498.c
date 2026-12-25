typedef struct Functor_8247B498 {
    void *vtable;
    int value;
    int pad[2];
    struct Functor_8247B498 *self;
} Functor_8247B498;

extern int fn_822C5B18(char *buf, Functor_8247B498 *functor);
extern void fn_82359C18(Functor_8247B498 *functor);
extern void fn_824791D0(int *target, int a, int b, int c, int d, int e, int f);
extern int lbl_821A8D8C[];
extern int lbl_821BD014[];
extern char lbl_821BD4BC[];

int *fn_8247B498(int *self, int a, int *b_ptr, int c, int d, int *e_ptr, int f)
{
    self[1] = 1;
    *self = (int)lbl_821A8D8C;
    self[2] = 1;
    if (self + 4 != 0) {
        int *obj = self + 4;
        Functor_8247B498 functor;
        char buf[0x20];
        int e_val = *e_ptr;
        int b_val = *b_ptr;

        *(float *)(obj + 3) = 0.0f;
        functor.vtable = lbl_821BD4BC;
        obj[1] = 8;
        obj[2] = 0;
        functor.value = e_val;
        obj[0] = (int)lbl_821BD014;
        functor.self = &functor;
        fn_824791D0(obj + 4, a, b_val, c, d, fn_822C5B18(buf, &functor), f);
        fn_82359C18(&functor);
    }
    return self;
}
