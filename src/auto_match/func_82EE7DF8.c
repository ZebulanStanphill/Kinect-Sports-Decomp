typedef struct Iface_82EE7DF8 Iface_82EE7DF8;
typedef struct IfaceVtbl_82EE7DF8 {
  void *slot0;
  void *slot4;
  void (*release)(Iface_82EE7DF8 *self);
} IfaceVtbl_82EE7DF8;
struct Iface_82EE7DF8 {
  IfaceVtbl_82EE7DF8 *vt;
};

typedef struct Obj_82EE7DF8 {
  void *vtable;          /* 0x000 */
  int f4;                /* 0x004 */
  char sub[4];           /* 0x008 */
  Iface_82EE7DF8 *iface; /* 0x00c */
  char pad10[0x110 - 0x10];
  void *subPtr; /* 0x110 */
} Obj_82EE7DF8;

extern char lbl_8215FF24[];
extern char lbl_8202F1FC[];
extern void fn_82F37DA8(void *sub);
extern int fn_82EE6BC8(Obj_82EE7DF8 *self, const char *name,
                       Iface_82EE7DF8 **out);

Obj_82EE7DF8 *fn_82EE7DF8(Obj_82EE7DF8 *self) {
  Iface_82EE7DF8 *out;

  self->vtable = lbl_8215FF24;
  fn_82F37DA8(self->sub);
  self->subPtr = 0;
  self->f4 = 1;
  out = 0;
  fn_82EE6BC8(self, lbl_8202F1FC, &out);
  self->iface = out;
  if (self->iface != 0)
    self->iface->vt->release(self->iface);
  self->subPtr = self->sub;
  return self;
}
