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

extern unsigned int DAT_8326b8e8;
extern unsigned int DAT_8326b8f0;
extern void fn_82522D98();
extern unsigned int fn_825E49E0();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82588380(void)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar9;
  ulonglong uVar8;
  ushort uVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  longlong lVar17;
  
  iVar14 = 0;
  do {
    puVar16 = (undefined4 *)((int)&DAT_8326b8e8 + iVar14);
    lVar17 = ((ulonglong)(*(uint **)((int)&DAT_8326b8e8 + iVar14))[1] -
             (ulonglong)**(uint **)((int)&DAT_8326b8e8 + iVar14)) + 1;
    uVar6 = lVar17 * 0x18;
    fn_82522D98(uVar6);
    *(int *)((int)&DAT_8326b8f0 + iVar14) = (int)uVar6;
    uVar6 = (ulonglong)*(uint *)*puVar16;
    if (0 < (int)lVar17) {
      iVar15 = 0;
      do {
        uVar5 = uVar6 & 0xffff;
        piVar3 = (int *)*puVar16;
        iVar9 = (int)uVar5;
        uVar8 = uVar5;
        if (((uVar5 == 0) || (iVar9 < *piVar3)) || (piVar3[1] < iVar9)) {
          fVar1 = (float)piVar3[4];
        }
        else {
          uVar7 = fn_825E49E0(piVar3,(ushort)uVar6);
          pfVar11 = (float *)(piVar3[0xb] + uVar7 * 0x10);
          fVar1 = (pfVar11[2] - *pfVar11) * (float)piVar3[3];
        }
        uVar10 = (ushort)uVar8;
        *(float *)(iVar15 + *(int *)((int)&DAT_8326b8f0 + iVar14)) = fVar1;
        piVar3 = (int *)*puVar16;
        if (((uVar5 == 0) || (iVar9 < *piVar3)) || (piVar3[1] < iVar9)) {
          fVar1 = (float)piVar3[4];
        }
        else {
          uVar7 = fn_825E49E0(piVar3,uVar10);
          iVar9 = piVar3[0xb] + uVar7 * 0x10;
          fVar1 = (*(float *)(iVar9 + 0xc) - *(float *)(iVar9 + 4)) * (float)piVar3[3];
        }
        *(float *)(iVar15 + *(int *)((int)&DAT_8326b8f0 + iVar14) + 4) = fVar1;
        iVar9 = iVar15 + *(int *)((int)&DAT_8326b8f0 + iVar14);
        pvVar4 = (void *)*puVar16;
        uVar7 = fn_825E49E0(pvVar4,uVar10);
        if ((undefined4 *)(iVar9 + 8) != (undefined4 *)0x0) {
          puVar12 = (undefined4 *)(*(int *)((int)pvVar4 + 0x2c) + uVar7 * 0x10);
          uVar2 = puVar12[1];
          *(undefined4 *)(iVar9 + 8) = *puVar12;
          *(undefined4 *)(iVar9 + 0xc) = uVar2;
        }
        if ((undefined4 *)(iVar9 + 0x10) != (undefined4 *)0x0) {
          iVar13 = *(int *)((int)pvVar4 + 0x2c) + uVar7 * 0x10;
          uVar2 = *(undefined4 *)(iVar13 + 0xc);
          *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar13 + 8);
          *(undefined4 *)(iVar9 + 0x14) = uVar2;
        }
        lVar17 = lVar17 + -1;
        iVar15 = iVar15 + 0x18;
        uVar6 = uVar6 + 1;
      } while (lVar17 != 0);
    }
    iVar14 = iVar14 + 4;
  } while (iVar14 < 8);
  return;
}
