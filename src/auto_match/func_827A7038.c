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

extern unsigned char fn_827A53E8();

ulonglong fn_827A7038(uint *param_1,void *param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  uchar uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint *puVar6;
  longlong lVar7;
  
  uVar4 = (uint)param_3;
  uVar5 = (ulonglong)*param_1;
  lVar7 = param_3 * 0x14 + uVar5;
  if ((*(int *)((int)lVar7 + 8) != -2) &&
     (uVar1 = *(uint *)(*param_1 + 4), (*(uint *)((int)lVar7 + 0x14) & uVar1) == uVar4)) {
    while( true ) {
      iVar2 = (int)lVar7;
      puVar6 = (uint *)(iVar2 + 8);
      if (((*(uint *)(iVar2 + 0x14) & uVar1) == uVar4) &&
         (uVar3 = fn_827A53E8((void *)(iVar2 + 0xc),param_2), uVar3 != '\0')) {
        return param_3;
      }
      param_3 = (ulonglong)*puVar6;
      if (*puVar6 == 0xffffffff) break;
      lVar7 = param_3 * 0x14 + uVar5;
    }
  }
  return 0xffffffffffffffff;
}
