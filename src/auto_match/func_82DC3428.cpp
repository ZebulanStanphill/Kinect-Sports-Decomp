extern "C" {
int fn_82D80C18(void *);
int fn_82D80C30(void *);
int fn_82D80F08(void *, void *, void *);
int fn_82DC9B80(void *, void *, void *);
}

struct Res_82DC3428 { unsigned char ok; char pad[15]; };
struct Item_82DC3428;
struct Cmp_82DC3428 {
  virtual void v0();
  virtual Res_82DC3428 less(const int *a, const int *b);
};
struct Holder_82DC3428 { char pad[0x8]; Cmp_82DC3428 cmp; };

struct Obj_82DC3428 {
  char pad0[0x8c];
  int f8c;
  int f90;
  int refs;
  char pad1[4];
  char f9c;
  char pad2[0xa4 - 0x9d];
  int fa4;
};
struct Item_82DC3428 { char pad0[8]; Obj_82DC3428 *obj; char pad1[4]; int val; };
struct Src_82DC3428 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int kind(); };
struct Ev_82DC3428 { char pad0[0xc]; Src_82DC3428 *src; char pad1[4]; Item_82DC3428 *a; Item_82DC3428 *b; };

extern "C" void fn_82DC3428(char *param_1, Ev_82DC3428 *param_2)
{
  if (param_2 != 0) {
    if (param_2->src->kind() != 0xb) {
      Item_82DC3428 *a = param_2->a;
      Item_82DC3428 *b;
      Holder_82DC3428 *h;
      if (a->val != 0 &&
          (b = param_2->b, b->val != 0) &&
          fn_82DC9B80(param_1 - 0x40, a, b) <= 0 &&
          ((h = *(Holder_82DC3428 **)(param_1 - 4), h == 0) ||
           h->cmp.less(&a->val, &b->val).ok != 0)) {
        Obj_82DC3428 *o = a->obj;
        if (o != 0) {
          o->refs = o->refs + 1;
          fn_82D80F08(o, a, b);
          if (--o->refs == 0 && o->f9c == 0) {
            if (o->f8c != 0) fn_82D80C18(o);
            if (o->fa4 == 1 && o->f90 != 0) fn_82D80C30(o);
          }
        }
      }
    }
  }
}
