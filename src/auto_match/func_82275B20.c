typedef struct Elem_82275B20 {
    int a;
    int b;
} Elem_82275B20;

typedef struct Buf_82275B20 {
    Elem_82275B20 *first;
    int f4;
    Elem_82275B20 *end;
    int fc;
    int val;
} Buf_82275B20;

extern Buf_82275B20 *fn_82275F90(Buf_82275B20 *res, Elem_82275B20 *f,
                                 Elem_82275B20 *m1, Elem_82275B20 *m2,
                                 Elem_82275B20 *l, Buf_82275B20 *d);
extern Buf_82275B20 *fn_82275C58(Buf_82275B20 *res, Elem_82275B20 *f,
                                 Elem_82275B20 *l, Buf_82275B20 *d);
extern void fn_8265CA20(void *p);

void fn_82275B20(Elem_82275B20 *first, Elem_82275B20 *last,
                 Buf_82275B20 *dest, int chunk, int count)
{
    Buf_82275B20 res2;
    Buf_82275B20 res1;
    Buf_82275B20 tmp;
    int chunk2 = chunk * 2;

    for (; chunk2 <= count; count -= chunk2) {
        Elem_82275B20 *mid1 = first + chunk;
        Elem_82275B20 *mid2 = mid1 + chunk;
        tmp.first = 0;
        tmp.f4 = 0;
        tmp.end = 0;
        tmp.fc = 0;
        tmp.val = dest->val;
        dest->val = fn_82275F90(&res1, first, mid1, mid1, mid2, &tmp)->val;
        if (res1.first != 0) {
            fn_8265CA20(res1.first);
        }
        first = mid2;
    }

    tmp.first = 0;
    tmp.f4 = 0;
    tmp.end = 0;
    tmp.fc = 0;
    if (count <= chunk) {
        tmp.val = dest->val;
        fn_82275C58(&res2, first, last, &tmp);
    } else {
        Elem_82275B20 *mid1;
        tmp.val = dest->val;
        mid1 = first + chunk;
        fn_82275F90(&res2, first, mid1, mid1, last, &tmp);
    }
    if (res2.first != 0) {
        fn_8265CA20(res2.first);
    }

    if (dest->first != 0) {
        Elem_82275B20 *p;
        for (p = dest->first; p != dest->end; p++) {
        }
        fn_8265CA20(dest->first);
    }
}
