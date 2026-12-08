extern char *fn_82FA5060(unsigned, int);
extern void fn_82A1DDC0(char *, int, int);
extern unsigned lbl_831BC770;
typedef struct { int a, b, c; } E12;
typedef struct { int p0, p4; E12 *tab; } Obj;
int fn_8304EA78(Obj *o, int idx, int src, int len)
{
  char *s = fn_82FA5060(lbl_831BC770, len + 1);
  if (s != 0) {
    fn_82A1DDC0(s, src, len);
    s[len] = 0;
    o->tab[idx].c = (int)s;
    return 1;
  }
  return 0x34;
}
