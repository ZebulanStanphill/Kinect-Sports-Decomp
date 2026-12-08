typedef struct Elem_823AB000 {
    char pad[0x20];
    float x;
} Elem_823AB000;

typedef struct List_823AB000 {
    Elem_823AB000 **items;
    int pad[3];
    int index;
} List_823AB000;

typedef struct Pair_823AB000 {
    List_823AB000 *a;
    List_823AB000 *b;
} Pair_823AB000;

typedef struct Arg_823AB000 {
    int pad[2];
    Pair_823AB000 **pair;
} Arg_823AB000;

typedef struct VT_823AB000 {
    void *s0;
    int (*f4)(int *self);
    int (*f8)(int *self);
    int (*fc)(int *self, int a, int b);
    unsigned int (*f10)(int *self);
    unsigned int (*f14)(int *self);
} VT_823AB000;

extern void fn_823AA990(int *self, Arg_823AB000 *arg, int p3, int p4);

void fn_823AB000(int *param_1, Arg_823AB000 *param_2, int param_3, int param_4)
{
    Pair_823AB000 *pair;
    List_823AB000 *a;
    List_823AB000 *b;
    int xa;
    int xb;
    int r;

    pair = *param_2->pair;
    a = pair->a;
    b = pair->b;
    xa = (int)a->items[a->index]->x;
    xb = (int)b->items[b->index]->x;
    r = ((VT_823AB000 *)*param_1)->fc(param_1, xa, xb);
    if (r != ((VT_823AB000 *)*param_1)->f4(param_1)) {
        param_1[((VT_823AB000 *)*param_1)->f4(param_1) + 0x1b] =
            ((VT_823AB000 *)*param_1)->f10(param_1) ^ 1;
        param_1[((VT_823AB000 *)*param_1)->f4(param_1) + 0x19] =
            ((VT_823AB000 *)*param_1)->f10(param_1) ^ 1;
    } else {
        param_1[((VT_823AB000 *)*param_1)->f8(param_1) + 0x1b] =
            ((VT_823AB000 *)*param_1)->f14(param_1);
    }
    fn_823AA990(param_1, param_2, param_3, param_4);
}
