typedef struct Ctl_82689C60 {
    int pad[2];
    int refs;
} Ctl_82689C60;

typedef struct Vec_82689C60 {
    Ctl_82689C60 **data;
    unsigned size;
    unsigned cap;
    Ctl_82689C60 *c;
} Vec_82689C60;

extern void fn_82689BE0(Vec_82689C60 *, Vec_82689C60 *, unsigned);

void fn_82689C60(Vec_82689C60 *v, unsigned n)
{
    unsigned old = v->size;
    fn_82689BE0(v, v, n);
    if (n > old) {
        Ctl_82689C60 **p = v->data + old;
        unsigned cnt = n - old;
        unsigned i = 0;
        if (cnt != 0) {
            do {
                if (p != 0) {
                    *p = v->c;
                    (*p)->refs = (*p)->refs + 1;
                }
                i++;
                p++;
            } while (i < cnt);
        }
    }
}
