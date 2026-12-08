struct Obj_82F36668;
typedef struct EVT_82F36668 {
  int f0, f4, f8;
  void (*fc)(void *self, unsigned v);
  void (*f10)(void *self, unsigned *out);
  int f14;
  int (*f18)(void *self, __int64 *out);
} EVT_82F36668;
typedef struct Elem_82F36668 { EVT_82F36668 *vt; } Elem_82F36668;
typedef struct VT_82F36668 {
  int f0, f4, f8, fc, f10;
  int (*f14)(struct Obj_82F36668 *self, __int64 *out, int z);
} VT_82F36668;
typedef struct Obj_82F36668 {
  VT_82F36668 *vt;
  int pad4, pad8;
  unsigned fc;
  char pad[0x5c - 0x10];
  char tab[0x68];
  unsigned fc4;
} Obj_82F36668;
extern void fn_82F35400(void *tab, unsigned idx, void *out);

int fn_82F36668(Obj_82F36668 *o, unsigned key, __int64 *out)
{
  __int64 total;
  __int64 tmp;
  unsigned flags;
  unsigned t;
  Elem_82F36668 **e;
  int hr;
  unsigned n;
  unsigned i;
  unsigned *kp;
  if (o->fc == 0) return (int)0xC00D36B6;
  if (key == 0 || out == 0) return (int)0x80070057;
  total = 0;
  hr = o->vt->f14(o, &total, 0);
  if (hr >= 0) {
    n = o->fc4;
    for (i = 0; i < n; i++) {
      Elem_82F36668 **e1, **e2, **e3, **e4, **e5;
      fn_82F35400(o->tab, i, &kp);
      if (*kp == key) {
        *out = total;
        return 0;
      }
      fn_82F35400(o->tab, i, &e1);
      if (*(unsigned *)e1 != 0) {
        flags = 0;
        fn_82F35400(o->tab, i, &e2);
        (*e2)->vt->f10(*e2, &flags);
        fn_82F35400(o->tab, i, &e3);
        t = flags | 1;
        (*e3)->vt->fc(*e3, t);
        fn_82F35400(o->tab, i, &e4);
        if ((*e4)->vt->f18(*e4, &tmp) >= 0) total = total + tmp;
        fn_82F35400(o->tab, i, &e5);
        (*e5)->vt->fc(*e5, flags);
      }
    }
    return (int)0xC00D3A9C;
  }
  return hr;
}
