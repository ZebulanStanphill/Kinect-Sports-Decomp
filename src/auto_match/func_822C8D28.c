typedef struct SP_822C8D28 { int px; int *rep; } SP_822C8D28;
typedef struct SP16_822C8D28 { int px; int *rep; int pad[2]; } SP16_822C8D28;
typedef void (*F_822C8D28)(void *, void *);
typedef void (*G_822C8D28)(void *);
typedef struct VT_822C8D28 { void *f0; G_822C8D28 f4; G_822C8D28 f8; } VT_822C8D28;
typedef struct Obj_822C8D28 { VT_822C8D28 *vt; } Obj_822C8D28;
typedef struct Sub_822C8D28 { unsigned tag; char pad[4]; char iface[1]; } Sub_822C8D28;
typedef struct Elem_822C8D28 { char pad[8]; Sub_822C8D28 sub; } Elem_822C8D28;
typedef struct Vec_822C8D28 { char pad[8]; Elem_822C8D28 **begin; Elem_822C8D28 **end; } Vec_822C8D28;
typedef struct Self_822C8D28 { char pad[0x20]; SP_822C8D28 a; SP_822C8D28 b; char padc[0xc]; Vec_822C8D28 *vec; } Self_822C8D28;
extern SP_822C8D28 *fn_82365BD8(void *, SP_822C8D28 *);
extern void fn_822315A0(int *);
static int ne(Elem_822C8D28 **a, Elem_822C8D28 **b) { if (a != b) return 1; return 0; }
void fn_822C8D28(Self_822C8D28 *s)
{
  struct { SP_822C8D28 t50; SP_822C8D28 t58; SP16_822C8D28 t60; SP_822C8D28 t70; SP_822C8D28 t78; } L;
  SP_822C8D28 *pa, *pb, *q;
  SP_822C8D28 *p20;
  SP_822C8D28 *p28 = &s->b;
  Elem_822C8D28 **it, **end;
  Elem_822C8D28 *e;
  Sub_822C8D28 *sub;
  int *r;
  int tmp;
  int *t1, *t2;
  int t3, t4;
  if (p28->px != 0) {
    ((Obj_822C8D28 *)s->a.px)->vt->f8((void *)s->a.px);
    p20 = &s->a;
    pa = fn_82365BD8(&L.t58, p20);
    pb = fn_82365BD8(&L.t60, p28);
    fn_82365BD8(&L.t70, pb);
    fn_82365BD8(&L.t78, pa);
    if (pb->rep != 0) fn_822315A0(pb->rep);
    if (pa->rep != 0) fn_822315A0(pa->rep);
    q = fn_82365BD8(&L.t50, p28);
    t1 = p20->rep; t2 = q->rep; q->rep = t1; p20->rep = t2;
    tmp = q->px; q->px = p20->px; p20->px = tmp;
    if (L.t50.rep != 0) fn_822315A0(L.t50.rep);
    r = p28->rep;
    p28->rep = 0;
    p28->px = 0;
    if (r != 0) fn_822315A0(r);
    ((Obj_822C8D28 *)p20->px)->vt->f4((void *)p20->px);
    it = s->vec->begin;
    end = s->vec->end;
    while (ne(it, end)) {
      e = *it;
      sub = &e->sub;
      (*(F_822C8D28 *)((sub->tag & 0xfffffffe) + 4))(sub->iface, &L.t70);
      it++;
    }
    if (L.t78.rep != 0) fn_822315A0(L.t78.rep);
    if (L.t70.rep != 0) fn_822315A0(L.t70.rep);
  }
}
