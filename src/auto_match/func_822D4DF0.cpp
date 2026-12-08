extern "C" void *fn_82230218(void *s, void *src, int pos, int n);
extern "C" void fn_822315A0(void *rc);
extern "C" void *fn_8223B688(void *dst, void *src);
extern "C" void *fn_822C70F0(void *obj, void *a, void *b);
extern "C" void *fn_822C7578(void *p, void *q);
extern "C" void fn_822C8B40(void *out, void *sp);
extern "C" void *fn_82365BD8(void *dst, void *src);
extern "C" void *fn_8265C9E0(unsigned int n);
extern "C" void *lbl_821AD588[];
extern "C" void *lbl_821ADA54[];

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct SP_822D4DF0 { void *p; void *rc; };

struct RefBase_822D4DF0 {
  void *vt;
  int uses;
  int weaks;
  RefBase_822D4DF0() { vt = 0; uses = 1; weaks = 1; }
};
struct Obj_822D4DF0 {
  void *vt;
  char pad[0x4c];
  int f50;
  int f54;
  int f58;
  char s5c[0x1c];
  char sp78[8];
};
struct Blk_822D4DF0 : RefBase_822D4DF0 {
  Obj_822D4DF0 obj;
};

extern "C" void fn_822D4DF0(void *out, void *a, void *b, int c, int d, void *s, void *t, SP_822D4DF0 *src)
{
  SP_822D4DF0 sp;
  Blk_822D4DF0 *blk;
  Obj_822D4DF0 *o;

  blk = (Blk_822D4DF0 *)fn_8265C9E0(0x8c);
  if (blk != 0) {
    blk->uses = 1;
    blk->vt = lbl_821AD588;
    blk->weaks = 1;
    o = &blk->obj;
    if (o != 0) {
      SP_822D4DF0 *tmp = (SP_822D4DF0 *)fn_82365BD8(&sp, src);
      fn_822C70F0(o, a, b);
      o->f54 = c;
      o->f58 = d;
      o->vt = lbl_821ADA54;
      fn_8223B688(o->s5c, s);
      fn_82365BD8(o->sp78, tmp);
      o->f50 = 1;
      if (tmp->rc != 0) fn_822315A0(tmp->rc);
    }
  } else {
    blk = 0;
  }
  sp.rc = blk;
  sp.p = &blk->obj;
  void *q = fn_822C7578(&blk->obj.pad[0x3c], (char *)src->p + 4);
  fn_82230218(q, t, 0, -1);
  fn_822C8B40(out, &sp);
  if (sp.rc != 0) fn_822315A0(sp.rc);
  if (src->rc != 0) fn_822315A0(src->rc);
}
