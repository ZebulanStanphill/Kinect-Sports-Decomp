typedef struct { int pad0; int pad4; int count; } Rc;
extern void fn_82681728(Rc **out, int a, const char *name);
extern void fn_826944C8(Rc *r);
static __forceinline void Rel(Rc *r) { int n = r->count - 1; r->count = n; if (n == 0) fn_826944C8(r); }
static __forceinline void Add(Rc **dst, Rc *r) { int n = r->count + 1; *dst = r; r->count = n; }
Rc **fn_82749D00(Rc **param_1, unsigned int *param_2)
{
  Rc *tmp[4];
  Rc *r;
  fn_82681728(tmp, *param_2 + 0x254, "Scaleform Other OS Name");
  r = tmp[0];
  Add(param_1, r);
  Rel(r);
  return param_1;
}
