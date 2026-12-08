extern void fn_82936290(char *, unsigned int, const char *);
extern int fn_82F65B18(const char *);

void fn_82937420(const char *s, char *o1, unsigned int c1, char *o2, unsigned int c2,
                 int *type, int *idx)
{
  const char *p = s;
  char c;

  *o1 = 0;
  *o2 = 0;
  *type = 0;
  *idx = 0;
  if (*s == '.') {
    const char *q = s + 1;
    p = q;
    *type = 1;
    c = s[1];
    while (c != '.' && c != '[' && c != 0) {
      p++;
      c = *p;
    }
    if (c1 <= 0x7fffffff) {
      fn_82936290(o1, c1, q);
    }
    o1[p - s - 1] = 0;
  } else {
    if (*s == '[') {
      p = s + 1;
      *type = 2;
      *idx = fn_82F65B18(p);
      c = s[1];
      while (c != ']') {
        if (c == 0) goto done;
        p++;
        c = *p;
      }
      if (c != 0) {
        p++;
      }
    } else {
      *type = 0;
      c = *p;
      while (c != '.' && c != '[' && c != 0) {
        p++;
        c = *p;
      }
    }
done:
    if (c1 <= 0x7fffffff) {
      fn_82936290(o1, c1, s);
    }
    o1[p - s] = 0;
  }
  if (c2 <= 0x7fffffff) {
    fn_82936290(o2, c2, p);
  }
}
