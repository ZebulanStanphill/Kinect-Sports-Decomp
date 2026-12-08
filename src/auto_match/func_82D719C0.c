typedef struct Pair_82D719C0 {
    int a;
    int b;
} Pair_82D719C0;

typedef struct Src_82D719C0 {
    Pair_82D719C0 key;   /* 0x00 */
    char *base;          /* 0x08 */
} Src_82D719C0;

typedef struct Obj_82D719C0 {
    char pad[0x50];
    float f50;           /* 0x50 */
} Obj_82D719C0;

typedef struct Ctx_82D719C0 {
    Src_82D719C0 *a;     /* 0x00 */
    Src_82D719C0 *b;     /* 0x04 */
    int f8;              /* 0x08 */
    Obj_82D719C0 *obj;   /* 0x0c */
    int f10;             /* 0x10 */
} Ctx_82D719C0;

typedef struct Node_82D719C0 {
    Pair_82D719C0 key;   /* 0x00 */
    void *data;          /* 0x08 */
    Src_82D719C0 *src;   /* 0x0c */
} Node_82D719C0;

typedef struct Buf_82D719C0 {
    Node_82D719C0 n0;    /* 0x00 */
    Node_82D719C0 n1;    /* 0x10 */
    char data0[0x40];    /* 0x20 */
    char data1[0x40];    /* 0x60 */
} Buf_82D719C0;

typedef struct Out_82D719C0 {
    Node_82D719C0 *p0;   /* 0x00 */
    Node_82D719C0 *p1;   /* 0x04 */
    int f8;              /* 0x08 */
    Obj_82D719C0 *obj;   /* 0x0c */
    int f10;             /* 0x10 */
    int pad[3];          /* 0x14 */
    char f20[4];         /* 0x20 */
} Out_82D719C0;

extern void fn_83080BC0(void *p, float f, void *out);
extern void fn_82CE6820(void *a, void *b, void *c);

void fn_82D719C0(Ctx_82D719C0 *c, Buf_82D719C0 *b, Out_82D719C0 *o)
{
    void *d0;
    void *d1;
    Node_82D719C0 *n1;
    Src_82D719C0 *s;
    int kb;

    d0 = b->data0;
    fn_83080BC0(c->a->base + 0x40, c->obj->f50, d0);
    d1 = b->data1;
    fn_83080BC0(c->b->base + 0x40, c->obj->f50, d1);
    n1 = &b->n1;
    o->p0 = &b->n0;
    o->p1 = n1;
    o->f10 = c->f10;
    o->obj = c->obj;
    s = c->a;
    kb = s->key.b;
    b->n0.key.a = s->key.a;
    b->n0.key.b = kb;
    b->n0.src = c->a;
    b->n0.data = d0;
    if (n1 != 0) {
        Src_82D719C0 *sb = c->b;
        n1->data = d1;
        n1->src = sb;
    }
    fn_82CE6820(o->f20, d0, d1);
}
