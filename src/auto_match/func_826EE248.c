typedef struct Vec_826EE248 {
    void *data;
    unsigned int size;
    unsigned int cap;
} Vec_826EE248;

typedef struct Holder_826EE248 {
    void *p;
    int n;
} Holder_826EE248;

typedef struct Sub50_826EE248 {
    int a;
    int b;
    int c;
} Sub50_826EE248;

typedef struct Obj_826EE248 {
    void *vt;
    float f4;
    float f8;
    float fc;
    float f10;
    unsigned char b14;
    unsigned char b15;
    unsigned char b16;
    unsigned char b17;
    unsigned char b18;
    unsigned char b19;
    unsigned char pad1a[2];
    Vec_826EE248 vec1;
    Vec_826EE248 vec2;
    int sub34[5];
    Holder_826EE248 h48;
    Sub50_826EE248 sub50;
    int w5c[5];
} Obj_826EE248;

extern char lbl_8200D8CC[];
extern void fn_8277B988(void *self, int a, int b, int c);

static __forceinline void InitVec(Vec_826EE248 *v)
{
    v->data = 0;
    v->size = 0;
    v->cap = 0;
}

static __forceinline void InitHolder(Holder_826EE248 *h)
{
    h->p = 0;
    h->n = 0;
}

static __forceinline void InitSub50(Sub50_826EE248 *s)
{
    s->a = 0;
    s->b = 0;
    s->c = 0;
}

Obj_826EE248 *fn_826EE248(Obj_826EE248 *p, float a, float b, unsigned char c, unsigned char d)
{
    p->vt = lbl_8200D8CC;
    InitVec(&p->vec1);
    InitVec(&p->vec2);
    fn_8277B988(p->sub34, 0, 0, 0);
    InitHolder(&p->h48);
    InitSub50(&p->sub50);
    p->f4 = a;
    p->b14 = c;
    p->f8 = b;
    p->b15 = 0;
    p->fc = 1.0f;
    p->b16 = 0;
    p->f10 = 1.0f;
    p->b17 = 0;
    p->b18 = d;
    p->b19 = 0;
    p->w5c[0] = 0;
    p->w5c[1] = 0;
    p->w5c[2] = 0;
    p->w5c[3] = 0;
    p->w5c[4] = 0;
    return p;
}
