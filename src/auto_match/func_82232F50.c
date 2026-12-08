typedef struct SP_82232F50 {
  void *px;
  void *pn;
} SP_82232F50;

extern int lbl_82196C50[];
extern int lbl_821968A4[];
extern int lbl_82197F34[];
extern int lbl_82196C68[];
extern int lbl_82196E48[];
extern int lbl_82196C78[];
extern int lbl_8219674C[];
extern int lbl_82198048[];

extern void fn_82233428(int *);
extern void fn_8238F748(int *);
extern void fn_828E3508(int *);
extern void *fn_8265C9E0(unsigned int);
extern void *fn_828ABF58(void *, int, int, int);
extern void fn_8223A7A8(int *, void *);
extern SP_82232F50 *fn_82236DA0(SP_82232F50 *, char *);
extern SP_82232F50 *fn_82236E18(SP_82232F50 *, int *, int *);
extern unsigned char fn_828E2688(int *);
extern void fn_823F2E20(int *, SP_82232F50 *);
extern void fn_822315A0(void *);

int *fn_82232F50(int *self)
{
  int *p;
  int *q;
  int *o1;
  int *o2;
  int *o3;
  void *obj;
  void *arg;
  char zero;
  SP_82232F50 pair;
  SP_82232F50 t1;
  SP_82232F50 t2;
  SP_82232F50 t3;
  SP_82232F50 *r;
  void *a;
  void *pn;

  fn_82233428(self);
  self[0] = (int)lbl_82196C50;
  self[10] = (int)lbl_821968A4;
  fn_8238F748(self + 0xc);
  p = self + 0xd2;
  fn_828E3508(p);
  self[0xe4] = 0;
  self[0xea] = 0;
  p[0] = (int)lbl_82197F34;
  obj = fn_8265C9E0(0x18);
  if (obj != 0) {
    arg = fn_828ABF58(obj, 1, 0, -1);
  } else {
    arg = 0;
  }
  o1 = p + 0x1a;
  fn_8223A7A8(o1, arg);
  obj = fn_8265C9E0(0x18);
  if (obj != 0) {
    arg = fn_828ABF58(obj, 1, 0, -1);
  } else {
    arg = 0;
  }
  o2 = p + 0x1c;
  fn_8223A7A8(o2, arg);
  q = self + 0xf0;
  p[0] = (int)lbl_82197F34;
  fn_828E3508(q);
  self[0x102] = 0;
  self[0x108] = 0;
  q[0] = (int)lbl_82196C68;
  obj = fn_8265C9E0(8);
  if (obj != 0) {
    ((int *)obj)[1] = 0;
    ((int *)obj)[0] = (int)lbl_82196E48;
    arg = obj;
  } else {
    arg = 0;
  }
  o3 = q + 0x1a;
  fn_8223A7A8(o3, arg);
  q[0] = (int)lbl_82196C68;
  fn_828E3508(self + 0x10c);
  self[0x11e] = 0;
  self[0x124] = 0;
  zero = 0;
  self[0x10c] = (int)lbl_82196C78;

  r = fn_82236DA0(&t1, &zero);
  a = r->px;
  pn = r->pn;
  r->px = 0;
  r->pn = 0;
  pair.px = a;
  pair.pn = pn;
  if (fn_828E2688(p) == 0) {
    fn_823F2E20(o1, &pair);
    pn = pair.pn;
  }
  if (pn != 0) {
    fn_822315A0(pn);
  }
  if (t1.pn != 0) {
    fn_822315A0(t1.pn);
  }

  zero = 0;
  r = fn_82236DA0(&t2, &zero);
  a = r->px;
  pn = r->pn;
  r->px = 0;
  r->pn = 0;
  pair.px = a;
  pair.pn = pn;
  if (fn_828E2688(p) == 0) {
    fn_823F2E20(o2, &pair);
    pn = pair.pn;
  }
  if (pn != 0) {
    fn_822315A0(pn);
  }
  if (t2.pn != 0) {
    fn_822315A0(t2.pn);
  }

  r = fn_82236E18(&t3, lbl_8219674C, lbl_82198048);
  a = r->px;
  pn = r->pn;
  r->px = 0;
  r->pn = 0;
  pair.px = a;
  pair.pn = pn;
  if (fn_828E2688(q) == 0) {
    fn_823F2E20(o3, &pair);
    pn = pair.pn;
  }
  if (pn != 0) {
    fn_822315A0(pn);
  }
  if (t3.pn != 0) {
    fn_822315A0(t3.pn);
  }
  return self;
}
