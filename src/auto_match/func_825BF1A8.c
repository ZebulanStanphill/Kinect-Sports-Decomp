typedef struct {
  void *ptr;
  void *ctrl;
} SP;
typedef struct Alloc Alloc;
struct AllocVt {
  void *f0;
  void *(*alloc)(Alloc *a, int size, void *info, int x);
};
struct Alloc {
  struct AllocVt *vt;
};
typedef struct {
  int pad0;
  void *ptr;
  void *ctrl;
  char pad1[0x54 - 0xc];
  int v54;
} Self;
typedef struct {
  void *vt;
  int pad[4];
  int v14;
  int v18;
} Obj;
extern Alloc *lbl_83156AA0;
extern char lbl_821CAC94[];
extern void fn_82811438(void *dst, void *src, int n);
extern int fn_827D98C8(Self *p);
extern void fn_82517978(SP *out, void *ptr, void *ctrl, int flag);
extern void fn_827DE948(Obj *o, int a, SP *sp, int b);
extern void fn_822315A0(void *ctrl);

static Obj *Obj_make(Obj *o, Self *p, int a, int b) {
  SP t;
  SP arg;
  void *ctrl;
  int v;
  t.ptr = 0;
  t.ctrl = 0;
  fn_82517978(&t, p->ptr, p->ctrl, 1);
  arg.ptr = 0;
  arg.ctrl = 0;
  v = p->v54;
  fn_82517978(&arg, t.ptr, ctrl = t.ctrl, 0);
  fn_827DE948(o, a, &arg, b);
  o->v18 = v;
  o->v14 = 0;
  o->vt = lbl_821CAC94;
  if (ctrl != 0)
    fn_822315A0(ctrl);
  return o;
}

Obj *fn_825BF1A8(Self *p, int a, int x, int b) {
  int zero;
  char info[16];
  Obj *o;

  zero = 0;
  fn_82811438(info, &zero, 0x10);
  o = (Obj *)lbl_83156AA0->vt->alloc(lbl_83156AA0, 0x1c, info, x);
  if (b == -1)
    b = fn_827D98C8(p);
  return o ? Obj_make(o, p, a, b) : 0;
}
