typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_830503D0();
extern void fn_83050E80();
extern int fn_830547B8();
extern void fn_83054AB0();
extern void fn_83056268();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_83054D20(int param_1,ulonglong *param_2,longlong param_3,undefined8 param_4,
                ulonglong param_5,int param_6)

{
  unsigned int stack0x00000020 = 0;

  bool bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  longlong lStack00000020;
  
  iVar5 = param_1 + 0x38;
  lStack00000020 = param_3;
  RtlEnterCriticalSection(iVar5);
  if (param_6 == 1) {
    if (((param_2[6] & 0xe000000000000000) == 0x4000000000000000) ||
       (bVar1 = true, (param_5 & 0xffffffff) + lStack00000020 < *param_2)) {
      bVar1 = false;
    }
    lVar4 = 1;
    if (bVar1) goto LAB_83054da0;
  }
  lVar4 = 0;
LAB_83054da0:
  if ((lVar4 == 0) || (*(ulonglong **)(param_1 + 0xa0) == param_2)) {
    uVar3 = fn_830503D0(param_1,&stack0x00000020,param_4,param_5,lVar4);
    if ((param_2 != (ulonglong *)0x0) &&
       (uVar2 = param_2[6], fn_830547B8(param_1,param_2,(uVar3 & 0xffffffff) + lStack00000020,lVar4)
       , (uVar2 & 0xe000000000000000) != 0x4000000000000000)) {
      fn_83054AB0(param_1);
    }
    fn_83050E80(param_1,param_6);
    fn_83056268(*(int *)(param_1 + 0x60));
    RtlLeaveCriticalSection(iVar5);
  }
  else {
    *(uint *)(param_2 + 6) = *(uint *)(param_2 + 6) & 0x1fffffff | 0x20000000;
    RtlLeaveCriticalSection(iVar5);
  }
  return;
}
