extern int fn_82A9A4B8();
extern int fn_82A9A548();
extern int fn_82A9CFC8();

typedef struct { char *data; unsigned int size; unsigned int cap; } Vec;
typedef struct { int *data; unsigned int size; unsigned int cap; } VecI;
typedef struct { unsigned int id; int pad[2]; Vec v; } E2;
typedef struct { unsigned int id; int pad[3]; VecI v; } E3;
typedef struct { char p[0x78]; Vec *v1; char q[0x14]; int status; } O;

void fn_82A9E6B0(O *o, unsigned int i, unsigned int j, unsigned int k, int val)
{
  int *st;
  void *cur;
  Vec *v2;
  VecI *v3;
  unsigned int n;
  st = &o->status;
  if (*st >= 0) {
    cur = o->v1;
    if (((Vec *)cur)->size <= i) {
      n = i + 1;
      if (n > ((Vec *)cur)->cap) fn_82A9A548(cur, n, st);
      ((Vec *)cur)->size = n;
      if (*st < 0) return;
    }
    cur = o->v1->data + i * 0x18;
    ((E2 *)cur)->id = i;
    if (((E2 *)cur)->v.size <= j) {
      v2 = &((E2 *)cur)->v;
      n = j + 1;
      if (n > v2->cap) fn_82A9A4B8(v2, n, st);
      v2->size = n;
      if (*st < 0) return;
    }
    cur = ((E2 *)cur)->v.data + j * 0x1c;
    ((E3 *)cur)->id = j;
    if (((E3 *)cur)->v.size <= k) {
      v3 = &((E3 *)cur)->v;
      n = k + 1;
      if (n > v3->cap) fn_82A9CFC8(v3, n, st);
      v3->size = n;
      if (*st < 0) return;
    }
    ((E3 *)cur)->v.data[k] = val;
  }
}
