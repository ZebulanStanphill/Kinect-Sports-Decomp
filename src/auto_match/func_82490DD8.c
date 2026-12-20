extern int fn_82490CB8();

struct Pair_82490DD8 {
    unsigned int a;
    unsigned int b;
};

struct Vec_82490DD8 {
    struct Pair_82490DD8 *first;
    struct Pair_82490DD8 *last;
};

struct Obj_82490DD8 {
    int pad0;
    struct Vec_82490DD8 v;
    char pad[0x14];
    unsigned int **lb;
    unsigned int **le;
};

void fn_82490DD8(struct Obj_82490DD8 *param_1)
{
    int n = fn_82490CB8();
    if (n < 1) {
        int cnt = 1 - n;
        struct Vec_82490DD8 *v = &param_1->v;
        do {
            struct Pair_82490DD8 *first = v->first;
            unsigned int **it = param_1->lb;
            unsigned int **e = param_1->le;
            unsigned int a = first->a;
            struct Pair_82490DD8 *src;
            struct Pair_82490DD8 *dst;
            struct Pair_82490DD8 *np;
            struct Pair_82490DD8 *q;
            struct Pair_82490DD8 *end;
            for (; it != e; it++) {
                unsigned int *o = *it;
                (*(void (**)(unsigned int *, unsigned int, unsigned int))(*o + 0x18))(o, a, a);
            }
            end = v->last;
            src = first + 1;
            if (src != end) {
                dst = src - 2;
                do {
                    ++dst;
                    dst->a = src->a;
                    dst->b = src->b;
                    src++;
                } while (src != end);
            }
            np = v->last - 1;
            for (q = np; q != v->last; q++) {
            }
            v->last = np;
            cnt--;
        } while (cnt != 0);
    }
}
