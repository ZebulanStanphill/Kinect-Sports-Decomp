struct VT_82A8B0B0 { int p0; void (*f4)(void *); };
struct Dv_82A8B0B0 { struct VT_82A8B0B0 *vt; };
struct O_82A8B0B0 { void *vt; struct Dv_82A8B0B0 *dev; unsigned f8; void *handle; int f10, f14, f18, f1c; };
struct L_82A8B0B0 { unsigned out; unsigned cbMax; struct { unsigned a, b; } ctx; };
extern char lbl_820D1708[];
extern int LDICreateDecompression(unsigned *, void *, int, int, unsigned, unsigned *, void **);
extern void LDIDestroyDecompression(void *);
struct O_82A8B0B0 *fn_82A8B0B0(struct O_82A8B0B0 *o, struct Dv_82A8B0B0 *dev, unsigned size, unsigned n)
{
  struct L_82A8B0B0 l;
  unsigned sz;
  o->dev = dev;
  o->handle = 0;
  o->vt = lbl_820D1708;
  sz = (n + 0xf) & 0xfffffff0;
  o->f8 = sz;
  o->f10 = 0;
  o->f14 = 0;
  o->f18 = 0;
  o->f1c = 0;
  if (size >= 0x1ca0f) {
    l.out = 0x9800;
    l.ctx.a = 0x8000;
    l.ctx.b = 0x8000;
    l.cbMax = 0x8000;
    if (LDICreateDecompression(&l.cbMax, &l.ctx, 0, 0, sz + 0x11800, &l.out, &o->handle) == 0) {
      if (l.out >= 0x9800 && l.cbMax >= 0x8000) goto done;
      LDIDestroyDecompression(o->handle);
    }
    o->handle = 0;
  }
done:
  o->dev->vt->f4(o->dev);
  return o;
}
