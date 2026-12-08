extern int fn_826F0610();

typedef struct { char *p; unsigned int n; } Slice_826F14C8;
typedef struct { unsigned int u; unsigned char b; unsigned int w; } S60_826F14C8;
typedef struct Sink_826F14C8 Sink_826F14C8;
typedef struct { void *s0; void *(*f4)(void *, void *); void (*f8)(Sink_826F14C8 *, Slice_826F14C8 *); } SinkVt_826F14C8;
struct Sink_826F14C8 { SinkVt_826F14C8 *vt; };
typedef struct { Sink_826F14C8 *vt_obj; } Dummy_826F14C8;
typedef struct Fac_826F14C8 Fac_826F14C8;
typedef struct { void *s0; Sink_826F14C8 *(*f4)(Fac_826F14C8 *, void *); } FacVt_826F14C8;
struct Fac_826F14C8 { FacVt_826F14C8 *vt; };
typedef struct { char pad[0x14]; int fac; } Ctx_826F14C8;
typedef struct { Ctx_826F14C8 *ctx; Slice_826F14C8 **s; S60_826F14C8 *t; } S70_826F14C8;
typedef struct {
  char pad0[4];
  Ctx_826F14C8 *ctx;
  char pad8[4];
  unsigned char flags;
  char padd[3];
  Slice_826F14C8 sl;
} Obj_826F14C8;

void fn_826F14C8(Obj_826F14C8 *o, Slice_826F14C8 *in)
{
  Slice_826F14C8 s50;
  Slice_826F14C8 pair;
  S60_826F14C8 s60;
  S70_826F14C8 s70;
  unsigned int n;
  unsigned int k;
  unsigned int m;
  unsigned int rest;
  unsigned int rest2;
  unsigned int k2;
  unsigned int k3;
  char *p2;
  char *p3;
  Sink_826F14C8 *sink;
  unsigned char fl;
  char c;
  char *sp;

  n = in->n;
  sp = in->p;
  k = 0;
  if (n != 0) {
    do {
      c = sp[k];
      if (c == 0 || c == ':') break;
      k++;
    } while (k < n);
  }
  s50.p = sp;
  s50.n = k;
  if (sp != 0 && k != 0) {
    if (sp[0] == 's' && sp[1] == 'w') {
      m = k + 1;
      if (n < m) {
        m = n;
      }
      rest = n - m;
      p2 = sp + m;
      k2 = 0;
      if (rest != 0) {
        do {
          c = p2[k2];
          if (c == 0 || c == ':') break;
          k2++;
        } while (k2 < rest);
      }
      pair.p = p2;
      pair.n = k2;
      fl = o->flags;
      o->sl = pair;
      if ((fl & 0x80) == 0) {
        m = o->sl.n + 1;
        if (rest < m) {
          m = rest;
        }
        rest2 = rest - m;
        p3 = p2 + m;
        k3 = 0;
        if (rest2 != 0) {
          do {
            c = p3[k3];
            if (c == 0 || c == ':') break;
            k3++;
          } while (k3 < rest2);
        }
        pair.p = p3;
        pair.n = k3;
        o->sl = pair;
      }
      o->flags = fl | 0x40;
    } else {
      if (o->ctx->fac != 0) {
        s70.ctx = o->ctx;
        s60.b = 1;
        s60.u = o->flags >> 7;
        s60.w = 0;
        s70.s = (Slice_826F14C8 **)&s50;
        s70.t = &s60;
        sink = ((Fac_826F14C8 *)o->ctx->fac)->vt->f4((Fac_826F14C8 *)o->ctx->fac, &s70);
        if (sink != 0) {
          m = s50.n + 1;
          if (in->n < m) {
            m = in->n;
          }
          pair.n = in->n - m;
          pair.p = in->p + m;
          if (pair.n != 0) {
            sink->vt->f8(sink, &pair);
          }
          fn_826F0610(o->ctx, o, sink, 1);
        }
      }
    }
  }
}
