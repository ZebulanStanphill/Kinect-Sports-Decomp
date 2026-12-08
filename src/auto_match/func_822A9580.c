extern float lbl_821CA45C[];
static __forceinline void CopyStr(char *dst, char *src)
{
  char *p = dst;
  char *e = dst + 0x20;
  int off = src - dst;
  char c;
  do {
    if (p >= e) break;
    c = p[off];
    *p = c;
    p++;
  } while (c != 0);
  if (p == e) p[-1] = 0;
}
void fn_822A9580(char *d, char *s)
{
  CopyStr(d, s);
  CopyStr(d + 0x20, s + 0x20);
  *(float *)(d + 0x40) = lbl_821CA45C[1];
  *(int *)(d + 0x44) = *(int *)(s + 0x40);
  *(int *)(d + 0x48) = *(int *)(s + 0x44);
  *(int *)(d + 0x4c) = *(int *)(s + 0x48);
  *(int *)(d + 0x50) = *(int *)(s + 0x4c);
  CopyStr(d + 0x54, s + 0x50);
  CopyStr(d + 0x74, s + 0x70);
  *(int *)(d + 0x94) = *(int *)(s + 0x90);
  *(int *)(d + 0x98) = *(int *)(s + 0x94);
  *(int *)(d + 0x9c) = *(int *)(s + 0x98);
}
