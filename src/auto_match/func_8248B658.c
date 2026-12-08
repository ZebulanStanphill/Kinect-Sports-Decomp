extern void fn_822315A0(void *);
typedef struct Iface Iface;
typedef struct { void *f[6]; int (*f18)(Iface *, int, int); } IfaceVt;
struct Iface { IfaceVt *vt; };
typedef struct { Iface *obj; void *ref; } Pair;
int fn_8248B658(int param_1, Pair *param_2)
{
  int a, b, r, c;
  Iface *obj; IfaceVt *vt;
  c = *(int *)(param_1 + 0x58);
  obj = param_2->obj; vt = obj->vt;
  if (c == 0) { b = *(int *)(param_1 + 0x3c); a = *(int *)(param_1 + 0x14); }
  else { b = *(int *)(param_1 + 0x40); a = *(int *)(param_1 + 0x20); }
  r = vt->f18(obj, a, b);
  if (param_2->ref != 0) fn_822315A0(param_2->ref);
  return r;
}
