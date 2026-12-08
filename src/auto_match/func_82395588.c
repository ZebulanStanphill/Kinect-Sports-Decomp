typedef unsigned __int64 U64;

typedef struct Elem32_82395588 { U64 v[4]; } Elem32_82395588;

typedef struct Vec32_82395588 {
    Elem32_82395588 *first;
    Elem32_82395588 *last;
    Elem32_82395588 *end;
} Vec32_82395588;

typedef struct VecP_82395588 {
    void *first;
    void *last;
    void *end;
} VecP_82395588;

typedef struct VObj_82395588 VObj_82395588;
typedef struct VTable_82395588 {
    void (*dtor)(VObj_82395588 *self, int flags);
} VTable_82395588;
struct VObj_82395588 {
    VTable_82395588 *vt;
};

typedef struct Sub_82395588 {
    int f0;
    void *f4;
    void *f8;
} Sub_82395588;

typedef struct Node_82395588 {
    struct Node_82395588 *next;
    struct Node_82395588 *prev;
    int f8;
    void *fc;
} Node_82395588;

typedef struct List_82395588 {
    Node_82395588 *head;
    int size;
} List_82395588;

typedef struct Sub880_82395588 {
    char p00[0x44];
    void *f44;                      /* 0x8c4 */
    char p48[0xc];
    void *vt54;                     /* 0x8d4 */
} Sub880_82395588;

typedef struct Obj_82395588 {
    void *vt;                       /* 0x000 */
    char p004[0x174];
    int f178;                       /* 0x178 */
    char p17c[0x20];
    void *f19c;                     /* 0x19c */
    int p1a0;
    VecP_82395588 v1a4;             /* 0x1a4 */
    int p1b0;
    VecP_82395588 v1b4;             /* 0x1b4 */
    int p1c0;
    VecP_82395588 v1c4;             /* 0x1c4 */
    int p1d0;
    VecP_82395588 v1d4;             /* 0x1d4 */
    char p1e0[8];
    Vec32_82395588 v1e8;            /* 0x1e8 */
    char p1f4[0x18];
    int f20c;                       /* 0x20c */
    int p210;
    int f214;                       /* 0x214 */
    char p218[0x2c];
    char f244[0x64];                /* 0x244 */
    int f2a8;                       /* 0x2a8 */
    char p2ac[0x30];
    int *f2dc;                      /* 0x2dc */
    VObj_82395588 *f2e0;            /* 0x2e0 */
    Sub_82395588 *f2e4;             /* 0x2e4 */
    char p2e8[0x548];
    List_82395588 list;             /* 0x830 */
    char p838[8];
    void *f840;                     /* 0x840 */
    char p844[0x3c];
    Sub880_82395588 s880;           /* 0x880 */
    char p8d8[0x2dc];
    VecP_82395588 vbb4;             /* 0xbb4 */
} Obj_82395588;

typedef struct Glob_82395588 {
    int f0;
    int f4;
    float f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
} Glob_82395588;

extern void fn_822315A0(void *p);
extern void fn_82358058(void *p);
extern void fn_82397BA8(void *p);
extern void fn_82399990(void);
extern void fn_82399AD0(void);
extern void fn_8239C468(void *p, int a);
extern void fn_824C5630(void *p);
extern void fn_8251FA58(void *p);
extern void fn_82529320(void *p, int a);
extern void fn_82552B50(void *p, int a);
extern void fn_8265CA20(void *p);
extern char lbl_821B4200[];
extern char lbl_821B50B0[];
extern float lbl_821CC160;
extern Glob_82395588 lbl_831D44F0;

static __forceinline void Vec32_erase_82395588(Vec32_82395588 *v,
                                               Elem32_82395588 *first,
                                               Elem32_82395588 *last)
{
    if (first != last) {
        Elem32_82395588 *dst = first;
        Elem32_82395588 *src = last;
        Elem32_82395588 *end = v->last;
        Elem32_82395588 *p;
        while (src != end) {
            *dst = *src;
            dst++;
            src++;
        }
        for (p = dst; p != v->last; p++) {
        }
        v->last = dst;
    }
}

static __forceinline void VecP_tidy_82395588(VecP_82395588 *v)
{
    if (v->first != 0) {
        fn_8265CA20(v->first);
    }
    v->first = 0;
    v->last = 0;
    v->end = 0;
}

static __forceinline void VecP_tidy2_82395588(VecP_82395588 *v)
{
    if (v->first != 0) {
        fn_8265CA20(v->first);
    }
    v->first = 0;
    v->end = 0;
    v->last = 0;
}

static __forceinline void Sub880_dtor_82395588(Sub880_82395588 *t)
{
    t->vt54 = lbl_821B4200;
    if (t->f44 != 0) {
        fn_822315A0(t->f44);
    }
    fn_824C5630(t);
}

static __forceinline void List_dtor_82395588(List_82395588 *l)
{
    Node_82395588 *n;
    Node_82395588 *nx;

    n = l->head->next;
    l->head->next = l->head;
    l->head->prev = l->head;
    l->size = 0;
    while (n != l->head) {
        nx = n->next;
        if (n->fc != 0) {
            fn_822315A0(n->fc);
        }
        fn_8265CA20(n);
        n = nx;
    }
    fn_8265CA20(l->head);
}

void fn_82395588(Obj_82395588 *o)
{
    Sub_82395588 *s;
    Vec32_82395588 *v;
    int *p;

    o->vt = lbl_821B50B0;
    if (o->f178 == 0) {
        fn_82399990();
    } else {
        fn_82399AD0();
    }
    fn_8239C468(o, 1);
    s = o->f2e4;
    if (s != 0) {
        if (s->f8 != 0) {
            fn_82529320(s->f8, 0);
        }
        if (s->f4 != 0) {
            fn_822315A0(s->f4);
        }
        fn_8265CA20(s);
    }
    fn_82552B50(o->f244, 1);
    *o->f2dc = 0;
    v = &o->v1e8;
    Vec32_erase_82395588(v, v->first, v->last);
    if (o->f19c != 0) {
        fn_8251FA58(o->f19c);
        o->f19c = 0;
    }
    fn_82397BA8(o);
    if (o->f2e0 != 0) {
        o->f2e0->vt->dtor(o->f2e0, 1);
    }
    o->f2e0 = 0;
    o->f214 = 0;
    o->f20c = o->f2a8;
    p = o->f2dc;
    if (p != 0) {
        *p = 0;
        fn_8265CA20(p);
    }
    VecP_tidy2_82395588(&o->vbb4);
    if (lbl_831D44F0.f18 == 0) {
        lbl_831D44F0.f18 = 0;
        lbl_831D44F0.f1c = 0xff;
        lbl_831D44F0.f8 = lbl_821CC160;
    }
    Sub880_dtor_82395588(&o->s880);
    if (o->f840 != 0) {
        fn_822315A0(o->f840);
    }
    List_dtor_82395588(&o->list);
    if (v->first != 0) {
        Elem32_82395588 *q;
        for (q = v->first; q != v->last; q++) {
        }
        fn_8265CA20(v->first);
    }
    v->first = 0;
    v->end = 0;
    v->last = 0;
    VecP_tidy_82395588(&o->v1d4);
    VecP_tidy_82395588(&o->v1c4);
    VecP_tidy_82395588(&o->v1b4);
    VecP_tidy_82395588(&o->v1a4);
    fn_82358058(o);
}
