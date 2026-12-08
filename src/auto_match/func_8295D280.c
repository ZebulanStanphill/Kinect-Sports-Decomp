extern int fn_8295A330(void *, unsigned int);

typedef struct Ent_8295D280 { int pad[3]; unsigned int m0c; unsigned int level; } Ent_8295D280;
typedef struct Obj_8295D280 { int pad[5]; Ent_8295D280 **tab; } Obj_8295D280;

int fn_8295D280(Obj_8295D280 *self, unsigned int a, unsigned int b, int idx)
{
  unsigned int flags;
  int hr;
  int t;
  unsigned int v;
  Ent_8295D280 *e;

  flags = a | b;
  t = fn_8295A330(self, flags);
  hr = t < 0 ? t : 0;
  if (hr >= 0) {
    if ((flags & 0x2000) != 0) {
      e = self->tab[idx];
      v = (e->m0c & 0x7ff) | 0xb0000000;
      switch (e->level) {
      case 3:
        v |= 0xff0000;
        break;
      case 2:
        v |= 0xaa0000;
        break;
      case 1:
        v |= 0x550000;
        break;
      case 0:
        v |= 0;
        break;
      }
      fn_8295A330(self, v);
    }
    hr = 0;
  }
  return hr;
}
