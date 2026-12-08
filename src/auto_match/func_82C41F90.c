extern int lbl_820F9000[][16];
extern void fn_82C41E28(void *ctx, int *c, int k, int *a, int n, int *b,
                        int *pn);
extern void fn_82C41CA0(void *ctx, int *c, int k, int *a, int n, int *b,
                        int *pn);

void fn_82C41F90(void *ctx, const unsigned char *bits, int *dst, int *out,
                 int len) {
  int n;
  int c[3];
  int a[100];
  int i;
  int h;

  c[2] = 0x40000000;
  c[0] = 0x40000000;
  a[1] = 0x8000000;
  n = 2;
  a[0] = 0x8000000;
  for (i = 0; i < len; i += 2) {
    c[1] = lbl_820F9000[i][bits[i]];
    fn_82C41E28(ctx, c, 3, a, n, a, &n);
  }
  h = len / 2;
  for (i = 1; i <= h; i++) {
    dst[i] = a[i];
  }
  a[0] = 0x8000000;
  a[2] = 0x8000000;
  n = 3;
  a[1] = lbl_820F9000[1][bits[1]] >> 3;
  for (i = 3; i < len; i += 2) {
    c[1] = lbl_820F9000[i][bits[i]];
    fn_82C41CA0(ctx, c, 3, a, n, a, &n);
  }
  for (i = 1; i <= h; i++) {
    out[i] = a[i] - a[i - 1];
  }
}
