typedef struct S_8295D1F0 { char pad[0x110]; unsigned int *tbl; char pad2[0x11c - 0x114]; int idx; } S_8295D1F0;
extern int fn_8295A330(void *p, unsigned int v);

int fn_8295D1F0(S_8295D1F0 *p, unsigned int a, unsigned int b, unsigned int c)
{
  int hr;
  hr = fn_8295A330(p, a | b);
  hr = hr >> 31 & hr;
  if (hr >= 0) {
    if (c != 0) {
      hr = fn_8295A330(p, c);
      hr = hr >> 31 & hr;
      if (hr < 0) {
        return hr;
      }
      p->tbl[p->idx] = p->tbl[p->idx] | 0x10000000;
    }
    hr = 0;
  }
  return hr;
}
