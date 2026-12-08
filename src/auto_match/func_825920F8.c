extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern int fn_8262FEC8();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern int fn_8263C7F0();
extern int fn_826438C0();
extern float lbl_821CC160;
extern char lbl_831C0B78[];
typedef struct { char pad[0xc0]; unsigned a; unsigned b; } Glob_825920F8;
extern Glob_825920F8 lbl_8326B370;
typedef struct { char pad0[0x20]; unsigned f20; unsigned f24; unsigned f28; unsigned char f2c[2]; unsigned f30; unsigned f34; unsigned char f38; char p39[3]; float f3c; unsigned f40; } Obj_825920F8;
void fn_825920F8(Obj_825920F8 *o)
{
  unsigned a[2];
  int i;
  int n;
  unsigned *q;
  int h;
  i = 0;
  q = (unsigned *)((char *)o + 0x2c);
  n = 2;
  do {
    *((unsigned char *)o + 0x2c + i) = 0;
    i++;
    q++;
    *q = 0;
    n--;
  } while (n != 0);
  o->f28 = fn_8263C7F0(lbl_8326B370.a, lbl_8326B370.b, 1, 1, 0, 0x18280186, 0, 3);
  fn_82520158("fxMotionBlurVertexShader", &a[0], 0);
  fn_82520158("fxMotionBlurPixelShader", &a[1], 0);
  if (o->f20 == 0) {
    h = fn_8251F720(&a[0], 0);
    o->f20 = fn_82631830();
    fn_8251FA58(h);
  }
  if (o->f24 == 0) {
    h = fn_8251F720(&a[1], 0);
    o->f24 = fn_82631488();
    fn_8251FA58(h);
  }
  a[1] = 8;
  h = fn_82631BF8(lbl_831C0B78);
  fn_826438C0(o->f20, 0, h, &a[1], 0);
  fn_8262FEC8(h);
  o->f38 = 0;
  o->f40 = 0;
  o->f3c = lbl_821CC160;
}
