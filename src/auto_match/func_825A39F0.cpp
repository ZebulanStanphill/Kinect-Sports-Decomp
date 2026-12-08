struct Alloc_825A39F0 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void release(void *p, unsigned n, int sz);
};
struct Ctx_825A39F0 { char pad[0x10]; Alloc_825A39F0 *alloc; };

extern "C" int fn_825A44F0(char *, void *, unsigned __int64);
extern "C" int fn_82BA02A8(void *);
extern "C" Ctx_825A39F0 *fn_82CE5410();
extern "C" int fn_82CEA220(void *, unsigned __int64);
extern "C" int fn_82CEA280(void *, unsigned __int64, int);
extern "C" int fn_82CEA358(void *, int);
extern "C" int fn_82CEA4B8(void *, void *);

struct Buf_825A39F0 {
  void *ptr; int size; unsigned cap;
  __forceinline void Clear() {
    Alloc_825A39F0 *a = fn_82CE5410()->alloc;
    size = 0;
    if ((cap & 0x80000000) == 0) a->release(ptr, cap & 0x3fffffff, 4);
    ptr = 0;
    cap = 0x80000000;
  }
};
struct Elem_825A39F0 {
  char pad[0x40]; Buf_825A39F0 b; char pad2[0x60 - 0x4c];
  __forceinline ~Elem_825A39F0() { b.Clear(); }
};
struct Arr_825A39F0 { Elem_825A39F0 *data; int size; unsigned cap; };
struct Entry_825A39F0 {
  char pad0[0xc];
  int fc;
  char pad1[0x1c - 0x10];
  Arr_825A39F0 arr;
};
struct Obj_825A39F0 { char pad[4]; char *tab; };

extern "C" void fn_825A39F0(Obj_825A39F0 *param_1, unsigned __int64 param_2)
{
  char buf[16];
  char *p9 = (char *)param_1 + 0x10;
  fn_825A44F0(buf, p9, param_2);
  if (buf[0] != 0) {
    int iVar4 = fn_82CEA280(p9, param_2, -1) * 0x28;
    Entry_825A39F0 *ent = (Entry_825A39F0 *)(iVar4 + param_1->tab);
    Ctx_825A39F0 *ctx = fn_82CE5410();
    fn_82CEA4B8(ent, ctx->alloc);
    fn_82BA02A8(ent);
    ent = (Entry_825A39F0 *)(iVar4 + param_1->tab);
    int i = 0;
    if (ent->arr.size > 0) {
      int off = 0;
      do {
        Elem_825A39F0 *e = (Elem_825A39F0 *)((char *)ent->arr.data + off);
        e->b.Clear();
        i++;
        off += 0x60;
        ent = (Entry_825A39F0 *)(iVar4 + param_1->tab);
      } while (i < ent->arr.size);
    }
    Arr_825A39F0 *arr = &ent->arr;
    Alloc_825A39F0 *a2 = fn_82CE5410()->alloc;
    Elem_825A39F0 *p = arr->data;
    int n = arr->size;
    if (n > 0) {
      do {
        p->Elem_825A39F0::~Elem_825A39F0();
        n--;
        p++;
      } while (n != 0);
    }
    arr->size = 0;
    if ((arr->cap & 0x80000000) == 0) a2->release(arr->data, arr->cap & 0x3fffffff, 0x60);
    arr->cap = 0x80000000;
    arr->data = 0;
    ((Entry_825A39F0 *)(iVar4 + param_1->tab))->fc = 0;
    fn_82CEA358(p9, fn_82CEA220(p9, param_2));
  }
}
