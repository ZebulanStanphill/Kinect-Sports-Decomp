extern int fn_82586A48();
typedef struct N { short a; char s[0x40]; } N;
void fn_82558210(N *o, void *name)
{
  int diff = fn_82586A48(name) - (int)o->s;
  char *p = o->s;
  char *end = p + 0x40;
  char c;
  do {
    if (p >= end) break;
    c = p[diff];
    *p = c;
    p++;
  } while (c != 0);
  if (p == end) {
    p[-1] = 0;
  }
}
