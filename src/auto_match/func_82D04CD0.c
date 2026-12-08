typedef struct { char *data; int len; unsigned int cap; } S;
typedef struct { int p[3]; void *alloc; } G;
extern void *memset(void *, int, unsigned int);
extern int fn_82CFBE40(const char *);
extern G *fn_82CE5410(void);
extern void fn_82CE6310(void *, S *, int, int);
extern void fn_82CFC050(char *, const char *, int);
void fn_82D04CD0(S *s, const char *a1, const char *a2, const char *a3, const char *a4, const char *a5, const char *a6)
{
  int lens[6];
  const char *args[7];
  int j = 0, i = 0, base, total, newlen, n, len;
  G *g; void *al;
  const char *cur;
  args[0] = a1; args[1] = a2; args[2] = a3; args[3] = a4; args[4] = a5; args[5] = a6; args[6] = 0;
  memset(lens, 0, 24);
  base = s->len - 1;
  total = base;
  if (a1 != 0) {
    cur = a1;
    do {
      len = fn_82CFBE40(cur);
      lens[j] = len;
      j++;
      total += len;
      cur = args[j];
    } while (cur != 0);
  }
  newlen = total + 1;
  g = fn_82CE5410();
  al = g->alloc;
  n = s->cap & 0x3fffffff;
  if (n < newlen) {
    n = n << 1;
    if (newlen >= n) n = newlen;
    fn_82CE6310(al, s, n, 1);
  }
  s->len = newlen;
  s->data[total] = 0;
  if (a1 != 0) {
    cur = a1;
    do {
      len = lens[i];
      fn_82CFC050(s->data + base, cur, len);
      i++;
      base += len;
      cur = args[i];
    } while (cur != 0);
  }
}
