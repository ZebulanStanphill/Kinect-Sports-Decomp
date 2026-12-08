typedef struct Q_827175C0 Q_827175C0;
typedef struct Child_827175C0 Child_827175C0;
typedef struct Ctx_827175C0 Ctx_827175C0;
typedef struct Sink_827175C0 Sink_827175C0;
typedef struct F6_827175C0 { float f[6]; } F6_827175C0;
typedef struct B20_827175C0 { char b[0x20]; } B20_827175C0;
typedef struct Elem_827175C0 { int flag; char pad4[0x44]; unsigned char f48; char pad49[3]; } Elem_827175C0;
typedef struct { void *s[2]; void *f8; int (*fc)(Child_827175C0 *); char pad[0x1c - 0x10]; void (*f1c)(Child_827175C0 *, int); char pad20[0x60 - 0x20]; void (*f60)(Child_827175C0 *, Ctx_827175C0 *); } ChildVT_827175C0;
struct Child_827175C0 { ChildVT_827175C0 *vt; };
typedef struct { char pad[0x2c]; void (*f2c)(Sink_827175C0 *, int); void (*f30)(Sink_827175C0 *); } SinkVT_827175C0;
struct Sink_827175C0 { SinkVT_827175C0 *vt; };
typedef struct Hold_827175C0 { char pad[0xc]; Sink_827175C0 *h; } Hold_827175C0;
struct Ctx_827175C0 {
  Hold_827175C0 *w0;
  char pad4[0x20 - 4];
  int w20;
  char pad24[0x40 - 0x24];
  F6_827175C0 *w40;
  B20_827175C0 *w44;
};
struct Q_827175C0 { char pad[0x18]; Elem_827175C0 *elems; unsigned count; };
typedef struct Obj_827175C0 Obj_827175C0;
typedef struct { char pad[0xf4]; void (*ff4)(Obj_827175C0 *); } ObjVT_827175C0;
struct Obj_827175C0 {
  ObjVT_827175C0 *vt;
  char pad4[0x24 - 4];
  char w24[0x20];
  char w44[0x38];
  struct { char pad[0x1c]; int w1c; } *w7c;
  char pad7c[0x9c - 0x80];
  Q_827175C0 *w9c;
  char pada0[4];
  Child_827175C0 **kids;
  char padA8[0xb8 - 0xa8];
  int mode;
};
extern int fn_8268CEC0();
extern int fn_8268D5D8();
extern void *memcpy(void *, const void *, unsigned);

void fn_827175C0(Obj_827175C0 *o, Ctx_827175C0 *c)
{
  unsigned n;
  int save20;
  F6_827175C0 *save40;
  B20_827175C0 *save44;
  Sink_827175C0 *sink;
  SinkVT_827175C0 *svt;
  unsigned off, koff;
  Elem_827175C0 *e;
  Child_827175C0 *k;
  unsigned char ok;
  F6_827175C0 fl;
  B20_827175C0 buf;
  int v, fv;

  if (o->w9c->count != 0) {
    n = 0;
    save20 = c->w20;
    save40 = c->w40;
    save44 = c->w44;
    c->w20 = o->w7c->w1c + 0x18;
    sink = c->w0->h;
    if (o->w9c->count > 0) {
      koff = 0; off = 0;
      do {
        e = (Elem_827175C0 *)((char *)o->w9c->elems + off);
        k = *(Child_827175C0 **)(koff + (int)o->kids);
        if (k != 0) {
          if ((o->mode == 0 && (e->f48 & 8)) || (o->mode == 1 && (e->f48 & 2)) || (o->mode == 2 && (e->f48 & 4))) ok = 1;
          else ok = 0;
          if (ok) {
            fl.f[0] = save40->f[0];
            fl.f[1] = save40->f[1];
            fl.f[2] = save40->f[2];
            fl.f[3] = save40->f[3];
            fl.f[4] = save40->f[4];
            fl.f[5] = save40->f[5];
            fn_8268CEC0(&fl, o->w44);
            c->w40 = &fl;
            memcpy(&buf, save44, 0x20);
            fn_8268D5D8(&buf, o->w24);
            c->w44 = &buf;
            fv = e->flag;
            if (fv != 0) k->vt->f1c(k, fv);
            svt = sink->vt;
            v = k->vt->fc(k);
            svt->f2c(sink, v);
            k->vt->f60(k, c);
            sink->vt->f30(sink);
          }
        }
        n++;
        off += 0x4c;
        koff += 4;
      } while (n < o->w9c->count);
    }
    c->w20 = save20;
    c->w40 = save40;
    c->w44 = save44;
    o->vt->ff4(o);
  }
}
