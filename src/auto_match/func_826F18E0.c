struct R;
typedef struct { struct { void *p0; struct R *(*f4)(void *, void *); } *vt; } Rv;
typedef struct R { struct { void *p0; void *p4; void (*f8)(struct R *, void *); } *vt; } R;
typedef struct { const char *data; unsigned int len; } SV;
typedef struct { const char *data; unsigned int pos; } Scan;
typedef struct PP { char pad[0x14]; Rv *f14; } PP;
typedef struct { int p0; PP *pp; int p8; } Par;
typedef struct { PP *pp; Scan *scan; void *par; } Ctx;
extern void fn_826F0610(PP *, Par *, R *, int);
void fn_826F18E0(Par *p, SV *s)
{
  R *res = 0;
  Scan scan;
  SV rest;
  Ctx ctx;
  PP *pp;
  unsigned int n;
  unsigned int pos = 0;
  const char *d = s->data;
  rest.data = 0;
  rest.len = 0;
  if (s->len != 0) {
    do {
      char c = d[pos];
      if (c == 0 || c == ':') break;
      pos++;
    } while (pos < s->len);
  }
  pp = p->pp;
  scan.data = d;
  scan.pos = pos;
  if ((int)pp->f14 != 0) {
    ctx.pp = pp;
    ctx.scan = &scan;
    ctx.par = (char *)p + 0xc;
    res = pp->f14->vt->f4(pp->f14, &ctx);
  }
  n = scan.pos + 1;
  if (s->len < n) n = s->len;
  {
    SV t;
    t.data = s->data + n;
    t.len = s->len - n;
    rest = t;
  }
  if (res != 0) {
    if (s->len - n != 0) res->vt->f8(res, &rest);
    fn_826F0610(p->pp, p, res, 1);
  }
}
