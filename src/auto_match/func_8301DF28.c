extern int fn_8301BCA0(void *, int);
extern int fn_8301BEA0(void *, void *);
extern void fn_8301CFE8(void *, int);
typedef struct Inner_8301DF28 { char pad[0xfc]; int ffc; } Inner;
typedef struct Self_8301DF28 { char pad[0xc]; Inner *f0c; void *f10; } Self;
typedef struct Opt_8301DF28 { char pad[0xda]; unsigned char fda; char pad2[0x59]; int f134; } Opt;
int fn_8301DF28(Self *s, Opt *o)
{
  int r = fn_8301BCA0(s, s->f0c->ffc);
  int lim = 0x400;
  if ((o->fda & 2) != 0) lim = 8;
  if (r != 0x3f) {
    if (r == 1) {
      if (o->f134 < lim) {
        if (fn_8301BEA0(s, s->f0c) == 1) return 1;
      } else return 0x3f;
    }
    fn_8301CFE8(s->f0c, 1);
    s->f0c = s->f10;
    s->f10 = 0;
    return 2;
  }
  return 0x3f;
}
