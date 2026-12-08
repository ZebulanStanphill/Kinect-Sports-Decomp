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
extern int fn_82A9FA30();
extern int fn_82C7CA40();

typedef struct O_82C47498 { char pad[0x18]; int cnt; char pad2[0xc]; int q28; int q2c; } O_82C47498;
typedef struct P_82C47498 { char pad[0x50]; O_82C47498 *o; } P_82C47498;

int fn_82C47498(P_82C47498 *param_1)
{
  O_82C47498 *iVar1;
  int c;
  int q;
  int iStack_30;
  int uStack_2c;
  int uStack_28;
  int auStack_24;

  c = param_1->o->cnt;
  iStack_30 = c;
  if (c != 0) {
    while (iStack_30 != 0) {
      iVar1 = param_1->o;
      fn_82A9FA30(iVar1->q2c,0,&uStack_28,4,&uStack_2c,&iStack_30);
      iVar1->cnt = iStack_30;
      q = iVar1->q28;
      if (*(int *)(q + 0x3cb0) == 7) {
        auStack_24 = uStack_28;
        fn_82C7CA40(q,uStack_28,uStack_2c,&auStack_24,&uStack_2c,iStack_30);
      }
    }
  }
  return 0;
}
