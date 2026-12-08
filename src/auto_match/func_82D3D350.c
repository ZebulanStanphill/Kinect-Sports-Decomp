typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vmrghw(__vector4, __vector4);

typedef struct Rec_82D3D350 { const char *name; unsigned tb; int pad; } Rec_82D3D350;
typedef struct Prof_82D3D350 { int pad0; Rec_82D3D350 *cur; int pad8; Rec_82D3D350 *end; } Prof_82D3D350;
typedef struct Raw_82D3D350 { unsigned __int64 q[6]; } Raw_82D3D350;
typedef union M3_82D3D350 { Raw_82D3D350 raw; __vector4 r[3]; } M3_82D3D350;
struct If_82D3D350;
typedef struct IfVt_82D3D350 { char pad[0x20]; void (*f20)(char *, struct If_82D3D350 *, M3_82D3D350 *, void *); } IfVt_82D3D350;
typedef struct If_82D3D350 { IfVt_82D3D350 *vt; } If_82D3D350;
typedef struct Obj_82D3D350 { char pad0[0x18]; If_82D3D350 *m18; char pad1[4]; __vector4 b[4]; } Obj_82D3D350;
typedef struct Ctx_82D3D350 { __vector4 v0; char pad[0x30]; int cnt; } Ctx_82D3D350;

extern void *KeTlsGetValue(unsigned);
extern unsigned __int64 __mftb(void);
extern unsigned lbl_8323B4A0;
extern __vector4 lbl_82132D00;
extern void fn_82CE50D8(Ctx_82D3D350 *, __vector4 *, __vector4 *);

char *fn_82D3D350(char *ret, Obj_82D3D350 *o, M3_82D3D350 *mp, Ctx_82D3D350 *c)
{
  Prof_82D3D350 *p;
  Rec_82D3D350 *r;
  Raw_82D3D350 m;
  __vector4 d0, d1, z;
  __vector4 t0, t1, t2, t3, t4, t5;
  __vector4 copy;
  p = (Prof_82D3D350 *)KeTlsGetValue(lbl_8323B4A0);
  r = p->cur;
  if (r < p->end) {
    r->name = "TtrcConvTransl";
    r->tb = (unsigned)__mftb();
    p->cur = r + 1;
  }
  m = mp->raw;
  d0 = __vsubfp(mp->r[0], o->b[3]);
  d1 = __vsubfp(mp->r[1], o->b[3]);
  z = lbl_82132D00;
  c->cnt = c->cnt + 1;
  t0 = __vmsum3fp(o->b[1], d0);
  t1 = __vmsum3fp(o->b[2], d0);
  t2 = __vmsum3fp(o->b[0], d0);
  t3 = __vmsum3fp(o->b[1], d1);
  t4 = __vmsum3fp(o->b[2], d1);
  t5 = __vmsum3fp(o->b[0], d1);
  *(__vector4 *)&m.q[0] = __vmrghw(__vmrghw(t2, t1), __vmrghw(t0, z));
  *(__vector4 *)&m.q[2] = __vmrghw(__vmrghw(t5, t4), __vmrghw(t3, z));
  o->m18->vt->f20(ret, o->m18, (M3_82D3D350 *)&m, c);
  c->cnt = c->cnt - 1;
  if (ret[0] != 0) {
    copy = c->v0;
    fn_82CE50D8(c, o->b, &copy);
    ((int *)c)[c->cnt + 8] = 0;
  }
  p = (Prof_82D3D350 *)KeTlsGetValue(lbl_8323B4A0);
  r = p->cur;
  if (r < p->end) {
    r->name = "Et";
    r->tb = (unsigned)__mftb();
    p->cur = r + 1;
  }
  return ret;
}
