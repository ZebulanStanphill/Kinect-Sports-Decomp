typedef struct Pair_8266CBF0 {
  unsigned int a;
  unsigned int b;
} Pair_8266CBF0;

typedef struct Sub_8266CBF0 {
  unsigned int f0;
  unsigned int f4;
  unsigned int f8;
  int n;
} Sub_8266CBF0;

typedef struct Obj_8266CBF0 {
  char pad[0x10];
  Sub_8266CBF0 *sub;
} Obj_8266CBF0;

extern void fn_8266CA00(Pair_8266CBF0 *out, int n);
int fn_8266CBF0(Obj_8266CBF0 *o) {
  Pair_8266CBF0 p;
  unsigned int a, b;
  if (o->sub->f0 == 0 && o->sub->n > 0) {
    fn_8266CA00(&p, o->sub->n);
    a = p.a;
    b = p.b;
    o->sub->f0 = a;
    o->sub->f4 = a;
    o->sub->f8 = a;
    o->sub->n = b;
  }
  return o->sub->n;
}
