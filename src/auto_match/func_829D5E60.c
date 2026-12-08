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

extern int KeSetEvent();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_829D3FE8();
extern int fn_829D4038();
extern unsigned int lbl_832179FC;

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_829D5E60(uint param_1)

{
  uint uVar2;
  undefined8 uVar1;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  undefined4 auStack_30 [4];
  
  iVar6 = (int)lbl_832179FC + 0x24980;
  RtlEnterCriticalSection(iVar6);
  uVar3 = ZEXT48(lbl_832179FC);
  auStack_30[0] = 0;
  uVar2 = fn_829D3FE8(param_1,lbl_832179FC,auStack_30);
  if ((uVar2 & 0xff) == 0) {
    RtlLeaveCriticalSection(iVar6);
    uVar1 = 0xffffffff83010008;
  }
  else {
    uVar5 = 0;
    lVar4 = uVar3 + 0x8bc;
    do {
      if (*(uint *)lVar4 == param_1) {
        uVar5 = uVar5 * 0x58 + uVar3 + 0x8a0;
        goto LAB_829d5ee8;
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x58;
    } while ((uVar5 & 0xffffffff) < 2);
    uVar5 = 0;
LAB_829d5ee8:
    if (((uVar5 & 0xffffffff) == 0) || (-1 < *(int *)((int)uVar5 + 4))) {
      RtlLeaveCriticalSection(iVar6);
      uVar1 = 0xffffffff80070057;
    }
    else {
      uVar1 = fn_829D4038(uVar3,uVar5,3);
      KeSetEvent(*(undefined4 *)((int)lbl_832179FC + 0x8f4c8),0,0);
      RtlLeaveCriticalSection(iVar6);
    }
  }
  return uVar1;
}
