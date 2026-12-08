typedef struct Own_82434CD8 { char pad[0xa0]; int sub; } Own_82434CD8;
typedef struct Vec_82434CD8 { char *begin; char *end; } Vec_82434CD8;
typedef struct Obj_82434CD8 {
  Own_82434CD8 *owner; char pad0[0x120 - 4];
  char sub120[0x18];
  Vec_82434CD8 vec;
  int f140[2];
  int i148, i14c, i150, i154, i158, i15c, i160, i164, i168;
  char pad1[0x188 - 0x16c];
  float f188, f18c;
  char pad2[0x1a8 - 0x190];
  int i1a8;
  char pad3[0x204 - 0x1ac];
  int i204;
  char pad4[0x3e4 - 0x208];
  struct { int a; char rest[0x28]; } arr[3];
} Obj_82434CD8;
typedef struct { char pad[0x40]; Obj_82434CD8 *o; } Self_82434CD8;

extern float lbl_821CC160;
extern int fn_8242E3E0(Own_82434CD8 *);
extern void fn_82437F40(Vec_82434CD8 *, int);
extern void fn_8243E5C8(void *);

void fn_82434CD8(Self_82434CD8 *self)
{
  float f;
  unsigned i;
  int j;
  int sub;
  Vec_82434CD8 *v;

  self->o->i148 = 0;
  self->o->i14c = 0;
  f = lbl_821CC160;
  self->o->i1a8 = 0;
  self->o->f18c = f;
  self->o->i204 = 0;
  self->o->i168 = self->o->i164;
  sub = self->o->owner->sub;
  if (sub == 0 || *(unsigned *)(sub + 0x40) != 1) {
    if (fn_8242E3E0(self->o->owner) == 0) {
      self->o->i154 = self->o->i160 * 3;
      self->o->i15c = 3;
      fn_82437F40(&self->o->vec, self->o->i154);
      fn_82437F40(&self->o->vec, self->o->i154);
    }
  }
  self->o->f188 = f;
  fn_8243E5C8(self->o->sub120);
  v = &self->o->vec;
  i = 0;
  if ((v->end - v->begin) / 0x18 != 0) {
    do {
      fn_8243E5C8(v->begin + i * 0x18);
      i++;
      v = &self->o->vec;
    } while (i < (unsigned)((v->end - v->begin) / 0x18));
  }
  for (j = 0; j < 3; j++)
    self->o->arr[j].a = 0;
}
