typedef struct Ev_827187F8 {
    unsigned int w[4];
} Ev_827187F8;

typedef struct Msg_827187F8 {
    int id;
    int x;
    short s;
    unsigned char a;
    signed char b;
    unsigned char c;
    unsigned char d;
} Msg_827187F8;

typedef struct Ref_827187F8 {
    int pad0;
    int pad4;
    int count;
    int padC;
    unsigned int f10;
} Ref_827187F8;

typedef struct Scope_827187F8 {
    unsigned char flag;
    unsigned char pad[15];
} Scope_827187F8;

typedef struct Obj_827187F8 {
    void **vt;
    int refs;
    int pad[0x18];
    void **vt2;
} Obj_827187F8;

typedef struct Node_827187F8 {
    int pad0;
    int type;
    void *owner;
    void *other;
    Ev_827187F8 ev;
} Node_827187F8;

typedef char *(*GetFn_827187F8)(void *);
typedef unsigned char (*BoolFn_827187F8)(void *);
typedef unsigned char (*MsgFn_827187F8)(void *, Msg_827187F8 *);
typedef unsigned char (*QueryFn_827187F8)(void *, void *, Ref_827187F8 **, Scope_827187F8 *);
typedef void (*SetFFn_827187F8)(void *, float, int);

extern void fn_826A76D0(Ref_827187F8 **, unsigned int *, void *);
extern unsigned char fn_8269D300(void *, void *);
extern void *fn_82700248(void *, int);
extern void fn_8267C498(void *);
extern void fn_82696330(Scope_827187F8 *);
extern void fn_826944C8(Ref_827187F8 *);

static __forceinline unsigned char IsActive_827187F8(char *pv, Obj_827187F8 *p1)
{
    if (fn_8269D300(pv, p1) && (*(unsigned short *)(pv + 0xb00) & 1))
        return 1;
    return 0;
}

static __forceinline int GetMode_827187F8(char *pv)
{
    unsigned int m = (*(unsigned int *)(pv + 0xb00) >> 26) & 3;
    if (m == 3)
        return 0;
    return m;
}

static __forceinline void SetPtr_827187F8(void **slot, void *v)
{
    if (*slot != 0)
        fn_8267C498(*slot);
    *slot = v;
}

int fn_827187F8(Obj_827187F8 *p1, unsigned int *ev, unsigned int *flags)
{
    Ref_827187F8 *ref;
    Ref_827187F8 *rr;
    Msg_827187F8 m1;
    Msg_827187F8 m2;
    Msg_827187F8 m3;
    Scope_827187F8 scope;
    Ev_827187F8 tmp;
    char *r;
    char *pv;

    r = ((GetFn_827187F8)p1->vt[0x5c / 4])(p1);
    fn_826A76D0(&ref, ev, r + 0x78);
    pv = ((GetFn_827187F8)p1->vt[0x40 / 4])(p1);
    if (ref->f10 > 0) {
        scope.flag = 0;
        if ((ev[0] == 0x40 || ev[0] == 0x80) &&
            ((QueryFn_827187F8)p1->vt2[0x2c / 4])(&p1->vt2, r + 0x78, &ref, &scope) &&
            *(unsigned char *)(r + 0x7c) >= 6 &&
            IsActive_827187F8(pv, p1)) {
            Node_827187F8 *n = (Node_827187F8 *)fn_82700248(pv + 0xa2c, 4);
            if (n != 0) {
                tmp = *(Ev_827187F8 *)ev;
                n->type = 2;
                p1->refs++;
                SetPtr_827187F8(&n->owner, p1);
                SetPtr_827187F8(&n->other, 0);
                n->ev = tmp;
            }
        }
        fn_82696330(&scope);
    }
    if (ev[0] == 0x40) {
        if ((*flags & 1) == 0) {
            m1.id = 0x20000;
            m1.x = 0;
            m1.s = *(short *)(ev + 2);
            m1.a = *((unsigned char *)ev + 10);
            m1.b = 0;
            m1.c = 0;
            m1.d = 0;
            if (((MsgFn_827187F8)p1->vt[0xe8 / 4])(p1, &m1))
                *flags |= 1;
        }
        if (IsActive_827187F8(pv, p1) &&
            (*(short *)(ev + 2) == 0xd || *(short *)(ev + 2) == 0x20) &&
            (((BoolFn_827187F8)p1->vt[0xb8 / 4])(p1) || GetMode_827187F8(pv) == 1)) {
            m2.x = 0;
            m2.s = 0;
            m2.id = 0x400;
            m2.a = 0;
            m2.b = -1;
            m2.c = 0;
            m2.d = 0;
            ((MsgFn_827187F8)p1->vt[0xe8 / 4])(p1, &m2);
            p1->refs++;
            ((SetFFn_827187F8)(*(void ***)pv)[0x8c / 4])(pv, 0.0f, 0);
            m3.x = 0;
            m3.s = 0;
            m3.id = 0x800;
            m3.a = 0;
            m3.b = -1;
            m3.c = 0;
            m3.d = 0;
            ((MsgFn_827187F8)p1->vt[0xe8 / 4])(p1, &m3);
            fn_8267C498(p1);
        }
    }
    rr = ref;
    if (--rr->count == 0)
        fn_826944C8(rr);
    return 1;
}
