typedef struct Elem_826A5D50 {
    int w[7];
} Elem_826A5D50;

typedef struct Src_826A5D50 {
    unsigned int *data;
    unsigned int count;
} Src_826A5D50;

typedef struct Obj_826A5D50 {
    int f0;
    int f4;
    int f8;
    int fC;
    Elem_826A5D50 *items;
    unsigned int count;
    int f18;
} Obj_826A5D50;

typedef struct Key_826A5D50 {
    int first;
    int second;
    unsigned char flag;
} Key_826A5D50;

extern int fn_826A54F0(Elem_826A5D50 **vec, unsigned int count);
extern int fn_826A29C0(void *tmp, int a, unsigned int v, Key_826A5D50 *key, int c, int d);
extern void fn_826A19C0(Elem_826A5D50 *dst, int src);
extern void fn_826A2A40(void *tmp);

Obj_826A5D50 *fn_826A5D50(Obj_826A5D50 *o, int a, int b, Src_826A5D50 *src, int c, int d)
{
    unsigned int i;
    Key_826A5D50 key;
    int tmp[8];

    o->f0 = a;
    o->f4 = b;
    o->f8 = c;
    o->fC = d;
    o->items = 0;
    o->count = 0;
    o->f18 = 0;
    fn_826A54F0(&o->items, src->count);
    for (i = 0; i < o->count; i++) {
        Elem_826A5D50 *e;
        key.flag = 0;
        key.first = 0;
        key.second = 0;
        e = &o->items[i];
        fn_826A19C0(e, fn_826A29C0(tmp, a, src->data[i], &key, c, d));
        fn_826A2A40(tmp);
        key.first = 0;
        key.second = 0;
    }
    return o;
}
