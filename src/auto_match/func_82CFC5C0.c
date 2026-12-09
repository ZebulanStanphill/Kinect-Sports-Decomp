extern void *memcpy(void *, const void *, unsigned);

typedef struct Arr_82CFC5C0 {
  int *data;
  int n;
} Arr_82CFC5C0;

typedef struct Str_82CFC5C0 {
  char *data;
  int len;
} Str_82CFC5C0;

void fn_82CFC5C0(char *dst, char *src, int total, Str_82CFC5C0 *sa,
                 Str_82CFC5C0 *sb, Arr_82CFC5C0 *arr) {
  int sp = 0;
  int a = sa->len - 1;
  int dp = 0;
  int b = sb->len - 1;
  int i;
  for (i = 0; i < arr->n; i++) {
    int seg;
    if (i == 0)
      seg = arr->data[0];
    else
      seg = arr->data[i] - arr->data[i - 1] - a;
    memcpy(dst + dp, src + sp, seg);
    dp += seg;
    sp = seg + a + sp;
    memcpy(dst + dp, sb->data, b);
    dp = b + dp;
  }
  memcpy(dst + dp, src + sp, total - arr->data[arr->n - 1] - a);
}
