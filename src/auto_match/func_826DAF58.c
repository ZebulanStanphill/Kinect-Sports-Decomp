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
extern void fn_8267C4C8();
extern int fn_826DAE80();

/* WARNING: Inlined function: __savegprlr_28 */

ulonglong fn_826DAF58(int param_1,undefined8 param_2)

{
  unsigned int stack0x0000001c = 0;

  uint *puVar1;
  int iVar2;
  ulonglong uVar3;
  undefined4 uStack0000001c;
  
  iVar2 = param_1 + 0x14;
  uStack0000001c = (undefined4)param_2;
  RtlEnterCriticalSection(iVar2);
  puVar1 = (uint *)fn_826DAE80((void *)(param_1 + 0x10),&stack0x0000001c);
  if (puVar1 == (uint *)0x0) {
    RtlLeaveCriticalSection(iVar2);
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0xc))(iVar2 + 8,param_2);
    }
  }
  else {
    fn_8267C4C8((void *)*puVar1);
    uVar3 = (ulonglong)*puVar1;
    RtlLeaveCriticalSection(iVar2);
  }
  return uVar3;
}
