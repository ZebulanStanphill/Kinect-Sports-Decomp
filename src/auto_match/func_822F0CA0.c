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
typedef struct SP_822F0CA0 { void *p; void *rc; } SP_822F0CA0;
typedef struct Obj_822F0CA0 {
  void *vt; int f4; int f8, fc, f10, f14;
  SP_822F0CA0 name;
  int f20; float f24, f28, f2c; int f30, f34;
} Obj_822F0CA0;
extern SP_822F0CA0 *fn_82365BD8(SP_822F0CA0 *, SP_822F0CA0 *);
extern void fn_822315A0(void *);
extern unsigned int lbl_821ADF3C;
extern unsigned int lbl_821AE578;
extern float lbl_821CC160;

Obj_822F0CA0 *fn_822F0CA0(Obj_822F0CA0 *param_1, int param_2, int param_3, int param_4, int param_5, SP_822F0CA0 *param_6, int param_7)
{
  SP_822F0CA0 tmp; float v;
  SP_822F0CA0 *t = fn_82365BD8(&tmp, param_6);
  param_1->f8 = param_2;
  param_1->fc = param_3;
  param_1->f10 = param_4;
  param_1->f4 = 5;
  param_1->vt = &lbl_821ADF3C;
  param_1->f14 = param_5;
  fn_82365BD8(&param_1->name, t);
  param_1->f20 = param_7;
  if (t->rc != 0) {
    fn_822315A0(t->rc);
  }
  param_1->f30 = 0;
  v = lbl_821CC160;
  param_1->vt = &lbl_821AE578;
  param_1->f24 = v;
  param_1->f34 = 0;
  param_1->f28 = v;
  param_1->f2c = v;
  if (param_6->rc != 0) {
    fn_822315A0(param_6->rc);
  }
  return param_1;
}
