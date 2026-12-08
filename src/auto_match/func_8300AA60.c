typedef struct Obj_8300AA60 {
  void *vt;
  int pad04[6];
  void *vt1c;
  int pad20[10];
  int f48;
  int f4c;
  int f50;
  int f54;
  float f58;
  int pad5c[3];
  int f68;
  int f6c;
  int f70;
  int pad74;
  int f78;
  int pad7c[3];
  int f88;
  int f8c;
  int f90;
  int pad94;
  int f98;
  struct { short a; short b; unsigned char f; } s;
} Obj_8300AA60;
extern void fn_83005EF8(Obj_8300AA60 *p);
extern float lbl_8216C698;
extern char lbl_8217C1C0[];
extern char lbl_8217C940[];

Obj_8300AA60 *fn_8300AA60(Obj_8300AA60 *p)
{
  unsigned char *f;
  fn_83005EF8(p);
  p->f48 = 0;
  p->f4c = 0;
  p->f50 = 0;
  p->f58 = lbl_8216C698;
  p->vt = lbl_8217C1C0;
  p->vt1c = lbl_8217C940;
  p->f54 = 0;
  p->f68 = 0;
  p->f6c = 0;
  p->f70 = 0;
  p->f78 = -1;
  p->f88 = 0;
  p->f8c = 0;
  p->f90 = 0;
  p->f98 = -1;
  f = &p->s.f;
  *f &= 7;
  p->s.a = 0;
  p->s.b = 0;
  return p;
}
