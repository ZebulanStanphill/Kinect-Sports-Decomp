extern int lbl_82024D24[];
typedef unsigned short U16;

int *fn_828DC838(char *first, char *last, int *dst)
{
  U16 *sp, *s, *d;
  int n;
  if (first != last) {
    sp = (U16 *)(first + 8);
    do {
      if (dst != 0) {
        dst[0] = (int)lbl_82024D24;
        dst[1] = *(int *)((char *)sp - 4);
        s = sp - 1;
        d = (U16 *)(dst + 2) - 1;
        n = 0x15;
        do { s++; d++; *d = *s; n--; } while (n != 0);
      }
      dst = dst + 0xd;
      sp = (U16 *)((char *)sp + 0x34);
    } while ((char *)sp - 8 != last);
  }
  return dst;
}
