typedef struct Obj_83026640 {
  char pad[0x2c]; int f2c;
  char pad1[0x88 - 0x30]; void *f88; int f8c; int f90; short f94; short f96; short f98; int f9c; int fa0; float fa4; int fa8; int fac;
} Obj_83026640;
extern void fn_82FA5190(void *, void *);
extern void *lbl_831BC770;
extern float lbl_82002AE0;

void fn_83026640(Obj_83026640 *o)
{
  if (o->f88 != 0) {
    fn_82FA5190(lbl_831BC770, o->f88);
    o->f88 = 0;
    o->f94 = 0;
    o->f96 = 0;
    o->f8c = 0;
    o->fa4 = lbl_82002AE0;
    o->f88 = 0;
    o->f96 = 0;
    o->f94 = 0;
    o->f90 = 0x2b;
    o->f98 = 0;
    o->f9c = 0;
    o->fa0 = -1;
    o->fa8 = -1;
    o->fac = 1;
    o->f2c = 0;
  }
}
