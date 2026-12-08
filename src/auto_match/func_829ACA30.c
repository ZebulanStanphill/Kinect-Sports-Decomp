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

extern void fn_829B6D60();
extern unsigned int lbl_820548B8;

/* WARNING: Inlined function: __savegprlr_19 */

undefined8 fn_829ACA30(undefined8 param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  dword dVar3;
  int *piVar4;
  uint uVar5;
  int iVar7;
  undefined8 uVar6;
  int iVar8;
  ulonglong uVar9;
  byte *pbVar10;
  int iVar11;
  ushort uVar12;
  longlong lVar13;
  longlong lVar14;
  byte *pbVar15;
  dword *pdVar16;
  ushort *puVar17;
  
  piVar4 = (int *)param_1;
  puVar2 = (undefined4 *)piVar4[6];
  uVar9 = (ulonglong)(uint)puVar2[1];
  pbVar10 = (byte *)*puVar2;
  if (uVar9 == 0) {
    iVar7 = (*(code *)puVar2[3])();
    if (iVar7 != 0) {
      pbVar10 = (byte *)*puVar2;
      uVar9 = (ulonglong)(uint)puVar2[1];
      goto LAB_829aca7c;
    }
LAB_829aca68:
    uVar6 = 0;
  }
  else {
LAB_829aca7c:
    bVar1 = *pbVar10;
    uVar9 = uVar9 - 1;
    pbVar10 = pbVar10 + 1;
    if (uVar9 == 0) {
      iVar7 = (*(code *)puVar2[3])(param_1);
      if (iVar7 == 0) goto LAB_829aca68;
      pbVar10 = (byte *)*puVar2;
      uVar9 = (ulonglong)(uint)puVar2[1];
    }
    pbVar15 = pbVar10 + 1;
    uVar9 = uVar9 - 1;
    lVar13 = (ulonglong)*pbVar10 + (ulonglong)bVar1 * 0x100 + -2;
    if (0 < lVar13) {
      lVar14 = lVar13;
      do {
        if ((uVar9 & 0xffffffff) == 0) {
          iVar7 = (*(code *)puVar2[3])(param_1);
          if (iVar7 == 0) goto LAB_829aca68;
          pbVar15 = (byte *)*puVar2;
          uVar9 = (ulonglong)(uint)puVar2[1];
        }
        uVar9 = uVar9 - 1;
        uVar5 = *pbVar15 & 0xf;
        iVar7 = (int)(uint)*pbVar15 >> 4;
        *(undefined4 *)(*piVar4 + 0x14) = 0x51;
        pbVar15 = pbVar15 + 1;
        *(uint *)(*piVar4 + 0x18) = uVar5;
        *(int *)(*piVar4 + 0x1c) = iVar7;
        (**(code **)(*piVar4 + 4))(param_1,1);
        if (3 < uVar5) {
          *(undefined4 *)(*piVar4 + 0x14) = 0x1f;
          *(uint *)(*piVar4 + 0x18) = uVar5;
          (**(code **)*piVar4)(param_1);
        }
        iVar11 = uVar5 + 0x2a;
        if (piVar4[iVar11] == 0) {
          uVar6 = param_1;
          fn_829B6D60(piVar4);
          piVar4[iVar11] = (int)uVar6;
        }
        iVar11 = piVar4[iVar11];
        pdVar16 = &lbl_820548B8;
        do {
          if (iVar7 == 0) {
            if ((uVar9 & 0xffffffff) == 0) {
              iVar8 = (*(code *)puVar2[3])(param_1);
              if (iVar8 == 0) goto LAB_829aca68;
              pbVar15 = (byte *)*puVar2;
              uVar9 = (ulonglong)(uint)puVar2[1];
            }
            uVar12 = (ushort)*pbVar15;
          }
          else {
            if ((uVar9 & 0xffffffff) == 0) {
              iVar8 = (*(code *)puVar2[3])(param_1);
              if (iVar8 == 0) goto LAB_829aca68;
              pbVar15 = (byte *)*puVar2;
              uVar9 = (ulonglong)(uint)puVar2[1];
            }
            bVar1 = *pbVar15;
            uVar9 = uVar9 - 1;
            pbVar15 = pbVar15 + 1;
            if (uVar9 == 0) {
              iVar8 = (*(code *)puVar2[3])(param_1);
              if (iVar8 == 0) goto LAB_829aca68;
              pbVar15 = (byte *)*puVar2;
              uVar9 = (ulonglong)(uint)puVar2[1];
            }
            uVar12 = (ushort)*pbVar15 + (ushort)bVar1 * 0x100;
          }
          pbVar15 = pbVar15 + 1;
          uVar9 = uVar9 - 1;
          dVar3 = *pdVar16;
          pdVar16 = pdVar16 + 1;
          *(ushort *)(dVar3 * 2 + iVar11) = uVar12;
        } while ((int)pdVar16 < -0x7dfab648);
        if (1 < *(int *)(*piVar4 + 0x68)) {
          puVar17 = (ushort *)(iVar11 + -2);
          lVar13 = 8;
          do {
            iVar11 = *piVar4;
            *(uint *)(iVar11 + 0x18) = (uint)puVar17[1];
            *(uint *)(iVar11 + 0x1c) = (uint)puVar17[2];
            *(uint *)(iVar11 + 0x20) = (uint)puVar17[3];
            *(uint *)(iVar11 + 0x24) = (uint)puVar17[4];
            *(uint *)(iVar11 + 0x28) = (uint)puVar17[5];
            *(uint *)(iVar11 + 0x2c) = (uint)puVar17[6];
            *(uint *)(iVar11 + 0x30) = (uint)puVar17[7];
            puVar17 = puVar17 + 8;
            *(uint *)(iVar11 + 0x34) = (uint)*puVar17;
            *(undefined4 *)(*piVar4 + 0x14) = 0x5d;
            (**(code **)(*piVar4 + 4))(param_1,2);
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
        lVar13 = lVar14 + -0x41;
        if (iVar7 != 0) {
          lVar13 = lVar14 + -0x81;
        }
        lVar14 = lVar13;
      } while (0 < (int)lVar13);
    }
    if ((int)lVar13 != 0) {
      *(undefined4 *)(*piVar4 + 0x14) = 0xb;
      (**(code **)*piVar4)(param_1);
    }
    *puVar2 = pbVar15;
    uVar6 = 1;
    puVar2[1] = (int)uVar9;
  }
  return uVar6;
}
