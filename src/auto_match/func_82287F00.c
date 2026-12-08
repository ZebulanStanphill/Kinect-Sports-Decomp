extern int fn_8225C590(void);
extern void fn_82230300(void *, int, int);
extern void fn_82230360(void *, const char *, int);
extern void fn_8228AFF8(void *, void *);
extern int fn_8251F720(void *, int);
extern void fn_8225D288(int, void *, int);
extern int fn_823AB478(void);
extern void fn_8225F160(void);
extern void fn_8234F298(void *, unsigned, void *, void *);
extern void fn_8228ABB8(void *, unsigned, int, void *, void *);
extern void fn_8251FA58(int);
extern int *lbl_83265988;

void fn_82287F00(char *self, unsigned idx)
{
  int ctx;
  int a, b;
  int v;
  char *slot;
  void *p6, *p7;
  unsigned k;
  struct { int it50[1]; int it54[3]; char str[28]; } L;
  ctx = fn_8225C590();
  fn_82230300(L.str, 0, 0);
  fn_82230360(L.str, "Player 1", 8);
  fn_8228AFF8(self, L.it50);
  a = fn_8251F720(L.it50, 0);
  b = fn_8251F720((void *)(a + 4), 0);
  fn_8225D288(ctx, L.str, b);
  v = fn_823AB478();
  slot = self + idx * 0x40;
  *(int *)(slot + 0x6a8) = 1;
  *(int *)(slot + 0x6ac) = v;
  fn_8225F160();
  if (lbl_83265988 == 0 || (*(unsigned char *)(*(int *)(*(int *)((char *)lbl_83265988 + 0xf0) + 8) + 8) & 0x10) == 0) {
    char *q = (char *)*(int *)(self + 0x11f0);
    k = idx;
    if (*(int *)(q + 0x18b8) == 1) k = idx >= 2;
    fn_8234F298(q + 0x234, k, L.it54, L.it50);
    p7 = L.it50;
    p6 = L.it54;
  } else {
    p7 = 0;
    p6 = 0;
  }
  fn_8228ABB8(self, idx, b, p6, p7);
  *(int *)(slot + 0x6bc) = 1;
  fn_8251FA58(b);
  fn_8251FA58(a);
  fn_82230300(L.str, 1, 0);
}
