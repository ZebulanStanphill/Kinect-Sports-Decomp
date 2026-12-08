extern char lbl_82160380[];
extern char lbl_821603B8[];
extern char lbl_82160378[];
extern char lbl_821603F8[];
extern char lbl_821603DC[];
extern char lbl_821603D4[];

typedef struct List_82EF18A0 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    char pad1c[0x8c - 0x1c];
} List_82EF18A0;

typedef struct Sub_82EF18A0 {
    void *vt;               /* 0x4 */
    int f8;                 /* 0x8 */
    List_82EF18A0 a;        /* 0xc */
    List_82EF18A0 b;        /* 0x98 */
} Sub_82EF18A0;

typedef struct Third_82EF18A0 {
    void *vt;               /* 0x124 */
    int f4;
    int f8;
    int fc;
} Third_82EF18A0;

typedef struct Obj_82EF18A0 {
    void *vt;
    Sub_82EF18A0 sub;       /* 0x4 */
    Third_82EF18A0 third;   /* 0x124 */
} Obj_82EF18A0;

extern void fn_82EF1388(Sub_82EF18A0 *sub);

static __forceinline List_82EF18A0 *List_Init(List_82EF18A0 *l)
{
    l->f10 = 0;
    l->f14 = 0;
    l->f18 = 0;
    l->f0 = 0;
    l->f8 = 0;
    l->f4 = 0;
    return l;
}

static __forceinline Sub_82EF18A0 *Sub_Init(Sub_82EF18A0 *s)
{
    s->vt = lbl_821603B8;
    List_Init(&s->a);
    List_Init(&s->b);
    return s;
}

static __forceinline Third_82EF18A0 *Third_Init(Third_82EF18A0 *t)
{
    t->vt = lbl_82160378;
    t->f4 = 0;
    t->f8 = 0;
    t->fc = 0;
    return t;
}

static __forceinline Obj_82EF18A0 *Base_Init(Obj_82EF18A0 *o)
{
    o->vt = lbl_82160380;
    Sub_Init(&o->sub);
    Third_Init(&o->third);
    return o;
}

Obj_82EF18A0 *fn_82EF18A0(Obj_82EF18A0 *o)
{
    Base_Init(o);
    o->vt = lbl_821603F8;
    {
        Sub_82EF18A0 *s = &o->sub;
        s->vt = lbl_821603DC;
        o->third.vt = lbl_821603D4;
        fn_82EF1388(s);
    }
    return o;
}
