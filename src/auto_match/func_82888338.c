typedef struct {
  char pad[0x13fc];
  int count;
  int base;
} Mgr_82888338;

extern void fn_828886B8(void);
extern Mgr_82888338 *fn_82887E90(void *p);
extern char lbl_83212A50[];

void fn_82888338(void)
{
  Mgr_82888338 *g;
  int n;
  int base;
  int *q;
  int i, k, j;
  int a, b;

  fn_828886B8();
  g = fn_82887E90(lbl_83212A50);
  n = g->count;
  if (n > 0) {
    base = g->base;
    do {
      q = (int *)(base + 0x194);
      i = 0x33;
      do {
        q[-0x32] = 0;
        q++;
        *q = 0;
        i--;
      } while (i != 0);
      k = 0x2ca;
      do {
        j = 0;
        i = 0x33;
        do {
          a = k - 0x231 + j;
          b = k + j;
          j++;
          *(int *)(base + a * 4) = 0;
          *(int *)(base + b * 4) = 0;
          i--;
        } while (i != 0);
        k += 0x33;
      } while (k < 0x4fb);
      n--;
      base += 0x13ec;
    } while (n != 0);
  }
}
