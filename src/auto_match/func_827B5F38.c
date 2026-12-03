typedef struct {
    void *data;
    unsigned len;
    unsigned cap;
} Vec_827B5F38;

extern void fn_8267BE38(void *);
extern void *fn_8267BED0(Vec_827B5F38 *, unsigned, unsigned *);

void fn_827B5F38(Vec_827B5F38 *v, unsigned n, unsigned m)
{
    unsigned tag;
    void *p;
    unsigned b;
    if (n > v->cap) {
        fn_8267BE38(v->data);
        v->cap = n + m;
        if (v->cap != 0) {
            b = v->cap * 0x30;
            tag = 0xc3;
            p = fn_8267BED0(v, b, &tag);
        } else
            p = 0;
        v->data = p;
    }
    v->len = 0;
}
