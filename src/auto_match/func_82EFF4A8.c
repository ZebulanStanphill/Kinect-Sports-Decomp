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
typedef struct {
  char pad0[0x2a4]; int f2a4;
  char pad1[0x1f10 - 0x2a8]; int f1f10; char pad2[4]; int f1f18; int f1f1c; char pad3[4]; int f1f24; int f1f28;
  char pad4[0x1fa8 - 0x1f2c]; int f1fa8;
} Obj_82EFF4A8;
extern int lbl_83248E44;
extern int lbl_83248E48;
extern int lbl_8325F874;
extern int lbl_8325F878;
extern int lbl_8325F880;
extern int lbl_8325F884;
extern int lbl_8325F88C;

void fn_82EFF4A8(Obj_82EFF4A8 *o)
{
  if (o->f1f28 != 0 || o->f1fa8 == 0 || lbl_83248E44 != 0 || lbl_83248E48 != 0) {
    o->f1f24 = 0;
    return;
  }
  if (o->f1f10 >= o->f1f18) {
    o->f1f24 = 0;
    lbl_8325F884 = lbl_8325F88C;
    return;
  }
  o->f1f24 = 1;
  if (o->f1f10 >= o->f1f1c) {
    lbl_8325F88C = lbl_8325F880;
    lbl_8325F884 = lbl_8325F880;
    return;
  }
  if (o->f2a4 <= 10) {
    lbl_8325F88C = lbl_8325F880;
    lbl_8325F884 = lbl_8325F880;
    return;
  }
  if (o->f2a4 >= 0xf) {
    lbl_8325F88C = lbl_8325F874;
    lbl_8325F884 = lbl_8325F874;
    return;
  }
  lbl_8325F88C = lbl_8325F878;
  lbl_8325F884 = lbl_8325F878;
}
