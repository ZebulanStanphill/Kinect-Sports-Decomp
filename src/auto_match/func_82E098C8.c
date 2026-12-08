extern int fn_82CE5410();
extern int fn_82CE63B0();

typedef struct { int key; int val; } Ent;
typedef struct { char p0[8]; Ent *e; char pc[4]; int last; } Tab;
typedef struct { int *data; int size; int cap; } Vec;

static int Skip(Tab *t, int i)
{
  Ent *p;
  if (i <= t->last) {
    p = t->e + i;
    do {
      if (p->key != -1) break;
      i++;
      p++;
    } while (i <= t->last);
  }
  return i;
}

void fn_82E098C8(Tab *t, Vec *v)
{
  int i = Skip(t, 0);
  int x;
  int r;
  while (i <= t->last) {
    x = t->e[i].val;
    r = fn_82CE5410();
    if (v->size == (int)(v->cap & 0x3fffffff)) {
      fn_82CE63B0(*(int *)(r + 0x10), v, 4);
    }
    i++;
    v->data[v->size] = x;
    v->size++;
    i = Skip(t, i);
  }
}
