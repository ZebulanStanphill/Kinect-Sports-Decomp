typedef struct {
  char pad0[0x34]; unsigned short w34;
  char pad36[0x558 - 0x36]; int i558;
  char pad55c[0x580 - 0x55c]; char d580[0x320];
} Slot_830BFE38;
typedef struct {
  char pad0[0x8c]; int i8c;
  char pad90[0xcc - 0x90]; int icc, id0;
  char pad_d4[0xdc - 0xd4]; unsigned idc, ie0;
  char pade4[0xec0 - 0xe4]; unsigned iec0, iec4, iec8;
  char padecc[0xf6c - 0xecc]; int if6c;
  char padf70[0x3d0c - 0xf70]; int i3d0c;
  char pad3d10[0x54c8 - 0x3d10]; int cur;
  char pad54cc[0x57a0 - 0x54cc]; char b57a0[0x10];
} Obj_830BFE38;
extern int fn_82C75FE0(void *, void *, unsigned, unsigned, unsigned, int, int);
extern int fn_830BA448(void *, void *, void *, int, int, unsigned);
extern int fn_830BC7C0(void *, void *, void *, int, int, unsigned);
extern void fn_830BD1B0(void *, void *);
extern void fn_830C0798(int, void *);
extern void fn_830C0AE0(void *, void *);
extern int lbl_8329F084;

int fn_830BFE38(Obj_830BFE38 *o)
{
  char buf[0x600];
  int r;
  Slot_830BFE38 *s = (Slot_830BFE38 *)((char *)o + o->cur * 0x8a0 + 0x3e70);
  fn_830BD1B0(o, s);
  fn_830C0798(lbl_8329F084, o->b57a0);
  r = fn_830BA448(o, s, s->d580, 0, 0, s->w34 >> 1);
  if (r == 0) {
    r = fn_830BC7C0(o, s, s->d580, 0, 0, s->w34 >> 1);
    if (r == 0) {
      if (o->if6c != 0) {
        int a = (o->icc >> 1) * s->i558;
        int b = (o->id0 >> 1) * s->i558;
        fn_82C75FE0(o, s, o->iec0 + a + o->idc, o->iec4 + b + o->ie0, o->iec8 + b + o->ie0, 0, o->i8c);
      }
      o->i3d0c = 0;
      fn_830C0AE0(o->b57a0, buf);
      r = 0;
    }
  }
  return r;
}
