typedef struct Obj Obj;
extern void fn_8267C8D8(void *p);
extern void fn_8267CB10(void *p);
extern void fn_8267D7C8(void *self, Obj **out);
extern void fn_8267D9C0(void *p);
extern void fn_8267EC58(Obj *p);
extern void fn_8267ECD0(Obj *p);

typedef struct {
  int pad[4];
  unsigned char a, b;
  char pad2[2];
  int s14[5];
  int s28[1];
} Self;

static void destroy(Obj *p) {
  fn_8267ECD0(p);
  fn_8267EC58(p);
}

void fn_8267FB90(Self *s) {
  Obj *tmp;

  fn_8267C8D8(s->s14);
  s->a = 1;
  s->b = 0;
  fn_8267CB10(s->s28);
  tmp = 0;
  fn_8267D7C8(s, &tmp);
  fn_8267D9C0(s->s14);
  if (tmp != 0)
    destroy(tmp);
}
