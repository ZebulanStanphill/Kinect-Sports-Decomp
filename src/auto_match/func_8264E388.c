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

extern void fn_8264D6C0();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_8264E388(int param_1,ulonglong param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  ulonglong uVar10;
  int *piVar11;
  longlong lVar12;
  
  iVar2 = *(int *)(param_1 + 4);
  do {
    puVar5 = (uint *)param_2;
    uVar3 = *puVar5;
    uVar10 = param_2 + 4;
    puVar9 = (uint *)uVar10;
    if ((uVar10 & 0xffffffff) < (ulonglong)uVar3) {
      iVar6 = iVar2 + -1;
      lVar12 = param_2 + 0xc;
      do {
        puVar4 = (ushort *)lVar12;
        uVar7 = 0;
        piVar11 = (int *)uVar10;
        puVar9 = (uint *)(iVar6 * 0x10 + param_1 + 0xc);
        iVar8 = iVar6;
        do {
          uVar7 = uVar7 << 2;
          if ((((puVar9[-1] < (puVar4[-1] + 1) * 8) && ((uint)puVar4[-2] << 3 < puVar9[1])) &&
              (*puVar9 < (puVar4[1] + 1) * 8)) && ((uint)*puVar4 << 3 < puVar9[2])) {
            uVar7 = uVar7 | 3;
          }
          bVar1 = iVar8 != 0;
          iVar8 = iVar8 + -1;
          puVar9 = puVar9 + -4;
        } while (bVar1);
        uVar10 = uVar10 + 0x10;
        puVar9 = (uint *)uVar10;
        *(uint *)(*piVar11 + 8) = uVar7 | 0x80000000;
        lVar12 = lVar12 + 0x10;
      } while ((uVar10 & 0xffffffff) < (ulonglong)uVar3);
    }
    param_2 = (ulonglong)*puVar9;
    if (param_3 != 0) {
      fn_8264D6C0((uint)puVar5,uVar3);
    }
  } while ((param_2 & 0xffffffff) != 0xc0000000);
  return;
}
