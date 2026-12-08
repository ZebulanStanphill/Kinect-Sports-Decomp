typedef struct Obj_825BE1A0 {
  int pad[0x1ec / 4];
  int count;
  unsigned int value;
} Obj_825BE1A0;

typedef struct Pair_825BE1A0 {
  Obj_825BE1A0 *first;
  void *second;
} Pair_825BE1A0;

typedef struct Sub_825BE1A0 {
  void *a;
  void *b;
} Sub_825BE1A0;

typedef struct Owner_825BE1A0 {
  char pad[0x134];
  Sub_825BE1A0 sub;
} Owner_825BE1A0;

typedef struct Self_825BE1A0 {
  void *a;
  void *b;
} Self_825BE1A0;

extern void fn_822315A0(void *p);
extern void fn_82522588(Pair_825BE1A0 *out, Sub_825BE1A0 *s);
extern void fn_8265CA20(void *p);
extern int fn_827D50B8(void *p);

void fn_825BE1A0(Self_825BE1A0 *param_1, Owner_825BE1A0 *param_2)
{
  Sub_825BE1A0 *s = &param_2->sub;
  Pair_825BE1A0 pr;
  Obj_825BE1A0 *o;

  fn_82522588(&pr, s);
  o = pr.first;
  o->count++;
  if (fn_827D50B8(param_1->a) != 0) {
    int v = fn_827D50B8(param_1->a);
    if (o->value == 0) {
      o->value = v;
    }
  }
  if (param_2 != 0) {
    if (s->b != 0) {
      fn_822315A0(s->b);
    }
    fn_8265CA20(param_2);
  }
  if (pr.second != 0) {
    fn_822315A0(pr.second);
  }
  if (param_1->b != 0) {
    fn_822315A0(param_1->b);
  }
}
