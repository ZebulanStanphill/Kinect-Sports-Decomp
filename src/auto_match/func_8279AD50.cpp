struct Ent_8279AD50 { char pad[0x28]; int val; unsigned char kind; unsigned char pad2[3]; };
struct Key_8279AD50 { int a; int b; };
extern "C" void fn_82799AD8(void);
struct Tbl_8279AD50;
extern "C" unsigned int fn_8279A860(Tbl_8279AD50 *t, int lo, unsigned int hi, Key_8279AD50 *k, void (*cmp)(void));
extern "C" int fn_82799A18(int a, int b, Ent_8279AD50 *e, int kind, int z);
struct Tbl_8279AD50 {
  Ent_8279AD50 *data;
  unsigned int count;
  int find(int a, int b, unsigned int *kind_out);
};

int Tbl_8279AD50::find(int a, int b, unsigned int *kind_out)
{
  Key_8279AD50 k;
  unsigned int i;
  Ent_8279AD50 *e;
  k.a = a;
  k.b = b;
  i = fn_8279A860(this, 0, count, &k, fn_82799AD8);
  if (i < count) {
    e = &data[i];
    if (fn_82799A18(k.a, k.b, e, e->kind, 0) == 0) {
      if (kind_out != 0) {
        *kind_out = e->kind;
      }
      return data[i].val;
    }
  }
  return 0;
}
