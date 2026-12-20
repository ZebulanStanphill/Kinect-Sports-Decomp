extern int fn_822315A0(unsigned int);
extern int fn_822AF200(void *, void *);
extern void *fn_8235A028(void *, void *);

typedef struct Ref_823B9F98 {
    unsigned int p;
    unsigned int rep;
} Ref_823B9F98;

typedef struct El_823B9F98 {
    unsigned __int64 head;
    Ref_823B9F98 r;
    char s[8];
} El_823B9F98;

typedef struct Dq_823B9F98 {
    int a;
    El_823B9F98 **arr;
    unsigned int size;
} Dq_823B9F98;

typedef struct Px_823B9F98 {
    Dq_823B9F98 *dq;
} Px_823B9F98;

typedef struct It_823B9F98 {
    Px_823B9F98 *px;
    int b;
    unsigned int n;
} It_823B9F98;

It_823B9F98 *fn_823B9F98(It_823B9F98 *param_1, It_823B9F98 *param_2, It_823B9F98 *param_3,
                         It_823B9F98 *param_4)
{
    Dq_823B9F98 *d;
    El_823B9F98 *src;
    El_823B9F98 *dst;
    unsigned int idx;
    unsigned int a;
    unsigned int b;
    unsigned int old;
    void *s;
    Px_823B9F98 *pp;
    Ref_823B9F98 *sr;
    Ref_823B9F98 *dr;

    struct {
        char tmp2[8];
        Ref_823B9F98 tmp;
    } F;

    while (param_2->n != param_3->n) {
        idx = param_3->n - 1;
        param_3->n = idx;
        d = param_3->px == 0 ? 0 : param_3->px->dq;
        if (d->size <= idx) {
            idx = idx - d->size;
        }
        src = d->arr[idx];
        idx = param_4->n - 1;
        param_4->n = idx;
        d = param_4->px == 0 ? 0 : param_4->px->dq;
        dst = d->arr[d->size <= idx ? idx - d->size : idx];
        dst->head = src->head;
        sr = &src->r;
        dr = &dst->r;
        a = 0;
        b = 0;
        if (&F.tmp != sr) {
            unsigned int *pr = &sr->rep;
            unsigned int *pp = &sr->p;
            b = *pr;
            *pr = 0;
            a = *pp;
            *pp = 0;
        }
        old = dr->rep;
        dr->rep = b;
        dr->p = a;
        if (old != 0) {
            fn_822315A0(old);
        }
        s = fn_8235A028(F.tmp2, (char *)(sr + 1));
        fn_822AF200((char *)(dr + 1), s);
    }
    pp = param_4->px;
    param_1->px = 0;
    param_1->b = 0;
    if (pp != 0 && (d = pp->dq, d != 0)) {
        param_1->px = (Px_823B9F98 *)d->a;
    }
    param_1->n = param_4->n;
    return param_1;
}
