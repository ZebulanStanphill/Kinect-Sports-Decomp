typedef struct {
    void *data;
    unsigned len;
    unsigned cap;
} Vec_827B38C8;

extern void fn_8267BE38(void *);
extern void *fn_8267BED0(Vec_827B38C8 *, unsigned, unsigned *);

void fn_827B38C8(Vec_827B38C8 *v, unsigned n, unsigned m)
{
    unsigned tag;
    void *p;
    unsigned b;
    if (n > v->cap) {
        fn_8267BE38(v->data);
        v->cap = n + m;
        if (v->cap != 0) {
            b = v->cap * 8;
            tag = 0x86;
            p = fn_8267BED0(v, b, &tag);
        } else
            p = 0;
        v->data = p;
    }
    v->len = 0;
}
