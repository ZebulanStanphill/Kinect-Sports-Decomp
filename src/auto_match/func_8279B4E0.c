typedef struct X_8279B4E0 {
    int a;
    int b;
    short c;
} X_8279B4E0;

typedef struct Y_8279B4E0 {
    int a;
    int b;
    int handle;
} Y_8279B4E0;

typedef struct Sub_8279B4E0 {
    X_8279B4E0 x0;
    Y_8279B4E0 y0;
    int f18;
    int f1c;
    X_8279B4E0 x1;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    float f54;
    unsigned char f58;
    unsigned char f59;
    int f5c;
} Sub_8279B4E0;

extern float lbl_82002AE0;

typedef struct Obj_8279B4E0 {
    int f0;
    int f4;
    int f8;
    int fc;
    float f10;
    int f14;
    int f18;
    int f1c;
    unsigned int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    float f40;
    float f44;
    float f48;
    Sub_8279B4E0 sub;
} Obj_8279B4E0;


static __forceinline void InitX_8279B4E0(X_8279B4E0 *x)
{
    x->a = 0;
    x->b = 0;
    x->c = 0;
}

static __forceinline void InitY_8279B4E0(Y_8279B4E0 *y)
{
    y->a = 0;
    y->b = 0;
    y->handle = -1;
}

static __forceinline void InitSub_8279B4E0(Sub_8279B4E0 *s)
{
    InitX_8279B4E0(&s->x0);
    InitY_8279B4E0(&s->y0);
    s->f18 = 0;
    s->f1c = 0;
    InitX_8279B4E0(&s->x1);
    s->f2c = 0;
    s->f30 = 0;
    s->f34 = 0;
    s->f38 = 0;
    s->f3c = 0;
    s->f40 = 0;
    s->f44 = 0;
    s->f54 = lbl_82002AE0;
    s->f48 = 0;
    s->f4c = 0;
    s->f50 = 0;
    s->f58 = 0;
    s->f59 = 0;
    s->f5c = 0;
}

void fn_8279B4E0(Obj_8279B4E0 *o)
{
    o->f0 = 0;
    o->f4 = 0;
    o->f8 = 0;
    o->f20 = 0xffffffff;
    o->fc = 0;
    o->f10 = 0.0f;
    o->f14 = 0;
    o->f18 = 0;
    o->f30 = 0;
    o->f1c = 0;
    o->f24 = 0;
    o->f28 = 0;
    o->f2c = 0;
    o->f34 = 0;
    o->f38 = 0;
    o->f3c = 0;
    o->f40 = 0.0f;
    o->f44 = 0.0f;
    o->f48 = 0.0f;
    InitSub_8279B4E0(&o->sub);
}
