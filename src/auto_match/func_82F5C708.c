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

extern int fn_82A1DDC0();
extern int fn_82F5BB80();
extern int fn_82F5C290();
extern int loadVectorLeftIndexed128();

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82F5C708(double param_1,int param_2,int param_3,int param_4,undefined8 param_5,uint param_6)

{
  unsigned int stack0x00000000 = 0;

  int *piVar1;
  undefined8 in_r0;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  float fStack0000002c;
  
  fStack0000002c = (float)param_1;
  iVar4 = *(int *)(param_2 + 0x1568) - *(int *)(param_2 + 0x1564) >> 3;
  lVar6 = (longlong)iVar4;
  if ((lVar6 == 0) || (*(int *)(param_2 + 0x197c) == 0)) {
    *(undefined4 *)(param_2 + 0x1560) = 0;
  }
  else {
    fn_82F5BB80(param_2 + 0x1580,param_4 * 0x1c0 + param_3 + 0x30);
    loadVectorLeftIndexed128(in_r0,ZEXT48(&stack0x00000000) + 0x2c);
    fn_82F5C290();
    uVar7 = 0;
    iVar8 = param_2 + 0xab0;
    fn_82A1DDC0(param_2,param_3,0xab0);
    fn_82A1DDC0(iVar8,param_2,0xab0);
    param_3 = param_2;
    if (iVar4 != 0) {
      iVar4 = 0;
      do {
        puVar3 = (uint *)(iVar4 + *(int *)(param_2 + 0x1564));
        if ((param_6 & *puVar3) != 0) {
          piVar1 = (int *)puVar3[1];
          iVar5 = param_4 * 0x1c0 + 0x30;
          iVar2 = (**(code **)(*piVar1 + 0x10))
                            (param_1,piVar1,ZEXT48(&stack0x00000000) - 0x70,iVar5 + param_3,
                             iVar5 + iVar8);
          if (iVar2 != 0) {
            uVar7 = uVar7 - 1 & 1;
            param_3 = uVar7 * 0xab0 + param_2;
            iVar8 = (uVar7 - 1 & 1) * 0xab0 + param_2;
            fn_82A1DDC0(iVar8,param_3,0xab0);
            fn_82F5BB80(param_2 + 0x1580,iVar5 + param_3);
          }
        }
        lVar6 = lVar6 + -1;
        iVar4 = iVar4 + 8;
      } while (lVar6 != 0);
    }
    *(int *)(param_2 + 0x1560) = param_3;
  }
  return param_3;
}
