typedef struct Lex_828FB948 { int pad0; char *end; int pad1[5]; int line; int pad2[2]; unsigned flags; int f2c; int f30; } Lex_828FB948;
extern void fn_828FA8D8(int, void *, int, const char *);
extern int fn_828FB358(Lex_828FB948 *, char *, char *);
extern unsigned char *fn_829301D0(int, int, int);

int fn_828FB948(Lex_828FB948 *lx, char *s, unsigned char **out)
{
  char *end;
  char **endp = &lx->end;
  char close;
  char ch;
  char *p;
  char *q;
  char *a;
  char *b;
  unsigned char *dst;
  char *tmp;
  int n;
  int buf[8];

  end = lx->end;
  if (s >= end)
    goto fail;
  close = *s;
  if (close != '"') {
    if (close != '<')
      goto fail;
    if ((lx->flags & 8) == 0)
      goto fail;
    close = '>';
  }
  p = s + 1;
  q = p;
  if (p < end) {
    a = s + 2;
    do {
      ch = *q;
      if (close == ch || ch == '\n')
        break;
      if (ch == '\\' && (lx->flags & 4) == 0) {
        q = q + 1;
        a = a + 1;
        if (q < end) {
          if (*q != '\n') {
            if (*q != '\r' || a >= end || *a != '\n')
              goto next;
            q = q + 1;
            a = a + 1;
          }
          lx->line = lx->line + 1;
        }
      }
next:
      q = q + 1;
      a = a + 1;
    } while (q < *endp);
  }
  if (q >= end) {
    q = end;
    fn_828FA8D8(lx->f30, (char *)lx + 8, 0x3ee, "string continues past end of file");
  } else if (*q == '\n') {
    fn_828FA8D8(lx->f30, (char *)lx + 8, 0x3ed, "string continues past end of line");
  }
  dst = fn_829301D0(lx->f2c, (int)q - (int)s, 1);
  if (dst == 0)
    goto fail;
  *out = dst;
  for (;;) {
    b = p + 1;
    if (b < q) {
      a = p + 2;
      do {
        if (*p != '\\' || (lx->flags & 4) != 0)
          break;
        if (*b == '\n') {
          p = p + 2;
          a = a + 2;
          b = b + 2;
        } else {
          if (*b != '\r' || a >= q || *a != '\n')
            break;
          p = p + 3;
          a = a + 3;
          b = b + 3;
        }
      } while (b < q);
    }
    if (p >= q) {
      *dst = 0;
      return ((int)q - (int)s) + 1;
    }
    n = fn_828FB358(lx, p, buf);
    p = p + n;
    *dst = (char)buf[0];
    dst++;
  }
fail:
  return 0;
}
