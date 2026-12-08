typedef struct Key_828E8E38 {
    unsigned a;
    unsigned b;
    unsigned c;
    unsigned d;
} Key_828E8E38;

typedef struct Self_828E8E38 {
    int p0;
    unsigned head;
} Self_828E8E38;

typedef struct Node_828E8E38 {
    char pad[0xc];
    unsigned a;
    unsigned b;
} Node_828E8E38;

extern unsigned fn_828E61D0(Self_828E8E38 *self);
extern unsigned fn_828E8A40(Self_828E8E38 *self, Key_828E8E38 *key);
extern void fn_828E8728(unsigned *out, Self_828E8E38 *self, unsigned node, unsigned where);
extern void fn_822315A0(unsigned p);

int fn_828E8E38(Self_828E8E38 *self, const unsigned *key)
{
    unsigned node;
    Node_828E8E38 *n;
    unsigned char less;
    struct {
        unsigned out[4];
        Key_828E8E38 k;
    } L;

    node = fn_828E61D0(self);
    n = (Node_828E8E38 *)node;
    less = 1;
    if (node != self->head) {
        if (n->a > key[0] || (n->a >= key[0] && key[1] < n->b))
            less = 1;
        else
            less = 0;
    }
    if (less) {
        L.k.a = key[0];
        L.k.b = key[1];
        L.k.d = 0;
        L.k.c = 0;
        fn_828E8728(L.out, self, node, fn_828E8A40(self, &L.k));
        node = L.out[0];
        if (L.k.d != 0)
            fn_822315A0(L.k.d);
    }
    return node + 0x14;
}
