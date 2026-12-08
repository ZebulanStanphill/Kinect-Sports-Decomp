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

extern int fn_82643A48();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_25 */

longlong fn_8264F830(void *param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  uVar1 = param_2 & 0xfffffffc;
  uVar2 = param_2 - uVar1 & 0x3fffffff;
  lVar5 = ((param_2 + param_4 + 3 & 0xfffffffc) - uVar1 & 0x3fffffff) * 4;
  uVar4 = lVar5 + (param_4 & 0x3fffffff) * -4 + uVar2 * -4;
  iVar3 = fn_82643A48(param_1,(int)lVar5 + 1);
  lVar6 = (longlong)iVar3;
  if (iVar3 != 0) {
    lVar7 = lVar6 + 4;
    *(uint *)lVar7 =
         (uint)((uVar1 + 0x1000 & 0xffffffff) << 2) | (uint)((lVar5 - 1U & 0xffffffff) << 0x10);
    if (uVar2 != 0) {
      lVar5 = (uVar2 * 4 & 0x3fffffff) * 4;
      memset(lVar6 + 8,0,lVar5);
      lVar7 = lVar5 + lVar7;
    }
    lVar6 = (param_4 & 0xfffffff) * 0x10;
    memcpy(lVar7 + 4,param_3,lVar6);
    lVar6 = lVar6 + lVar7;
    if ((uVar4 & 0xffffffff) != 0) {
      lVar5 = (uVar4 & 0x3fffffff) * 4;
      memset(lVar6 + 4,0,lVar5);
      lVar6 = lVar5 + lVar6;
    }
    *(int *)((int)param_1 + 0x30) = (int)lVar6;
    lVar6 = 1;
  }
  return lVar6;
}
