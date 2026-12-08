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
extern int fn_82FF0250(void *);
extern int fn_82FF2248(int *, void *, unsigned __int64);
extern int fn_82FF22B8(void *, void *, int *);
extern int fn_82FF23B8(void *, unsigned __int64);
extern int fn_82FF2510(void *, unsigned __int64, double);
extern float lbl_82005CCC;

typedef union Key_82FF18E8 { struct { unsigned first, second; } s; unsigned __int64 q; } Key_82FF18E8;
typedef struct Obj_82FF18E8 { char pad[0x20]; int f20; } Obj_82FF18E8;

void fn_82FF18E8(Obj_82FF18E8 *o, int param_3, unsigned __int64 *param_4, unsigned char param_5, double param_1)
{
  unsigned uVar1;
  unsigned __int64 uVar2;
  int it;
  Key_82FF18E8 k;
  char *cur;

  if (param_5 != 0) {
    uVar1 = ((unsigned *)param_4)[1];
    k.s.first = ((unsigned *)param_4)[0];
    k.s.second = ~uVar1 & 0x80000000 | k.s.second & 0x3fffffff;
    uVar2 = k.q;
    fn_82FF2248(&it, (char *)o + 0x1c, uVar2);
    if (((it + 8) & -(it != o->f20)) != 0) {
      if ((uVar1 & 0x80000000) != 0) {
        return;
      }
      fn_82FF23B8((char *)o + 0x1c, uVar2);
    }
  }
  if (param_1 == lbl_82005CCC && (param_5 == 0 || (((unsigned *)param_4)[1] & 0x80000000) != 0)) {
    fn_82FF2248(&it, (char *)o + 0x1c, *param_4);
    if ((unsigned)it != (unsigned)o->f20) {
      fn_82FF22B8(&k, (char *)o + 0x1c, &it);
    }
  }
  else {
    fn_82FF2510((char *)o + 0x1c, *param_4, param_1);
  }
  fn_82FF0250(o);
}
