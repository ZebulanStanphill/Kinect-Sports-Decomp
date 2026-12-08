typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { float vector4_f32[4]; } __vector4;

typedef struct Slot_825C2AD8 {
  int pad0[3];
  void *first;    /* 0x0c */
  void *second;   /* 0x10 */
  int pad14;
} Slot_825C2AD8;

typedef struct Ctx_825C2AD8 {
  char pad0[0x220];
  Slot_825C2AD8 *slots;
} Ctx_825C2AD8;

typedef struct Obj_825C2AD8 {
  char pad0[0x4c];
  Ctx_825C2AD8 *ctx;
} Obj_825C2AD8;

extern const float lbl_82192730[7];
extern int lbl_83282260[4];
extern void *fn_82560100(void *context, void *target, __vector4 *position, float f, __vector4 *offset,
                       int c, int d, int e);

int fn_825C2AD8(Obj_825C2AD8 *self, void **out, unsigned char index, int second, __vector4 *offset, __vector4 *position)
{
  Ctx_825C2AD8 *ctx = self->ctx;
  Slot_825C2AD8 *slot = &ctx->slots[index];
  void **target = &slot->second;
  if (second == 0)
    target = &slot->first;
  if (*target != 0) {
    void *r = fn_82560100(ctx, target, position, lbl_82192730[1], offset, 0, 0, 0);
    *out = r;
    if (r != 0) {
      lbl_83282260[1]++;
      return 1;
    }
  }
  return 0;
}
