typedef struct Vec4_8302ADA8 {
    float x, y, z, w;
} Vec4_8302ADA8;

typedef struct Sub_8302ADA8 {
    Vec4_8302ADA8 v;
    short n;
} Sub_8302ADA8;

typedef struct Obj_8302ADA8 {
    void *vtbl;
    int f4[3];
    Sub_8302ADA8 s;
    int f24;
    unsigned int a : 1;
    unsigned int b : 1;
    unsigned int rest : 30;
    void *f2c;
} Obj_8302ADA8;

extern void fn_83008328(void *, int);
extern char lbl_8217C7B0[];

static __forceinline void Vec4_Set(Vec4_8302ADA8 *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static __forceinline void Vec4_Zero(Vec4_8302ADA8 *v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
    v->w = 0.0f;
}

static __forceinline void Sub_Init(Sub_8302ADA8 *s)
{
    Vec4_Zero(&s->v);
    s->n = 0;
}

Obj_8302ADA8 *fn_8302ADA8(Obj_8302ADA8 *self, int a, unsigned char flag, void *p)
{
    fn_83008328(self, a);
    self->vtbl = lbl_8217C7B0;
    Sub_Init(&self->s);
    self->f24 = 0;
    self->f2c = p;
    self->b = flag;
    self->a = 0;
    return self;
}
