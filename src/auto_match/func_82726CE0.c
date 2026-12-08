typedef struct Elem_82726CE0 {
    int start;
    int len;
    unsigned int handle;
    int pad[2];
} Elem_82726CE0;

typedef struct List_82726CE0 {
    int first;
    Elem_82726CE0 *arr;
    unsigned int count;
} List_82726CE0;

typedef struct Sub_82726CE0 {
    char pad[8];
    void *h;
} Sub_82726CE0;

typedef struct Obj_82726CE0 {
    char pad[0xa0];
    Sub_82726CE0 *a0;
    char pad2[0x2c];
    List_82726CE0 *d0;
} Obj_82726CE0;

typedef struct Buf_82726CE0 {
    int v[12];
} Buf_82726CE0;

extern char lbl_8200BEFC[];
extern void *fn_827A7E68(void *base, int a, const char *name, int b);
extern void *fn_8267BF50(Obj_82726CE0 *p);
extern void fn_826FDED0(Buf_82726CE0 *buf, void *src);
extern void *fn_8278D3F0(Buf_82726CE0 *out, Buf_82726CE0 *in, void *x);
extern void fn_82726AB8(Buf_82726CE0 *buf, void *src);
extern void fn_826FDF58(Buf_82726CE0 *buf);
extern void fn_82799DA8(Sub_82726CE0 *s, Buf_82726CE0 *buf, __int64 start, int end);
extern unsigned int fn_827998E8(void *h, __int64 start, int end);
extern void fn_8267C498(unsigned int h);

void fn_82726CE0(Obj_82726CE0 *p)
{
    unsigned int n;
    unsigned int i;
    void *a;
    void *b;
    int start;
    int end;
    unsigned int h;
    Elem_82726CE0 *e;
    Buf_82726CE0 buf;
    Buf_82726CE0 tmp;

    if (p->d0 == 0)
        return;
    n = p->d0->count;
    for (i = 0; i < n; i++) {
        if (p->d0->first != 0) {
            a = fn_827A7E68((char *)p->d0->first + 0x30, 0, lbl_8200BEFC, -1);
            b = fn_827A7E68((char *)p->d0->first + 0x30, 0, "a:link", -1);
            fn_826FDED0(&buf, fn_8267BF50(p));
            if (a != 0) {
                fn_82726AB8(&buf, fn_8278D3F0(&tmp, &buf, a));
                fn_826FDF58(&tmp);
            }
            if (b != 0) {
                fn_82726AB8(&buf, fn_8278D3F0(&tmp, &buf, b));
                fn_826FDF58(&tmp);
            }
            e = &p->d0->arr[i];
            start = e->start;
            end = e->len + start;
            fn_82799DA8(p->a0, &buf, start, end);
            e = &p->d0->arr[i];
            h = fn_827998E8(p->a0->h, start, end);
            if (e->handle != 0)
                fn_8267C498(e->handle);
            e->handle = h;
            fn_826FDF58(&buf);
        }
    }
}
