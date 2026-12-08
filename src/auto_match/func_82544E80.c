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

extern void fn_82639380();
extern void fn_82639528();
extern void fn_82639990();
extern int fn_8263CBB0();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82544E80(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  void *pvVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar3;
  
  lVar9 = 0;
  lVar8 = param_1 + 0x474;
  do {
    uVar7 = 0x8000000000000000 >> (lVar9 + 0x20U & 0x7f);
    fn_8263CBB0(param_1,lVar9,0,uVar7);
    iVar3 = (int)param_1;
    lVar2 = param_1;
    lVar5 = lVar9;
    fn_82639990(iVar3,(uint)lVar9,0);
    iVar1 = (int)lVar8;
    uVar6 = 1;
    lVar8 = lVar8 + 0x18;
    *(uint *)lVar8 = *(uint *)(iVar1 + 0x18) & 0xfe7fffff | 0x800000;
    *(ulonglong *)(iVar3 + 0x18) = uVar7 | *(ulonglong *)(iVar3 + 0x18);
    pvVar4 = (void *)lVar2;
    fn_82639380(pvVar4,(uint)lVar5,1);
    fn_82639528(pvVar4,(uint)lVar9,uVar6);
    lVar9 = lVar9 + 1;
  } while ((int)lVar9 < 0x10);
  lVar9 = 0x10;
  lVar8 = 4;
  do {
    fn_8263CBB0(param_1,lVar9,0,0x8000000000000000 >> (lVar9 + 0x20U & 0x7f));
    lVar8 = lVar8 + -1;
    lVar9 = lVar9 + 1;
  } while (lVar8 != 0);
  return;
}
