extern char *lbl_8326183C;
extern float lbl_821655B4;
extern int fn_829D2750(void *, void *);
extern int fn_829DA858(int, int, void *, void *);
extern void fn_824B4298(void *, void *, int);
extern void fn_82F4E0D0(void *);
extern int fn_82F4E218();
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
#define FI(g, o) (*(int *)((g) + (o)))
#define FU(g, o) (*(unsigned *)((g) + (o)))
#define FF(g, o) (*(float *)((g) + (o)))
typedef struct VtD_82F4E558 { int p0; void (*f4)(void *, void *); } VtD_82F4E558;
typedef struct D_82F4E558 { VtD_82F4E558 *vt; } D_82F4E558;
void fn_82F4E558(float dt)
{
  int i, j, k;
  char *g, *cs;
  g = lbl_8326183C;
  if (FU(g, 0x2058) != FU(g, 0x15a8)) {
    RtlEnterCriticalSection(g + 0x2b0c);
    g = lbl_8326183C;
    fn_824B4298(g + 0x15a0, g + 0x2050, 0xab0);
    g = lbl_8326183C;
    RtlLeaveCriticalSection(g + 0x2b0c);
    g = lbl_8326183C;
    fn_824B4298(g + 0xaf0, g + 0x15a0, 0xab0);
    g = lbl_8326183C;
    if (((struct { unsigned :29; unsigned b:1; unsigned :2; } *)(g + 0x2b28))->b != 0) fn_829D2750(g + 0x15a0, g + 0x2b34);
    g = lbl_8326183C;
    if (FI(g, 0x2dc8) != 0) {
      i = 0;
      j = 0x2dcc;
      do {
        if (*(int *)(g + i + 0x15d0) == 2) {
          if (*(int *)(g + i + 0x15d8) == -1 && (FI(g, 0x2dc8) == 0 || FF(g, 0x2de8) >= lbl_821655B4)) {
            *(float *)(g + j) = 0.0f;
            k = fn_829DA858(*(int *)(g + i + 0x15d4), 0, (void *)fn_82F4E218, g + j);
            g = lbl_8326183C;
            if (k == (int)0x8000000a) {
              RtlEnterCriticalSection(g + 0x2dec);
              g = lbl_8326183C;
              cs = g + 0x2dec;
              FI(g, 0x2de4) = FI(g, 0x2de4) + 1;
              RtlLeaveCriticalSection(cs);
              g = lbl_8326183C;
            }
          }
          if (*(int *)(g + i + 0x15d8) == -4) *(float *)(g + j) = dt + *(float *)(g + j);
        }
        j += 4;
        i += 0x1c0;
      } while (j < 0x2de4);
      RtlEnterCriticalSection(g + 0x2dec);
      g = lbl_8326183C;
      if (FU(g, 0x2de4) == 0) FF(g, 0x2de8) = FF(g, 0x2de8) + dt;
      else FF(g, 0x2de8) = 0.0f;
      RtlLeaveCriticalSection(g + 0x2dec);
    }
    g = lbl_8326183C;
    fn_82F4E0D0(g + 0x15a0);
    g = lbl_8326183C;
    fn_824B4298(g + 0x40, g + 0x15a0, 0xab0);
    i = 0; j = 0;
    do {
      g = lbl_8326183C;
      ((D_82F4E558 *)(g + i + 0x2b58))->vt->f4(g + i + 0x2b58, g + j + 0x70);
      j += 0x1c0;
      i += 0x30;
    } while (j < 0xa80);
  }
}
