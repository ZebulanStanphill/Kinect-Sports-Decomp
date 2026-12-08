typedef struct Elem_8302EA88 {
    int w[5];
} Elem_8302EA88;

typedef struct Vec_8302EA88 {
    Elem_8302EA88 *first;
    Elem_8302EA88 *last;
    unsigned int cap;
} Vec_8302EA88;

extern void *fn_82FA5060(unsigned int heap, unsigned int size);
extern void fn_82FA5190(unsigned int heap, void *p);
extern void fn_83032BB0(Elem_8302EA88 *d);
extern void fn_83032C58(Elem_8302EA88 *d, Elem_8302EA88 *s);
extern void fn_83032BE0(Elem_8302EA88 *s);
extern unsigned int lbl_831BC768;

int fn_8302EA88(Vec_8302EA88 *v, unsigned int n)
{
    unsigned int newcap;
    unsigned int count;
    unsigned int i;
    Elem_8302EA88 *mem;

    newcap = v->cap + n;
    mem = (Elem_8302EA88 *)fn_82FA5060(lbl_831BC768, newcap * sizeof(Elem_8302EA88));
    if (mem == 0)
        return 0;
    count = v->last - v->first;
    if (v->first != 0) {
        for (i = 0; i < count; i++) {
            Elem_8302EA88 *d = mem + i;
            if (d != 0)
                fn_83032BB0(d);
            fn_83032C58(d, i + v->first);
            fn_83032BE0(i + v->first);
        }
        fn_82FA5190(lbl_831BC768, v->first);
    }
    v->first = mem;
    v->cap = newcap;
    v->last = mem + count;
    return 1;
}
