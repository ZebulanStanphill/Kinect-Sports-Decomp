struct Ifc_func_826F5070;
typedef struct {
  int pad[3];
  void *(*f0c)(struct Ifc_func_826F5070 *, int);
} VT_func_826F5070;
typedef struct Ifc_func_826F5070 {
  VT_func_826F5070 *vt;
} Ifc_func_826F5070;

typedef struct {
  void *vt;
  int f4;
  void *f8, *fc, *f10, *f14, *f18, *f1c, *f20, *f24, *f28, *f2c, *f30, *f34;
  void *f38, *f3c;
  int f40[1];
  unsigned char f44;
  int f48, f4c, f50;
} Obj_func_826F5070;

extern char lbl_8200DB84[];
extern void *lbl_831E7E64;
extern void fn_8267C4C8(void *);
extern void fn_8267C4F0(void *);
extern void fn_8268B330(void *);
extern void *fn_8267B890(void *, int, int);
extern void *fn_82688058(void *, void *);
extern void *fn_826F40E8(void *, void *);

#define GETREF(slot, id) \
  do { \
    r = p3->vt->f0c(p3, id); \
    if (r != 0) fn_8267C4C8(r); \
    if (s->slot != 0) fn_8267C4F0(s->slot); \
    s->slot = r; \
    if (r != 0) fn_8267C4F0(r); \
  } while (0)

Obj_func_826F5070 *fn_826F5070(Obj_func_826F5070 *s, int *p2, Ifc_func_826F5070 *p3, void *p4)
{
  void *r;
  void *h;
  void *v;

  s->f4 = 1;
  s->vt = lbl_8200DB84;
  s->f8 = 0;
  s->fc = 0;
  s->f10 = 0;
  s->f14 = 0;
  s->f18 = 0;
  s->f1c = 0;
  s->f20 = 0;
  s->f24 = 0;
  s->f28 = 0;
  s->f2c = 0;
  s->f30 = 0;
  s->f34 = 0;
  s->f38 = 0;
  s->f3c = 0;
  fn_8268B330(&s->f40);
  s->f44 = 0;
  s->f48 = 0;
  s->f4c = 0;
  s->f50 = 0;
  if (p2 != 0)
    fn_8267C4C8(p2);
  if (s->f3c != 0)
    fn_8267C4F0(s->f3c);
  s->f3c = p2;
  v = (void *)p2[6];
  if (v != 0)
    fn_8267C4C8(v);
  if (s->f38 != 0)
    fn_8267C4F0(s->f38);
  s->f38 = v;
  if (p3 == 0)
    p3 = (Ifc_func_826F5070 *)(p2 + 2);
  h = 0;
  if (p4 != 0) {
    r = fn_8267B890(lbl_831E7E64, 0x2c, 0);
    if (r != 0)
      h = fn_826F40E8(r, p4);
  } else {
    r = fn_8267B890(lbl_831E7E64, 0x2c, 0);
    if (r != 0)
      h = fn_82688058(r, p3);
  }
  if (s->f8 != 0)
    fn_8267C4F0(s->f8);
  s->f8 = 0;
  GETREF(fc, 4);
  GETREF(f10, 0xd);
  GETREF(f14, 0xe);
  GETREF(f1c, 0x12);
  GETREF(f18, 0x17);
  GETREF(f20, 1);
  GETREF(f24, 0x1d);
  GETREF(f28, 0x1e);
  GETREF(f2c, 0x21);
  GETREF(f30, 0x23);
  GETREF(f34, 0x22);
  return s;
}
