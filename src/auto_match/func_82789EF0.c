typedef struct { unsigned int *data; unsigned int size; } Vec;
typedef struct O O;
typedef struct { O *o; unsigned int *cnt; } Ref;
typedef struct { char pad[0x18]; unsigned int f18; int f1c; int f20; int f24; char pad2[0x3c - 0x28]; } E;
struct O { char p0[0x10]; unsigned int count; char p14[0xc]; unsigned int n2; char p24[8]; E **chunks; Vec v; };
extern void fn_82788EB0(Vec *, unsigned int, int);
extern void fn_82789240(Vec *, int, unsigned int, Ref);
extern int fn_827899E0(O *, unsigned int);
void fn_82789EF0(O *o)
{
  unsigned int i, n;
  Ref r;
  n = o->count;
  fn_82788EB0(&o->v, n, 0);
  o->v.size = n;
  i = 0;
  if (o->count > 0) {
    int off = 0;
    do {
      *(unsigned int *)((char *)o->v.data + off) = i;
      i++;
      off += 4;
    } while (i < o->count);
  }
  r.o = o;
  r.cnt = &o->count;
  fn_82789240(&o->v, 0, o->v.size, r);
  i = 0;
  if (o->n2 > 0) {
    do {
      E *e = (E *)((char *)o->chunks[i >> 8] + (i & 0xff) * 0x3c);
      unsigned int base = e->f18;
      e->f1c = fn_827899E0(o, base);
      e->f20 = fn_827899E0(o, base + 1);
      e->f24 = fn_827899E0(o, base + 2);
      i++;
    } while (i < o->n2);
  }
}
