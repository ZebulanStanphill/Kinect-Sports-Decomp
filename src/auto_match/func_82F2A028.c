typedef struct Obj_82F2A028 {
  char pad0[0x60c];
  int f60c;
  int f610;
  unsigned f614;
  char pad618[0x97c - 0x618];
  int f97c;
  char pad980[0xa0c - 0x980];
  int fa0c;
  char pad_a10[0xaf0 - 0xa10];
  int faf0;
  char pad_af4[0xe10 - 0xaf4];
  int fe10;
  int fe14;
  char pade18[0x1ebc - 0xe18];
  int h;
} Obj_82F2A028;

extern void fn_82F02410(int, int, int);

void fn_82F2A028(Obj_82F2A028 *p)
{
  unsigned n = 0;
  int m;
  unsigned x;
  int h, start, len;

  while ((unsigned)p->fe10 >> n > 1)
    n = n + 1;
  p->f610 = n + 1;
  m = 0;
  while ((unsigned)p->fe14 >> m > 1)
    m = m + 1;
  m = m + 1;
  p->f60c = m;
  if ((int)(n + 1) < 3)
    p->f610 = 3;
  if (p->f614 < 8 ||
      (((p->faf0 != 0 && p->faf0 != 4) || p->fa0c != 0) && p->f97c != 0)) {
    h = p->h;
    len = 3;
    start = m;
    if (m >= 8) {
      fn_82F02410(h, 0, 3);
      h = p->h;
      len = 2;
      start = p->f60c - 8;
    }
  } else {
    if (m < 2)
      p->f60c = 2;
    h = p->h;
    if (p->f60c >= 8) {
      len = 6;
      start = 0;
    } else {
      len = p->f60c - 1;
      start = 1;
    }
  }
  fn_82F02410(h, start, len);
  fn_82F02410(p->h, p->f610 - 3, 2);
}
