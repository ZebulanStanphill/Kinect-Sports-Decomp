typedef struct {
    void *data;
    unsigned len;
    unsigned cap;
} Vec_8277CA30;

extern void fn_8267BE38(void *);
extern void *fn_8267BED0(Vec_8277CA30 *, unsigned, unsigned *);

void fn_8277CA30(Vec_8277CA30 *v, unsigned n, unsigned m)
{
    unsigned tag;
    void *p;
    unsigned b;
    if (n > v->cap) {
        fn_8267BE38(v->data);
        v->cap = n + m;
        if (v->cap != 0) {
            b = v->cap * 0xc;
            tag = 0x85;
            p = fn_8267BED0(v, b, &tag);
        } else
            p = 0;
        v->data = p;
    }
    v->len = 0;
}
