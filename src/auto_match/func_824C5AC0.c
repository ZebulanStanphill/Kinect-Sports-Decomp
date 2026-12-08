typedef struct O O;
typedef struct {
  void *a;
  int (*f)(O *);
} V;
struct O {
  V *v;
};
typedef struct {
  char pad[16];
  O *o;
} S;
extern void fn_82F63108(void);
unsigned char fn_824C5AC0(char *p) {
  S *s = (S *)(p + 8);
  if (!s->o)
    fn_82F63108();
  return s->o->v->f(s->o) == 0;
}
