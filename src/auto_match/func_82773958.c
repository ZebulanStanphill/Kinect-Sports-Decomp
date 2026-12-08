typedef struct {
  char *data;       /* 0 */
  unsigned len;     /* 4 */
  char *inl;        /* 8 */
  unsigned cap;     /* 0xc */
} WStr_82773958;
extern unsigned char *fn_8267B890(void *, unsigned, int);
extern void fn_8267BE38(void *);
extern void *memcpy(void *, const void *, unsigned);
extern void *lbl_831E7E64;

int fn_82773958(WStr_82773958 *s, unsigned n)
{
  unsigned char *p;
  if (n > s->len && n >= s->cap) {
    p = fn_8267B890(lbl_831E7E64, n * 2 + 2, 0);
    if (p != 0) {
    if (s->data != 0) {
      memcpy(p, s->data, (s->len + 1) * 2);
    }
    *(unsigned short *)(p + n * 2) = 0;
    if (s->data != s->inl && s->data != 0) {
      fn_8267BE38(s->data);
    }
    s->data = (char *)p;
    } else return 0;
  } else if (s->data != 0) {
    *(unsigned short *)(s->data + n * 2) = 0;
  }
  s->len = n;
  return 1;
}
