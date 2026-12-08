typedef struct { float l, t, r, b; } Rect;
typedef struct Part { char p0[0x48]; unsigned char fl; char p49[3]; } Part;
typedef struct Parts { char p0[0x18]; Part *items; unsigned count; } Parts;
typedef struct Obj { void **vt; char p4[0x98]; Parts *parts; char pa0[0x18]; int mode; } Obj;

Rect *fn_827183C8(Rect *out, Obj *o, int arg)
{
  unsigned i;
  int any = 0;
  Parts *ps = o->parts;
  unsigned n = ps->count;
  out->l = 0.0f; out->t = 0.0f; out->r = 0.0f; out->b = 0.0f;
  i = 0;
  if (n > 0) do {
    Part *p = (Part *)((char *)ps->items + i * 0x4c);
    int ok;
    if ((o->mode == 0 && (p->fl & 8) != 0) || (o->mode == 1 && (p->fl & 2) != 0) || (o->mode == 2 && (p->fl & 4) != 0)) ok = 1; else ok = 0;
    if ((unsigned char)ok != 0) {
      char buf[16];
      Rect *r = ((Rect *(*)(char *, Obj *, int, unsigned))o->vt[0x13c / 4])(buf, o, arg, i);
      float l = r->l, rr = r->r, t = r->t, b = r->b;
      int empty;
      if (rr == l && b == t) empty = 1; else empty = 0;
      if ((unsigned char)empty == 0) {
        if ((unsigned char)any == 0) { out->b = b; any = 1; }
        else {
          if (!(out->l > l)) l = out->l;
          if (out->r > rr) rr = out->r;
          if (!(out->t > t)) t = out->t;
          if (!(out->b > b)) b = out->b;
          out->b = b;
        }
        out->r = rr; out->t = t; out->l = l;
      }
    }
    i++;
    ps = o->parts;
  } while (i < ps->count);
  return out;
}
