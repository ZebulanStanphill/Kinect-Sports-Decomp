typedef struct { int f0; int f4; char pad[0x1e]; unsigned char b26, b27; int pad2; } Entry_825F8580;
typedef struct { int pad; Entry_825F8580 e[1]; } Pool_825F8580;
typedef struct { int idx[6]; int count; } Stack_825F8580;
extern void fn_82536008(int); extern void fn_82536288(void *); extern void fn_825F84F0(void *); extern void fn_825F8A48(void *, unsigned char, unsigned char);
int fn_825F8580(Pool_825F8580 *o, Stack_825F8580 *s) {
  Entry_825F8580 *e = &o->e[s->idx[s->count - 1]];
  unsigned char a = e->b26, b = e->b27;
  int n, i;
  fn_82536008(e->f4);
  fn_82536288(&e->f4);
  n = s->count - 1;
  i = s->idx[n];
  s->idx[n] = -1;
  s->count = s->count - 1;
  fn_825F84F0(&o->e[i]);
  fn_825F8A48(o, a, b);
  return -1;
}
