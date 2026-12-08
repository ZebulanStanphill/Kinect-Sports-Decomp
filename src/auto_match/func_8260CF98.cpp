extern "C" void fn_822315A0(void *rc);
extern "C" void fn_82517978(void *dst, void *a, void *b, int flag);
extern "C" int fn_827D98C8(void *p);
extern "C" void fn_827DE948(void *obj, void *a, void *sp, int n);
extern "C" void fn_82811438(void *desc, void *x, int n);
extern "C" void *lbl_821CB868[];

struct Heap_8260CF98 {
  virtual void v0();
  virtual void *Alloc(unsigned int size, void *desc, int x);
};
extern "C" Heap_8260CF98 *lbl_83156AA0;

struct Pair_8260CF98 {
  void *first;
  void *second;
};
struct Src_8260CF98 {
  int pad0;
  void *a;
  void *b;
};
struct Obj_8260CF98 {
  void *vt;
  char pad[0x10];
  int f14;
};

extern "C" Obj_8260CF98 *fn_8260CF98(Src_8260CF98 *src, void *a, int x, int n) {
  int z = 0;
  char desc[32];
  Obj_8260CF98 *o;
  Obj_8260CF98 *res;
  fn_82811438(desc, &z, 0x10);
  o = (Obj_8260CF98 *)lbl_83156AA0->Alloc(0x18, desc, x);
  if (n == -1) {
    n = fn_827D98C8(src);
  }
  if (o != 0) {
    Pair_8260CF98 p1;
    Pair_8260CF98 p2;
    void *rc;
    p1.first = 0;
    p1.second = 0;
    fn_82517978(&p1, src->a, src->b, 1);
    rc = p1.second;
    p2.first = 0;
    p2.second = 0;
    fn_82517978(&p2, p1.first, p1.second, 0);
    fn_827DE948(o, a, &p2, n);
    o->f14 = 0;
    o->vt = lbl_821CB868;
    if (rc != 0)
      fn_822315A0(rc);
    res = o;
  } else {
    res = 0;
  }
  return res;
}
