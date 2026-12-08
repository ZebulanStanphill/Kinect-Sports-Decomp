typedef struct Ent_824050F0 { int a; void *rc; } Ent_824050F0;
typedef struct Obj_824050F0 {
  void *vt;
  char pad4[0x18];
  Ent_824050F0 *begin;
  Ent_824050F0 *end;
  Ent_824050F0 *cap;
  char pad28[0x80];
  void *fa8;
  char pad_ac[4];
  void *fb0;
  char pad_b4[0xc];
  char fc0[0x3c];
  void *ffc;
  void *f100;
  char pad104[0xc];
  void *f110;
  void *f114;
} Obj_824050F0;
extern char lbl_821B7D68[];
extern char lbl_821AC5E0[];
extern void fn_822315A0(void *);
extern void fn_8229A230(void *);
extern void fn_8265CA20(void *);
extern void fn_82672660(void *, void *);

void fn_824050F0(Obj_824050F0 *o)
{
  Ent_824050F0 *p;
  Ent_824050F0 *e;
  o->vt = lbl_821B7D68;
  fn_82672660(o->f110, &o->f110);
  fn_8229A230(&o->f110);
  if (o->f114 != 0) {
    fn_822315A0(o->f114);
  }
  fn_82672660(o->ffc, o->fc0);
  if (o->f100 != 0) {
    fn_822315A0(o->f100);
  }
  if (o->fb0 != 0) {
    fn_822315A0(o->fb0);
  }
  if (o->fa8 != 0) {
    fn_822315A0(o->fa8);
  }
  p = o->begin;
  if (p != 0) {
    e = o->end;
    for (; p != e; p++) {
      if (p->rc != 0) {
        fn_822315A0(p->rc);
      }
    }
    fn_8265CA20(o->begin);
  }
  o->begin = 0;
  o->end = 0;
  o->cap = 0;
  o->vt = lbl_821AC5E0;
}
