typedef unsigned __int64 U64;

extern void fn_83055F08(void *p);
extern char lbl_8217DD8C[];
extern char lbl_8217DDF0[];
extern char lbl_8217DE3C[];
extern char lbl_8217DE6C[];

typedef struct CritSec_83050B90 {
    int words[7];
} CritSec_83050B90;

extern void RtlInitializeCriticalSection(CritSec_83050B90 *cs);

typedef struct Sub_83050B90 {
    void *vt;           /* 0x78 */
    int pad7c;          /* 0x7c */
    U64 a;              /* 0x80 */
    U64 b;              /* 0x88 */
    int c;              /* 0x90 */
    int d;              /* 0x94 */
    int pad98;          /* 0x98 */
    unsigned x : 3;     /* 0x9c */
    unsigned y : 4;
    unsigned r : 25;
} Sub_83050B90;

typedef struct Obj_83050B90 {
    void *vt;                   /* 0x00 */
    int pad04[3];               /* 0x04 */
    int f10;                    /* 0x10 */
    int pad14[9];               /* 0x14 */
    CritSec_83050B90 cs;        /* 0x38 */
    int pad54[4];               /* 0x54 */
    int f64;                    /* 0x64 */
    int f68;                    /* 0x68 */
    int pad6c[2];               /* 0x6c */
    unsigned a : 3;             /* 0x74 */
    unsigned b : 5;
    unsigned rest : 24;
    Sub_83050B90 sub;           /* 0x78 */
} Obj_83050B90;

static __forceinline void SubBase_ctor_83050B90(Sub_83050B90 *s)
{
    s->vt = lbl_8217DD8C;
    s->a = 0;
}

static __forceinline void Base_ctor_83050B90(Obj_83050B90 *p)
{
    fn_83055F08(p);
    p->f10 = 0;
    p->vt = lbl_8217DDF0;
    RtlInitializeCriticalSection(&p->cs);
    p->f64 = 0;
    p->b = 0;
    SubBase_ctor_83050B90(&p->sub);
}

Obj_83050B90 *fn_83050B90(Obj_83050B90 *p)
{
    Base_ctor_83050B90(p);
    p->vt = lbl_8217DE6C;
    p->sub.vt = lbl_8217DE3C;
    p->sub.b = 0;
    p->sub.c = 0;
    p->sub.d = 0;
    p->sub.y = 0;
    p->a = 0;
    p->f68 = 0;
    return p;
}
