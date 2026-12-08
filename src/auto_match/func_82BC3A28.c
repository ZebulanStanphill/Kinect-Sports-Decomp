typedef struct Obj_82BC3A28 {
  void *vt; int f4; int f8; int fc; int f10; int f14; int f18; void *f1c;
  char pad[0x18]; int f38; char pad2[0x14]; int f50;
} Obj_82BC3A28;
typedef struct Src_82BC3A28 { char pad[0xc]; int fc; char pad2[0x10]; int f20; } Src_82BC3A28;
extern unsigned int lbl_820E40A0;
extern Obj_82BC3A28 *fn_82BC33B0(void *, int, void *);
void fn_82BC3A28(Obj_82BC3A28 *self, Src_82BC3A28 *src, void *ctx)
{
  Obj_82BC3A28 *p = fn_82BC33B0(self, 0x76, ctx);
  p->f10 = 1;
  p->vt = &lbl_820E40A0;
  p->f50 = src->f20;
  self->f38 = src->fc;
  self->f1c = src;
  self->f14 = 0;
  *((unsigned char *)src + 0x1c) = 1;
}
