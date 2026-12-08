typedef struct { int pad[5]; int key; int pad2[4]; } Elem_827AFE68;
typedef struct {
    Elem_827AFE68 *data;
    unsigned int size;
    int pad8[4];
    unsigned char f18;
    unsigned char f19;
} Vec_827AFE68;

extern unsigned int fn_827AEAC0(Vec_827AFE68 *v, unsigned int lo, unsigned int hi, int *key, unsigned int (*cmp)(int, int));
extern void *fn_827AEE00(Vec_827AFE68 *v, int key);
extern void fn_827AFD48(Vec_827AFE68 *v, unsigned int idx, Elem_827AFE68 *e);
extern unsigned int fn_827AEA98(int object, int value);

Elem_827AFE68 *fn_827AFE68(Vec_827AFE68 *v, Elem_827AFE68 *e)
{
    unsigned int idx;

    v->f18 = 0;
    v->f19 = 0;
    if (fn_827AEE00(v, e->key) == 0) {
        idx = fn_827AEAC0(v, 0, v->size, &e->key, fn_827AEA98);
        fn_827AFD48(v, idx, e);
        return v->data + idx;
    }
    return 0;
}
