/* Remaining diff: second zero store (b) is one slot later in the original (after mr r29, r6); same in siblings 82A5C010/82A5D068. */
extern int fn_82A5B238();
extern int fn_82A76B88();

int fn_82A5B318(void *p1, void *p2, unsigned p3, void **p4, unsigned p5, unsigned p6, unsigned p7, unsigned p8, unsigned s9, unsigned s10, unsigned s11, unsigned s12)
{
  int hr;
  void *a, *b;
  a = 0;
  b = 0;
  hr = fn_82A76B88(p2, p5, p6, p7, p8, s9, &a);
  if (hr >= 0) {
    hr = fn_82A5B238(p1, s11, p3, a, s10, s12, &b);
    if (hr >= 0) *p4 = b;
  }
  return hr;
}
