typedef struct V2_82744648 { double x, y; } V2_82744648;
typedef struct Ctx_82744648 { char pad[0x78]; char sub[8]; int pad2[0x288 / 4 - 0x20]; void *heap; } Ctx_82744648;
typedef struct Self_82744648 { int pad0; void *f4; char *f8; int pad1[3]; Ctx_82744648 *ctx; int count; } Self_82744648;
extern void *fn_8267B890(void *, int, int);
extern void *fn_82744378(void *, void *);
extern void *fn_826957D0(void *, int);
extern void *fn_82696958(void *, void *);
extern unsigned char fn_82695468(void *, int);
extern void fn_826954C0(void *, const char *, int, int);
extern void fn_82743CD8(void *, void *, V2_82744648 *);
extern void fn_82743C08(void *, void *, V2_82744648 *);
extern void fn_82743888(void *, void *, V2_82744648 *);
extern void fn_82743808(void *, void *, void *);
extern void fn_82696BC8(void *, void *);
extern void fn_826824B0(void *);
extern char lbl_831F12E8[];

void fn_82744648(Self_82744648 *self)
{
  void *obj;
  void *p0;
  unsigned char done;
  V2_82744648 a, b;
  void *o;

  o = fn_8267B890(*(void **)(*(int *)((char *)self->ctx + 0x78) + 0x288), 0x30, 0);
  if (o != 0) obj = fn_82744378(o, self->ctx);
  else obj = 0;
  done = 0;
  if (self->count > 0) {
    p0 = fn_82696958(fn_826957D0(self, 0), self->ctx);
    if (p0 != 0) {
      if (!fn_82695468(self, 0x10)) {
        fn_826954C0(self, "Point", 0, 0);
        goto cleanup;
      }
      fn_82743CD8(self->f8 ? self->f8 - 0x10 : 0, self->ctx, &a);
      fn_82743C08(self->ctx, p0, &b);
      { V2_82744648 n; n.x = -b.x; n.y = -b.y; a.x = n.x + a.x; a.y = n.y + a.y; }
      fn_82743888(obj, self->ctx, &a);
      done = 1;
    }
  }
  if (!done) {
    fn_82743808(obj, (char *)self->ctx + 0x78, lbl_831F12E8);
  }
  fn_82696BC8(self->f4, obj);
cleanup:
  if (obj != 0) fn_826824B0(obj);
}
