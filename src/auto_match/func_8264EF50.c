extern unsigned long __gregister_get(unsigned int reg);
extern int KeGetCurrentProcessType(void);
extern int KeSetEvent(void *, int, int);
extern char **__imp_VdGlobalDevice;
extern char **__imp_VdGlobalXamDevice;

typedef struct { unsigned w[0x1d]; } Q_8264EF50;
void fn_8264EF50(unsigned param_1)
{
  char **pdev;
  char *base;
  int cpu;
  Q_8264EF50 *q;
  if (KeGetCurrentProcessType() == 2)
    pdev = __imp_VdGlobalXamDevice;
  else
    pdev = __imp_VdGlobalDevice;
  base = *pdev; cpu = (int)*(unsigned char *)(__gregister_get(13) + 0x10c) * 0x6c; q = (Q_8264EF50 *)(cpu + base + 0x2c40);
  q->w[0x17 + (q->w[0x15] & 3)] = param_1;
  q->w[0x15] = q->w[0x15] + 1;
  KeSetEvent((char *)q + 0x3c, 1, 0);
}
