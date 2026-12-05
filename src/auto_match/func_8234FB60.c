typedef struct Elem_8234FB60 {
    unsigned char d[0xc0];
} Elem_8234FB60;

typedef struct Pair_8234FB60 {
    int a;
    void *p;
} Pair_8234FB60;

typedef struct VecA_8234FB60 {
    Elem_8234FB60 *first;
    Elem_8234FB60 *last;
    Elem_8234FB60 *end;
} VecA_8234FB60;

typedef struct VecB_8234FB60 {
    Pair_8234FB60 *first;
    Pair_8234FB60 *last;
    Pair_8234FB60 *end;
} VecB_8234FB60;

typedef struct Obj_8234FB60 {
    VecB_8234FB60 b;
    int pad;
    VecA_8234FB60 a;
} Obj_8234FB60;

extern void fn_822315A0(void *p);
extern void fn_8265CA20(void *p);

static __forceinline void DestroyA_8234FB60(Elem_8234FB60 *first, Elem_8234FB60 *last)
{
    for (; first != last; ++first) {
    }
}

static __forceinline void TidyA_8234FB60(VecA_8234FB60 *v)
{
    if (v->first != 0) {
        DestroyA_8234FB60(v->first, v->last);
        fn_8265CA20(v->first);
    }
    v->first = 0;
    v->last = 0;
    v->end = 0;
}

static __forceinline void DestroyB_8234FB60(Pair_8234FB60 *first, Pair_8234FB60 *last)
{
    for (; first != last; ++first) {
        if (first->p != 0) {
            fn_822315A0(first->p);
        }
    }
}

static __forceinline void TidyB_8234FB60(VecB_8234FB60 *v)
{
    if (v->first != 0) {
        DestroyB_8234FB60(v->first, v->last);
        fn_8265CA20(v->first);
    }
    v->first = 0;
    v->last = 0;
    v->end = 0;
}

void fn_8234FB60(Obj_8234FB60 *param_1)
{
    TidyA_8234FB60(&param_1->a);
    TidyB_8234FB60(&param_1->b);
}
