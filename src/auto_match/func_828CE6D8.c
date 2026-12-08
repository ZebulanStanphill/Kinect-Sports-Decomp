typedef struct Sub_828CE6D8 { int pad; } Sub_828CE6D8;
typedef struct In_828CE6D8 { int b; int c; Sub_828CE6D8 sub; } In_828CE6D8;
typedef struct El_828CE6D8 { int a; In_828CE6D8 in; } El_828CE6D8;
extern void fn_828CCD48(Sub_828CE6D8 *s, void *a, void *b);
extern void fn_828CE118(Sub_828CE6D8 *d, Sub_828CE6D8 *s);
void fn_828CE6D8(void *alloc, El_828CE6D8 *d, El_828CE6D8 *s)
{
  char tmp[8];
  In_828CE6D8 *di;
  In_828CE6D8 *si;
  if (d != 0) {
    di = &d->in; d->a = s->a; di->b = s->in.b; di->c = s->in.c; si = &s->in; fn_828CCD48(&di->sub, tmp, tmp); fn_828CE118(&di->sub, &si->sub);
  }
}
