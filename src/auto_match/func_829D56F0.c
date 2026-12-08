typedef struct Entry_829D56F0 {
  unsigned int a;
  unsigned int b;
} Entry_829D56F0;

typedef struct State_829D56F0 {
  int type;                /* 0x00 */
  int pad04[15];           /* 0x04 */
  unsigned int mask;       /* 0x40 */
  unsigned int bits[4];    /* 0x44 */
  int pad54[6];            /* 0x54 */
  int handle;              /* 0x6c */
  int pad70[3];            /* 0x70 */
  Entry_829D56F0 hist[16]; /* 0x7c */
  unsigned int idx;        /* 0xfc */
} State_829D56F0;

extern unsigned int fn_829DC450(int h);
extern unsigned int fn_829DDD98(int h);
extern unsigned char *lbl_832179FC;
void *memset(void *dst, int c, unsigned int n);

void fn_829D56F0(State_829D56F0 *p) {
  unsigned int a[4];
  unsigned int total[16];
  unsigned int matched[16];
  unsigned int andv;
  unsigned int orv;
  unsigned int mask;
  unsigned int best;
  unsigned int thr;
  Entry_829D56F0 *h;
  Entry_829D56F0 *e;
  int i;
  int j;

  a[0] = 0x7a;
  a[1] = fn_829DC450(p->handle);
  a[2] = fn_829DDD98(p->handle);
  a[3] = 0x1800;
  memset(total, 0, sizeof(total));
  memset(matched, 0, sizeof(matched));

  andv = 0;
  orv = 0;
  for (i = 0; i < 4; i++) {
    orv = a[i] | orv;
    andv = (p->bits[i] & a[i]) | andv;
  }
  h = p->hist;
  h[p->idx].b = andv;
  h[p->idx].a = orv;
  p->idx = (p->idx + 1) & 0xf;

  e = h;
  for (i = 0; i < 16; i++) {
    for (j = 0; j < 16; j++) {
      if ((e->a & 1) != 0) {
        if (((1 << j) & e->b) != 0) {
          matched[j]++;
        }
        total[j]++;
      }
    }
    e++;
  }

  mask = 0;
  thr = *(unsigned int *)(lbl_832179FC + 0x8f034);
  for (j = 0; j < 16; j++) {
    if (matched[j] > thr) {
      mask = (1 << j) | mask;
    }
  }

  if (mask == 0 && p->type == 6) {
    best = 0;
    for (j = 0; j < 16; j++) {
      if (matched[j] > best) {
        best = matched[j];
        mask = 1 << j;
      }
    }
  }
  p->mask = mask;
}
