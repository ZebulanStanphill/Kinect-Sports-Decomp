typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern "C" void fn_8267BE38(int *);
extern "C" void fn_826944C8(int *);
extern "C" void fn_8269A608(int *);
extern "C" int *fn_8269F500(int *);
extern "C" void fn_826C2D50(void *);
struct Vec_826C3BE0 { Vec_826C3BE0 *assign(Vec_826C3BE0 *); };
extern "C" unsigned int lbl_8200B908;
extern "C" unsigned int lbl_8200B960;

struct Vec3_826C40A8 : Vec_826C3BE0 { int a, b, c; };
struct Zero4_826C40A8 { int a, b, c, d; };
typedef struct Obj_826C40A8 {
  void *vt;
  int pad4[3];
  void *vt10;
  int pad14[7];
  int f30;
  int *f34;
  int *f38;
  Vec3_826C40A8 v3c;
  int f48;
  int f4c;
  Zero4_826C40A8 z50;
  int *f60;
  unsigned short f64;
  unsigned char f66;
  unsigned char f67;
} Obj_826C40A8;
typedef struct Src_826C40A8 { char pad[0x74]; int *f74; int **f78; } Src_826C40A8;
typedef struct VtI_826C40A8 { void *pad[16]; int (*f40)(int *); } VtI_826C40A8;

extern "C" Obj_826C40A8 *fn_826C40A8(Obj_826C40A8 *self, Src_826C40A8 *src, int *rc, int a4, int a5, void *vec, int kind)
{
  int *obj;
  int *p;
  int *q;
  int *old;
  int t;
  int n;
  int n2;
  Vec3_826C40A8 *v;
  Zero4_826C40A8 *z;

  fn_826C2D50(self);
  self->f30 = 0;
  self->vt = &lbl_8200B960;
  self->vt10 = &lbl_8200B908;
  self->f34 = 0;
  if (rc != 0) {
    rc[1] = rc[1] + 1;
  }
  self->f38 = rc;
  v = &self->v3c;
  v->a = 0;
  v->b = 0;
  v->c = 0;
  self->f48 = a4;
  self->f4c = a5;
  obj = src->f78[2];
  obj[2] = obj[2] + 1;
  z = &self->z50;
  z->a = 0;
  z->b = 0;
  z->c = 0;
  z->d = 0;
  self->f60 = obj;
  t = obj[2] + 1;
  obj[2] = t;
  n = t - 1;
  obj[2] = n;
  if (n == 0) {
    fn_826944C8(obj);
  }
  self->f64 = 0;
  self->f67 = 0;
  self->f66 = (unsigned char)kind;
  if (vec != 0) {
    v->assign((Vec_826C3BE0 *)vec);
  }
  if (kind != 3 && kind != 4) {
    p = src->f74;
    if (p[0x20] == 0) {
      q = fn_8269F500(p);
    } else {
      q = (int *)p[0x20];
    }
    if (q != 0) {
      *q = *q + 1;
    }
    old = self->f34;
    if (old != 0) {
      n2 = *old - 1;
      *old = n2;
      if (n2 <= 0) {
        fn_8269A608(old);
        fn_8267BE38(old);
      }
    }
    self->f34 = q;
    self->f30 = ((int (**)(int *))*(void ***)p)[0x10](p);
  }
  return self;
}
