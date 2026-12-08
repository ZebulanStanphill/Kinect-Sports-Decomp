extern double sqrt(double);
typedef struct V_82743938 { unsigned char t; char pad[7]; double d; } V_82743938;
struct Ty_82743938;
typedef struct TyVt_82743938 { int f0, f4; int (*f8)(void *); } TyVt_82743938;
typedef struct Ent_82743938 { char pad[0x10]; TyVt_82743938 *vt; } Ent_82743938;
typedef struct Obj_82743938 { int pad0; char *st; char pad8[0x18 - 8]; int m18; int m1c; } Obj_82743938;
extern void fn_826BC950(void);
extern void fn_82681898(void *, double);
extern char *fn_826957D0(Obj_82743938 *, int);
extern Ent_82743938 *fn_82696958(char *, int);
extern void fn_826959C8(char *);
extern void fn_82743730(int, Ent_82743938 *, V_82743938 *);
extern void fn_82695DA0(V_82743938 *, V_82743938 *);
extern double fn_826972E0(V_82743938 *, int);
extern void fn_826A66F8(V_82743938 *, int, V_82743938 *);
extern void fn_82697EB8(V_82743938 *, int, V_82743938 *);
extern void fn_82696330(V_82743938 *);

void fn_82743938(Obj_82743938 *o)
{
  fn_826BC950();
  ((void (*)(void *))fn_82681898)(o->st);
  if (o->m1c > 1) {
    int m1, m2;
    Ent_82743938 *p, *q;
    m1 = o->m18;
    p = fn_82696958(fn_826957D0(o, 0), m1);
    m2 = o->m18;
    q = fn_82696958(fn_826957D0(o, 1), m2);
    if (p != 0 && q != 0) {
      if (p->vt->f8((char *)p + 0x10) == 0x10 || q->vt->f8((char *)q + 0x10) == 0x10) {
        V_82743938 v50, v60, v70;
        struct { V_82743938 B[2]; V_82743938 A[2]; } L;
        V_82743938 *e;
        int i;
        int m3;
        double t;
        for (i = 0; i < 2; i++)
          L.A[i].t = 0;
        for (i = 0; i < 2; i++)
          L.B[i].t = 0;
        fn_82743730(o->m18, p, L.A);
        fn_82743730(o->m18, q, L.B);
        fn_82695DA0(&v50, &L.B[0]);
        m3 = o->m18;
        t = fn_826972E0(&v50, m3);
        fn_82681898(&v50, t - fn_826972E0(&L.A[0], m3));
        fn_826A66F8(&v50, o->m18, &v50);
        fn_82695DA0(&v60, &L.B[1]);
        m3 = o->m18;
        t = fn_826972E0(&v60, m3);
        fn_82681898(&v60, t - fn_826972E0(&L.A[1], m3));
        fn_826A66F8(&v60, o->m18, &v60);
        fn_82697EB8(&v50, o->m18, &v60);
        t = fn_826972E0(&v50, o->m18);
        v70.t = 3;
        v70.d = sqrt(t);
        t = fn_826972E0(&v70, o->m18);
        fn_82696330(&v70);
        fn_82681898(o->st, t);
        fn_82696330(&v60);
        fn_82696330(&v50);
        e = L.B + 2;
        i = 1;
        do {
          e--;
          fn_82696330(e);
        } while (--i >= 0);
        e = L.A + 2;
        i = 1;
        do {
          e--;
          fn_82696330(e);
        } while (--i >= 0);
      } else {
        char *s = o->st;
        fn_826959C8(s);
        *s = 0;
      }
    }
  }
}
