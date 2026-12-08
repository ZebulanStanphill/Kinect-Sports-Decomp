extern unsigned fn_8278BDD0(void *);
extern void fn_8267C498(unsigned *);
extern int fn_8278C498(unsigned *, unsigned *, unsigned);
extern void fn_8278E0F0(unsigned *, int, unsigned *, unsigned);
extern void fn_8278BF48(void *, unsigned **);
void fn_8278E3E8(unsigned *t, int p2, unsigned *key)
{
  unsigned *k;
  unsigned h;
  int i;
  unsigned *k2;
  struct { char buf[4]; unsigned *tmp; } l;
  k = (unsigned *)*key;
  if (k != 0) k[1] = k[1] + 1;
  h = fn_8278BDD0(l.buf);
  if (k != 0) fn_8267C498(k);
  if (*t == 0 || (i = fn_8278C498(t, key, ((unsigned *)*t)[1] & h)) < 0) {
    fn_8278E0F0(t, p2, key, h);
  } else {
    k2 = (unsigned *)*key;
    if (k2 != 0) k2[1] = k2[1] + 1;
    l.tmp = k2;
    fn_8278BF48((char *)*t + i * 0xc + 0x10, &l.tmp);
    if (k2 != 0) fn_8267C498(k2);
  }
}
