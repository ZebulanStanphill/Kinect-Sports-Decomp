extern void *fn_82522DF8(int);
extern void fn_8251E370(void *, int, int);
extern int fn_82520158(const char *, unsigned *, int);
extern int *fn_8251F720(unsigned *, int);
extern unsigned fn_8251FBA8(int *);
extern void fn_8251FA58(int *);

int *fn_8257DAA0(int param_1)
{
  int *o;
  unsigned out[2];
  int *q;
  unsigned n;
  unsigned i;
  o = (int *)fn_82522DF8(0x84);
  o[0] = param_1;
  o[1] = (int)fn_82522DF8(0x134);
  fn_8251E370(o + 2, 8, 0x40);
  if (fn_82520158("iceoverlay", out, 0) != 0) {
    o[0xb] = (int)fn_8251F720(out, 0);
  }
  if (fn_82520158("icenormalmap", out, 0) != 0) {
    o[0xc] = (int)fn_8251F720(out, 0);
  }
  if (fn_82520158("rustoverlay", out, 0) != 0) {
    o[0xd] = (int)fn_8251F720(out, 0);
  }
  if (fn_82520158("rustnormalmap", out, 0) != 0) {
    o[0xe] = (int)fn_8251F720(out, 0);
  }
  if (fn_82520158("empbolt", out, 0) != 0) {
    o[0xf] = (int)fn_8251F720(out, 0);
  }
  fn_82520158("effect_sfx", out, 0);
  if (out[0] != 0) {
    q = fn_8251F720(out, 0);
    if (q != 0) {
      n = fn_8251FBA8(q) >> 3;
      for (i = 0; i < n; i++) {
        o[q[i * 2] + 7] = q[i * 2 + 1];
      }
      fn_8251FA58(q);
    }
  }
  o[0x20] = 0;
  return o;
}
