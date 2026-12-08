extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern int XMemCpy(int, void *, int);
extern int fn_8245AB78();
extern void *memcpy(void *, const void *, unsigned);

struct Msg_8245B630 { int one; int p1; int p2; int a; void *fn; int b; };

int fn_8245B630(unsigned char *param_1, int param_2, int param_3, int param_4)
{
  unsigned char c;
  struct Msg_8245B630 m;
  unsigned char ok;

  m.fn = (void *)fn_8245AB78;
  RtlEnterCriticalSection(param_1);
  if (*(int *)(param_1 + 0x588) != 0 && *(int *)(param_1 + 0x6a4) == 3) {
    RtlLeaveCriticalSection(param_1);
    c = 3;
    XMemCpy(param_2, &c, 1);
    m.p1 = param_2;
    m.one = 1;
    m.p2 = param_2;
    m.a = param_3;
    m.b = param_4;
    RtlEnterCriticalSection(param_1);
    if (*(int *)(param_1 + 0x574) != 0 || (ok = 1, *(int *)(param_1 + 0x578) != 0)) {
      ok = 0;
    }
    if (ok) {
      memcpy(param_1 + 0x5c4, (unsigned char *)&m, 0x18);
      *(int *)(param_1 + 0x574) = 1;
      RtlLeaveCriticalSection(param_1);
      return param_2;
    }
  }
  RtlLeaveCriticalSection(param_1);
  return 0;
}
