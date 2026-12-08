int fn_82D00D60(int *p, int idx, int *out, int cnt)
{
  int n = 0;
  int cur = idx;
  if (cnt > 0) {
    do {
      if (cur <= 0) break;
      n++;
      *out++ = *(int *)(cur * 0x10 + *p);
      cur = *(int *)(cur * 0x10 + *p + 4);
    } while (n < cnt);
  }
  return n;
}
