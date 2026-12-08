typedef struct { char *p; unsigned n; } Str_826F0360;
extern int isdigit(int c);
extern int fn_82F65B18(const char *s);

int fn_826F0360(Str_826F0360 *s, int def, char delim)
{
  unsigned i = 0;
  char *p = s->p;
  unsigned j, n, k;
  for (; i < s->n; i++) {
    if (p[i] == 0 || p[i] == delim) break;
  }
  if (i != 0 && p != 0 && isdigit(*p) != 0) {
    for (j = 1; j < i; j++) {
      if (isdigit(p[j]) == 0) break;
    }
    n = s->n;
    k = j;
    if (n < j) k = n;
    s->n = n - k;
    s->p = s->p + k;
    return fn_82F65B18(p);
  }
  return def;
}
