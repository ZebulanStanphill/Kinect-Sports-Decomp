extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern int KeSetEvent(void *, int, int);
extern unsigned char fn_829D3FE8(unsigned, char *, int *);
extern int fn_829D4038(char *, char *, int);
extern char *lbl_832179FC;

int fn_829D5E60(unsigned param_1)
{
  char *cs;
  char *base;
  char *e;
  char *p;
  unsigned i;
  int tmp;
  int hr;

  cs = lbl_832179FC + 0x24980;
  RtlEnterCriticalSection(cs);
  base = lbl_832179FC;
  tmp = 0;
  if (fn_829D3FE8(param_1, base, &tmp) == 0) {
    RtlLeaveCriticalSection(cs);
    return 0x83010008;
  }
  i = 0;
  p = base + 0x8bc;
  do {
    if (*(unsigned *)p == param_1) {
      e = base + i * 0x58 + 0x8a0;
      goto found;
    }
    i++;
    p += 0x58;
  } while (i < 2);
  e = 0;
found:
  if (e == 0 || (unsigned char)(*(unsigned *)(e + 4) >> 31) == 0) {
    RtlLeaveCriticalSection(cs);
    return 0x80070057;
  }
  hr = fn_829D4038(base, e, 3);
  KeSetEvent(*(void **)(lbl_832179FC + 0x8f4c8), 0, 0);
  RtlLeaveCriticalSection(cs);
  return hr;
}
