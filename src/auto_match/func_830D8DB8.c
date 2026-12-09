typedef struct {
  unsigned __int64 buf;
  int count;
  unsigned char *p;
  unsigned char *end;
} BitRd_830D8DB8;

extern unsigned int fn_82C4E3B0(BitRd_830D8DB8 *);

void fn_830D8DB8(BitRd_830D8DB8 *s) {
  unsigned char *p;
  int n;
  unsigned int r;
  do {
    p = s->p;
    if (p < s->end - 4) {
      unsigned __int64 v = p[0];
      v = v * 0x100 + p[1];
      v = v * 0x100 + p[2];
      v = v * 0x100 + p[3];
      v = v * 0x100 + p[4];
      v = v * 0x100 + p[5];
      n = s->count;
      s->buf = (v << (__int64)(-n)) + s->buf;
      s->p = p + 6;
      s->count = n + 0x30;
      return;
    }
    r = fn_82C4E3B0(s);
  } while (r == 1);
}
