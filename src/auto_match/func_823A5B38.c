typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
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
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
typedef struct Ctl_823A5B38 { void **vt; } Ctl_823A5B38;
typedef struct Obj_823A5B38 {
  char pad0[0xac]; int f_ac; char pad1[4]; unsigned unsigned int f_b4; char pad2[4]; int f_bc; int f_c0; float f_c4; float f_c8;
  char pad3[0x178 - 0xcc]; int f_178; char pad4[0x220 - 0x17c];
  int a220, a224, a228, a22c, a230, a234, a238, a23c;
  char pad5[0x2dc - 0x240]; int f_2dc; Ctl_823A5B38 *f_2e0;
} Obj_823A5B38;
typedef struct St_823A5B38 {
  char pad0[8]; Obj_823A5B38 *obj; char pad1[0x20 - 0xc];
  int s20, s24, s28, pad28; int s30, s34, s38, s3c; float s40; int s44, s48;
} St_823A5B38;
extern void fn_82359928(Obj_823A5B38 *, int);
extern void fn_82398668(Obj_823A5B38 *);
extern void fn_823987C8(Obj_823A5B38 *);
extern void fn_8239FF60(int, int);
extern int fn_8249ABC0(void);
extern void fn_8249D980(int, int);
extern float lbl_8218E8FC;

void fn_823A5B38(St_823A5B38 *self)
{
  Obj_823A5B38 *o;
  float f;
  int iVar3;

  fn_823987C8(self->obj);
  fn_82398668(self->obj);
  ((void (*)(Ctl_823A5B38 *))self->obj->f_2e0->vt[0x50 / 4])(self->obj->f_2e0);
  o = self->obj;
  o->a220 = 0;
  o->a224 = 0;
  o->a228 = 0;
  o->a22c = 0;
  o->a230 = 0;
  o->a238 = 0;
  o->a23c = 0;
  o->a234 = 0;
  f = ((float (*)(Ctl_823A5B38 *))self->obj->f_2e0->vt[0xa0 / 4])(self->obj->f_2e0);
  o = self->obj;
  o->f_c8 = f;
  o->f_c4 = f;
  o->f_bc = 1;
  o->f_c0 = -1;
  o = self->obj;
  if (o->f_ac != 1) {
    iVar3 = fn_8249ABC0();
    if (o->f_b4 != 0xffffffff) {
      fn_8249D980(*(int *)(iVar3 + 0x110), (int)o->f_b4);
      o->f_b4 = 0xffffffff;
    }
    o->f_ac = 1;
  }
  fn_82359928(self->obj, 1);
  if (self->obj->f_178 != 0) {
    fn_8239FF60(self->obj->f_2dc, 0xc);
  }
  self->s30 = 0;
  self->s34 = 0;
  self->s38 = 0;
  self->s3c = 0;
  self->s48 = 0;
  f = lbl_8218E8FC;
  self->s24 = 0;
  self->s40 = f;
  self->s20 = 1;
  self->s28 = 0;
  self->s44 = 0;
}
