typedef struct Inner_8271D8E0 { char pad44[0x44]; char f44[0x248]; int f28c; } Inner_8271D8E0;
typedef struct Obj_8271D8E0 { char pad[0x78]; Inner_8271D8E0 *inner; } Obj_8271D8E0;
typedef struct D4_8271D8E0 { double d[4]; } D4_8271D8E0;
extern void *fn_826B32D0(Obj_8271D8E0 *, int, void *, int, int);
extern void fn_827451A8(void *, Obj_8271D8E0 *, D4_8271D8E0 *);
extern void fn_82696BC8(unsigned char *, void *);
extern void fn_826824B0(void *);

unsigned char *fn_8271D8E0(unsigned char *out, Obj_8271D8E0 *o, float *v)
{
  void *h;
  D4_8271D8E0 d;
  float t0, t1, t2, t3;

  *out = 0;
  h = fn_826B32D0(o, o->inner->f28c, o->inner->f44 - 0, 0, -1);
  t3 = v[3];
  t2 = v[2];
  t1 = v[1];
  t0 = v[0];
  d.d[3] = t3;
  d.d[2] = t2;
  d.d[0] = t0;
  d.d[1] = t1;
  fn_827451A8(h, o, &d);
  fn_82696BC8(out, h);
  if (h != 0) {
    fn_826824B0(h);
  }
  return out;
}
