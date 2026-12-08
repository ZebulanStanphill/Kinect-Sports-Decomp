typedef unsigned __int64 U64;

extern void fn_828B5608(void *p);
extern void fn_828BDAB0(void *p, void *arg);
extern char lbl_82025550[];
extern char lbl_82025988[];
extern char lbl_821AECB0[];

typedef struct List_828BDDA0 {
    struct List_828BDDA0 *next;
    struct List_828BDDA0 *prev;
} List_828BDDA0;

typedef struct Base2_828BDDA0 {
    void *vt;
    List_828BDDA0 list;
    int count;
} Base2_828BDDA0;

typedef struct Obj_828BDDA0 {
    void *vt;
    int f04;
    int f08;
    int f0c;
    U64 f10;
    int f18;
    int f1c;
    int f20;
    unsigned char f24;
    unsigned char pad25;
    unsigned short f26;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    int f44;
    U64 f48;
    Base2_828BDDA0 base2;
    char m60[8];
    unsigned char f68;
    unsigned char f69;
    unsigned short pad6a;
    int f6c;
    char m70[8];
} Obj_828BDDA0;

static __forceinline void List_init_828BDDA0(List_828BDDA0 *l)
{
    l->prev = l;
    l->next = l;
}

static __forceinline void Base2_ctor_828BDDA0(Base2_828BDDA0 *b)
{
    b->vt = lbl_821AECB0;
    List_init_828BDDA0(&b->list);
    b->count = 0;
}

static __forceinline void Base1_ctor_828BDDA0(Obj_828BDDA0 *o)
{
    o->f08 = 0;
    o->f0c = 0;
    o->f10 = 0;
    o->f18 = -1;
    o->f1c = -1;
    o->f20 = 0;
    o->f24 = 0;
    o->f26 = 0;
    o->f28 = 0;
    o->f2c = 0;
    o->f30 = 0;
    o->f34 = 0;
    o->f38 = 0;
    o->f48 = 0;
}

Obj_828BDDA0 *fn_828BDDA0(Obj_828BDDA0 *o)
{
    char tmp[8];

    Base1_ctor_828BDDA0(o);
    Base2_ctor_828BDDA0(&o->base2);
    o->vt = lbl_82025550;
    o->base2.vt = lbl_82025988;
    fn_828B5608(o->m60);
    o->f68 = 0;
    o->f69 = 0;
    o->f6c = 0;
    fn_828BDAB0(o->m70, tmp);
    return o;
}
