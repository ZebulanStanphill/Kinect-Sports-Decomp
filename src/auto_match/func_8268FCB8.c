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

extern int fn_8268F318();
extern int fn_8268F580();
extern int fn_8268F620();

/* WARNING: Inlined function: __savegprlr_16 */

longlong fn_8268FCB8(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  void *pvVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 0xc);
  iVar8 = param_2 * 0xc + param_1;
  iVar7 = *(int *)(iVar8 + 0x20);
  iVar3 = *(int *)(iVar8 + 0x1c);
  uVar5 = iVar7 - ((((iVar1 * 8 + iVar7) - 1U >> (uVar2 + 3 & 0x3f)) + iVar1) - 1 & ~(iVar1 - 1U))
          >> (uVar2 & 0x3f);
  uVar10 = 0xffffffffffffffff;
  lVar11 = 0;
  pvVar12 = (void *)((iVar3 - ((((iVar1 * 8 + iVar7) - 1U >> (uVar2 + 3 & 0x3f)) + iVar1) - 1 &
                              ~(iVar1 - 1U))) + iVar7);
  uVar4 = param_3 >> (uVar2 & 0x3f);
  uVar13 = 0xffffffffffffffff;
  uVar15 = 0;
  if ((ulonglong)uVar5 != 0) {
    do {
      uVar14 = uVar15;
      uVar6 = (uint)uVar14;
      if ((*(uint *)((uVar6 >> 3 & 0x1ffffffc) + (int)pvVar12) >> (uVar6 & 0x1f) & 1) == 0) {
        iVar7 = fn_8268F620(pvVar12,uVar6);
        lVar16 = (longlong)iVar7;
        iVar9 = iVar1 * uVar6 + iVar3;
        if (((((iVar9 + param_4) - 1U & ~(param_4 - 1U)) + param_3 <= (uint)(iVar1 * iVar7 + iVar9))
            && (uVar15 = lVar16 - (ulonglong)uVar4, (uVar15 & 0xffffffff) < (uVar10 & 0xffffffff)))
           && (uVar10 = uVar15, uVar13 = uVar14, *(char *)(param_1 + 0x1a4) == '\0')) break;
      }
      else {
        iVar7 = fn_8268F580(pvVar12,uVar6,uVar5);
        lVar16 = (longlong)iVar7;
      }
      uVar15 = lVar16 + uVar14;
      uVar14 = uVar13;
    } while ((uVar15 & 0xffffffff) < (ulonglong)uVar5);
    if ((int)uVar14 != -1) {
      iVar7 = iVar1 * (int)uVar14;
      lVar16 = (longlong)
               ((int)((((iVar7 + iVar3 + param_4) - 1U & ~(param_4 - 1U)) - iVar7) - iVar3) >>
               (uVar2 & 0x3f)) + uVar14;
      lVar11 = (**(code **)(**(int **)(param_1 + 4) + 0xc))
                         (*(int **)(param_1 + 4),(int)lVar16 * iVar1 + iVar3,param_3);
      if (lVar11 != 0) {
        fn_8268F318(pvVar12,lVar16,(ulonglong)uVar4);
        *(uint *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + uVar4;
        *(uint *)(param_1 + 0x18) =
             (uVar4 << (*(uint *)(param_1 + 0xc) & 0x3f)) + *(int *)(param_1 + 0x18);
        goto LAB_8268fe74;
      }
    }
  }
  param_2 = -1;
LAB_8268fe74:
  *(int *)(param_1 + 0x1a0) = param_2;
  *(uint *)(param_1 + 0x1a8) = (int)lVar11 + param_3;
  return lVar11;
}
