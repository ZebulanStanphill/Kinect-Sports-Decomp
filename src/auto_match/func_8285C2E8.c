extern int strcmp(const char *, const char *);
extern void fn_82817778(int, const char *, void *, void *, int);
extern void fn_8285A848(void *, int *, int);
extern void fn_8285B368(void *, int *);
extern void fn_8285B6C8(void *, int *);
extern void *memcpy(void *, const void *, unsigned int);
extern void *memset(void *, int, unsigned int);

void fn_8285C2E8(char *p, int *q)
{
  const char *d = ".data";
  int i;
  if (strcmp(p + 0xb, d - 0x28) != 0)
    fn_82817778(*(int *)(p + 0x20), d - 0x18, (void *)memset, (void *)memcpy, (int)q);
  fn_8285B368(p, q);
  i = 0;
  *q = *(int *)(p + 0x28);
  if (0 < *(int *)(p + 0x28)) {
    do {
      fn_8285A848(p, q, i);
      if (strcmp(p + 0xb, d - 0x10) != 0)
        fn_82817778(*(int *)(p + 0x24), d, (void *)memset, (void *)memcpy, q[2]);
      fn_8285B6C8(p, q);
      i++;
    } while (i < *(int *)(p + 0x28));
  }
  fn_8285A848(p, q, 0);
}
