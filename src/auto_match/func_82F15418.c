typedef struct {
  int pad0;
  unsigned size;
  int f8;
  int count;
  char pad10[0x24 - 0x10];
  int z[1];
} Tbl_82F15418;
typedef struct { char pad[0x54]; void *f54; void *f58; } Tbl2_82F15418;

extern void *fn_8265C940(unsigned, int);
extern void *fn_82F151B8(void *, int, void *, int *);

Tbl_82F15418 *fn_82F15418(Tbl_82F15418 *t, unsigned size, int *err)
{
  int i;
  int *p;
  int *p6;
  void *mem;
  void *m;
  void *v;
  unsigned bytes;

  p6 = (int *)((char *)t + 0x28);
  t->count = 0xb;
  t->f8 = 0;
  i = 0;
  p = p6 - 1;
  do {
    i++;
    p++;
    *p = 0;
  } while (i < t->count);
  ((Tbl2_82F15418 *)t)->f54 = 0;
  t->size = 0;
  if ((int)size >= 0) {
    t->size = size;
    p6[0x1b - 10] = 0;
    bytes = size * 4;
    if (size > 0x3fffffff)
      bytes = 0xffffffff;
    mem = fn_8265C940(bytes, 0x248c8000);
    ((Tbl2_82F15418 *)t)->f54 = mem;
    ((Tbl2_82F15418 *)t)->f58 = mem;
    if (mem == 0) {
      *err = 1;
      return t;
    }
  }
  if (*err == 0) {
    i = 0;
    if (t->count > 0) {
      do {
        m = fn_8265C940(0x4c, 0x248c8000);
        if (m != 0)
          v = fn_82F151B8(m, i, t, err);
        else
          v = 0;
        *p6 = (int)v;
        if (*err != 0)
          return t;
        i++;
        p6++;
      } while (i < t->count);
    }
  }
  return t;
}
