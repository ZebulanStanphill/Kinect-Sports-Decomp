extern void fn_82D04B20(int);
extern void fn_82D04C78(int, const char *);
extern void fn_82D056B8(int, const char *, ...);
extern char lbl_82196582[];

typedef struct { unsigned key; unsigned val; } Pair_82E04BC8;
typedef struct { int pad[2]; Pair_82E04BC8 *items; int count; } Self_82E04BC8;

static unsigned char NeedsQuote(const char *s)
{
  char c = *s;
  while (c != 0) {
    if (c <= 0x20 || c == '=' || c == ';')
      return 1;
    s++;
    c = *s;
  }
  return 0;
}

void fn_82E04BC8(Self_82E04BC8 *self, int out)
{
  int i;
  const char *k;
  const char *v;
  const char *q1;
  const char *q2;

  fn_82D04B20(out);
  for (i = 0; i < self->count; i++) {
    k = (const char *)(self->items[i].key & ~1u);
    v = (const char *)(self->items[i].val & ~1u);
    q1 = NeedsQuote(k) ? "\"" : lbl_82196582;
    q2 = NeedsQuote(v) ? "\"" : lbl_82196582;
    fn_82D056B8(out, "%s%s%s=%s%s%s", q1, k, q1, q2, v, q2);
    if (i < self->count - 1)
      fn_82D04C78(out, "; ");
  }
}
