extern float lbl_821CC160;
extern int fn_824CD030();
extern int fn_8242E560();
typedef struct St_82341CA0 { char pad[0x54]; int f54; float f58; float f5c; float f60; float f64; } St_82341CA0;
typedef struct Sx_82341CA0 { char pad[0x3c]; float f3c; float f40; float f44; float f48; float f4c; float f50; } Sx_82341CA0;
typedef struct A_82341CA0 { char pad[0x174]; struct { char pad[0xca]; unsigned char fca; } *f174; } A_82341CA0;
typedef struct B_82341CA0 { char pad[0xc]; A_82341CA0 *fc; } B_82341CA0;
typedef struct C_82341CA0 { char pad[0x1a0]; B_82341CA0 *f1a0; } C_82341CA0;
typedef struct Own_82341CA0 { C_82341CA0 *f0; char pad[0xc - 4]; } OwnHead_82341CA0;
typedef struct Self_82341CA0 { char pad[0xc]; struct { C_82341CA0 *f0; char pad[0x54 - 4]; int f54; float f58; float f5c; float f60; float f64; } *s; } Self_82341CA0;
typedef struct Obj_82341CA0 { char pad[0xfc]; struct { char pad[0x2c]; struct { char pad[0x74]; float f74; } *f2c; } *ffc; } Obj_82341CA0;

void fn_82341CA0(Self_82341CA0 *self, Obj_82341CA0 *o, Sx_82341CA0 *s, int flag, float a, float b, float c)
{
  float zero = lbl_821CC160;
  B_82341CA0 *x;
  if (c < zero) {
    if (fn_824CD030(o) != 0) {
      c = o->ffc->f2c->f74;
    } else {
      c = zero;
    }
  }
  x = self->s->f0->f1a0;
  if (x->fc->f174->fca == 0 && a > zero) {
    c = zero;
  }
  if (fn_8242E560(x->fc) != 0) {
    c = zero;
  }
  if ((c < self->s->f64 && a > zero) || flag != 0) {
    self->s->f5c = self->s->f5c + b;
  } else {
    self->s->f5c = zero;
  }
  if (self->s->f54 == 0 && flag == 0) {
    if (c > self->s->f64 || a == zero) {
      self->s->f54 = 1;
    }
  } else {
    if (self->s->f5c > self->s->f60) {
      self->s->f54 = 0;
    }
  }
  s->f44 = (s->f40 - s->f3c) * (float)self->s->f54 + s->f3c;
  s->f50 = (s->f4c - s->f48) * (float)self->s->f54 + s->f48;
}
