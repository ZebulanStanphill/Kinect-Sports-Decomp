extern void *lbl_8217C608[];
typedef struct G3_83027128 { unsigned a, b, c; } G3_83027128;
extern unsigned lbl_831BC80C[];

typedef struct Obj_83027128 {
  void **vt;
  int f4, f8, fc;
  unsigned char f10;
  char pad11[0x13];
  G3_83027128 g;
  unsigned char f30, f31, f32, f33;
  int f34, f38, f3c, f40, f44, f48, f4c;
} Obj_83027128;

void fn_83027128(Obj_83027128 *o)
{
  unsigned c;
  o->vt = lbl_8217C608;
  o->f4c = 0;
  o->f4 = 0;
  o->f8 = 0;
  o->fc = 0;
  o->f10 = 0;
  o->f31 = 1;
  o->f34 = 0;
  o->f33 = 0;
  o->f38 = 0;
  o->g.a = lbl_831BC80C[0];
  o->g.b = lbl_831BC80C[1];
  c = lbl_831BC80C[2];
  o->f30 = 0;
  o->f3c = 0;
  o->f40 = 0;
  o->f44 = 0;
  o->f48 = 0;
  o->f32 = 1;
  o->g.c = c;
}
