typedef struct { void *vt; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; int f30; } Sub_8247B3E0;
typedef struct { void *vt; int f4; int f8; Sub_8247B3E0 sub; } Obj_8247B3E0;
extern int *fn_8251F720(int *, int);
extern char lbl_821AD588[];
extern char lbl_821BD5A8[];
extern float lbl_821CC160;

Obj_8247B3E0 *fn_8247B3E0(Obj_8247B3E0 *self, int *a, int *b, int c)
{
  Sub_8247B3E0 *s;
  self->f4 = 1;
  self->vt = lbl_821AD588;
  self->f8 = 1;
  s = &self->sub;
  if (s != 0) {
    int bv = *b;
    float f;
    s->f18 = c;
    s->vt = lbl_821BD5A8;
    f = lbl_821CC160;
    *(float *)&s->fc = f;
    s->f4 = 9;
    s->f8 = 0;
    *(float *)&s->f24 = f;
    s->f1c = bv;
    *(float *)&s->f30 = f;
    s->f20 = a[0];
    s->f10 = a[1];
    s->f14 = a[2];
    s->f28 = (int)fn_8251F720(a, 0);
  }
  return self;
}
