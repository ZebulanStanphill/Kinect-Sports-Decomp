extern "C" unsigned char fn_827B56E0(void *, int, unsigned);
extern "C" void fn_827B5FA8(void *, unsigned, int);
struct Src_827B7580 { int v[6]; unsigned key; };
struct Dst_827B7580 { int v[6]; };
struct Iface_827B7580 {
  virtual void V0();
  virtual void V1();
  virtual void V2();
  virtual void V3(int a, int n, Dst_827B7580 *buf, void *p);
};
struct Slot_827B7580 { Iface_827B7580 *obj; int p4, p8, pc; unsigned m10; };
struct Obj_827B7580 {
  char pad0[8];
  unsigned count;
  char pad1[0x1c - 0xc];
  unsigned m1c;
  char pad2[0x28 - 0x20];
  Src_827B7580 **chunks;
  Dst_827B7580 *vec;
  unsigned m30;
  char pad3[4];
  Slot_827B7580 slots[32];
  void *m2b8;
  char pad4[0x2c4 - 0x2bc];
  int m2c4, m2c8, m2cc;
};
extern "C" void fn_827B7580(Obj_827B7580 *o, int p2)
{
  unsigned j = 0;
  if (o->count > 0) {
    Slot_827B7580 *s = o->slots;
    do {
      if (s->m10 != 0) {
        if (fn_827B56E0(o, p2, j) != 0) {
          unsigned u = s->m10;
          Dst_827B7580 **vp = &o->vec;
          unsigned *p30 = &o->m30;
          int n;
          unsigned i;
          void *r7;
          fn_827B5FA8(vp, u, 0x20);
          *p30 = u;
          n = 0;
          i = 0;
          if (o->m1c > 0) {
            int off = 0;
            do {
              Src_827B7580 *e = (Src_827B7580 *)((char *)o->chunks[i >> 6] + (i & 0x3f) * 0x1c);
              if (e->key == j) {
                Dst_827B7580 *d = (Dst_827B7580 *)(off + (int)*vp);
                n++;
                off += 0x18;
                int u1 = e->v[0];
                int u2, u3, u4;
                d->v[1] = e->v[1];
                d->v[0] = u1;
                u1 = e->v[4];
                u2 = e->v[3];
                u3 = e->v[5];
                d->v[2] = e->v[2];
                d->v[3] = u2;
                d->v[4] = u1;
                d->v[5] = u3;
              }
              i++;
            } while (i < o->m1c);
          }
          r7 = o->m2b8 != 0 ? (char *)o->m2b8 + 8 : 0;
          s->obj->V3(0, n, *vp, r7);
        }
        s->m10 = 0;
      }
      j++;
      s++;
    } while (j < o->count);
  }
  o->m1c = 0;
  o->m2c4 = 0;
  o->m2c8 = 0;
  o->m2cc = 0;
}