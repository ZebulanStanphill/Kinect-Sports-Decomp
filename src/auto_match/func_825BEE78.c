struct Obj_825BEE78;
typedef struct {
  void (*dtor)(struct Obj_825BEE78 *, int);
} VT_825BEE78;
typedef struct Obj_825BEE78 {
  VT_825BEE78 *vt;
  char pad[0x68 - 4];
  int f68;
} Obj_825BEE78;
typedef struct {
  int ptr;
  void *rep;
} SP_825BEE78;
typedef struct {
  char pad[4];
  int f4;
  int f8;
  char pad2[0x34 - 0xc];
  int f34;
  int f38;
  char pad3[0x54 - 0x3c];
  int f54;
} Src_825BEE78;
typedef struct {
  void *vt;
  int f4;
  int f8;
  int fc;
  int f10;
  int f14;
  int f18;
  int f1c;
  int f20;
  int f24;
  int f28;
  int f2c;
  int f30;
} Out_825BEE78;
extern void *fn_8265C9E0(unsigned int);
extern void fn_822315A0(void *);
extern void fn_82517978(SP_825BEE78 *, int, void *, int);
extern void fn_8256BE68(void *, int);
extern int fn_827D9ED8(Obj_825BEE78 *);
extern void fn_827DE858(Out_825BEE78 *, SP_825BEE78 *, int);
extern void *lbl_821CAC64;

Out_825BEE78 *fn_825BEE78(Src_825BEE78 *src, Obj_825BEE78 *obj) {
  Out_825BEE78 *o = (Out_825BEE78 *)fn_8265C9E0(0x34);
  if (o != 0) {
    SP_825BEE78 t1;
    SP_825BEE78 t2;
    int a, b, c, d, e;
    void *rep;
    t1.ptr = 0;
    t1.rep = 0;
    fn_82517978(&t1, src->f4, (void *)src->f8, 1);
    a = obj->f68;
    b = src->f54;
    c = fn_827D9ED8(obj);
    rep = t1.rep;
    t2.ptr = 0;
    t2.rep = 0;
    d = src->f38;
    e = src->f34;
    fn_82517978(&t2, t1.ptr, rep, 0);
    fn_827DE858(o, &t2, b);
    o->f14 = e;
    o->f18 = d;
    o->f1c = 0;
    o->vt = &lbl_821CAC64;
    o->f24 = c;
    o->f28 = a;
    o->f2c = 0;
    o->f30 = 0;
    fn_8256BE68(&o->f2c, 0);
    if (rep != 0)
      fn_822315A0(rep);
  } else {
    o = 0;
  }
  if (obj != 0)
    obj->vt->dtor(obj, 1);
  return o;
}
