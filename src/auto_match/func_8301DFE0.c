typedef struct Sub_8301DFE0 {
    int a;          /* 0x00 */
    int pad04;      /* 0x04 */
    int b;          /* 0x08 */
    short c;        /* 0x0c */
    short d;        /* 0x0e */
    short e;        /* 0x10 */
    int f;          /* 0x14 */
    int g;          /* 0x18 */
    float h;        /* 0x1c */
    int i;          /* 0x20 */
    int j;          /* 0x24 */
} Sub_8301DFE0;

typedef struct Obj_8301DFE0 {
    void *vtbl;                 /* 0x00 */
    int field04;                /* 0x04 */
    int pad08[2];               /* 0x08 */
    unsigned char member10[0x50]; /* 0x10 */
    Sub_8301DFE0 s1;            /* 0x60 */
    Sub_8301DFE0 s2;            /* 0x88 */
} Obj_8301DFE0;

extern int fn_83039918(void *p);
extern char lbl_8217C3B0[];

static __forceinline void Sub_Ctor(Sub_8301DFE0 *s)
{
    s->a = 0;
    s->e = 0;
    s->f = 0;
}

static __forceinline void Sub_Clear(Sub_8301DFE0 *s)
{
    s->a = 0;
    s->d = 0;
    s->c = 0;
    s->b = 0x2b;
    s->e = 0;
    s->f = 0;
}

static __forceinline void Sub_Reset(Sub_8301DFE0 *s, int g, float h, int i)
{
    s->g = g;
    s->h = h;
    s->i = i;
    Sub_Clear(s);
    s->j = 1;
}

Obj_8301DFE0 *fn_8301DFE0(Obj_8301DFE0 *self)
{
    self->field04 = 0;
    self->vtbl = lbl_8217C3B0;
    fn_83039918(self->member10);
    Sub_Ctor(&self->s1);
    Sub_Ctor(&self->s2);
    Sub_Reset(&self->s1, -1, 1.0f, -1);
    Sub_Reset(&self->s2, -1, 1.0f, -1);
    return self;
}
