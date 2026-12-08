typedef unsigned int uint;

typedef struct {
  char pad[0x18];
  uint (*fn)(int, int);
} DMD;

extern DMD **__imp_KeDebugMonitorData;
extern int (*lbl_8329EB4C)();

int UnhandledExceptionFilter(void *param_1)
{
  uint r;
  DMD *d = *__imp_KeDebugMonitorData;

  if (d == 0) {
    r = 0;
  } else {
    r = d->fn(10, 0);
  }
  if (r == 0 && lbl_8329EB4C != 0 && lbl_8329EB4C(param_1) == -1) {
    return -1;
  }
  return 0;
}
