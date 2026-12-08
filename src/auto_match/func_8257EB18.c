extern void *fn_8265C9E0();
extern void fn_8265CAE0();
extern void *lbl_832810EC;

void fn_8257EB18(void)
{
  void *g = lbl_832810EC;
  if (g == 0) {
    void *p = fn_8265C9E0(1);
    if (p != 0) {
      fn_8265CAE0();
      g = p;
    } else {
      g = 0;
    }
    lbl_832810EC = g;
  }
}
