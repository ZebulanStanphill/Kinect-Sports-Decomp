typedef struct Ctx_828FB560 { int pad0; char *end; char pad8[0x20]; unsigned int flags; } Ctx_828FB560;
typedef struct Pair_828FB560 { int a; unsigned int b; int c[2]; } Pair_828FB560;
extern int isalpha(int);
extern void *memcpy(void *, const void *, unsigned int);
extern unsigned int fn_828FB270(Ctx_828FB560 *, char *, unsigned int *);
extern unsigned int fn_828FA0E0(Ctx_828FB560 *, char *, unsigned int *);
extern int fn_828F0170(void *, int, Pair_828FB560 *);

unsigned int fn_828FB560(Ctx_828FB560 *c, char *s, unsigned int *out)
{
  unsigned int n;
  char *p;
  char *q;
  unsigned int val;
  unsigned int v;
  Pair_828FB560 t;
  char buf[0x20];

  if ((c->flags & 2) != 0 && s + 1 < c->end && isalpha(*(unsigned char *)s) != 0 &&
      isalpha(*(unsigned char *)(s + 1)) != 0 && (q = s + 2) < c->end && *q == '.') {
    p = q + 1;
    n = fn_828FB270(c, p, &val);
    if (n != 0 && val <= 0xff) {
      q = p + n;
      if (q < c->end && *q == '.') {
        p = q + 1;
        n = fn_828FB270(c, p, &val);
        if (n == 0) {
          n = fn_828FA0E0(c, p, &val);
          v = 0;
        } else {
          v = val;
        }
        if (n != 0 && v <= 0xff) {
          q = p + n;
          n = q - s;
          if (n < 0x20) {
            memcpy(buf, s, n);
            buf[n] = 0;
            if (fn_828F0170(buf, 1, &t) >= 0) {
              *out = t.b;
              return n;
            }
          }
        }
      }
    }
  }
  return 0;
}
