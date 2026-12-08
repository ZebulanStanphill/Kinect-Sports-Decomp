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

extern int LZCOUNT();
extern int fn_82C038C8();
extern int fn_82C130C0();
extern int fn_82C13690();
extern unsigned int lbl_820ED098;
extern unsigned int lbl_820ED0A8;
extern unsigned int lbl_820ED0C8;
extern double lbl_820ED0D8;
extern unsigned int lbl_82154B18;
extern unsigned int lbl_82154B28;

/* WARNING: Inlined function: __savegprlr_17 */

int fn_82C15150(longlong *param_1,int param_2,undefined8 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  longlong lVar8;
  double *pdVar9;
  byte *pbVar11;
  longlong lVar10;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte *apbStack_b0 [4];
  int iStack_a0;
  short sStack_9c;
  short sStack_9a;
  byte bStack_98;
  byte bStack_97;
  byte bStack_96;
  byte bStack_95;
  byte bStack_94;
  byte bStack_93;
  byte bStack_92;
  byte bStack_91;
  byte abStack_90 [16];
  
  apbStack_b0[0] = (byte *)0x0;
  if (param_1 == (longlong *)0x0) {
    return 2;
  }
  uVar13 = param_2 - 0x18;
  uVar12 = param_4 + 0x18;
  if (uVar13 < 0x32) {
    return 3;
  }
  uVar3 = (ulonglong)uVar12;
  iVar4 = fn_82C038C8(param_1,uVar3 + *param_1 + 0x30,2,apbStack_b0);
  if (iVar4 != 2) {
    return 3;
  }
  if (apbStack_b0[0] == (byte *)0x0) {
    return 3;
  }
  bVar1 = apbStack_b0[0][1];
  bVar2 = *apbStack_b0[0];
  if (uVar13 < 0x40) {
    return 3;
  }
  apbStack_b0[0] = apbStack_b0[0] + 2;
  iVar4 = fn_82C038C8(param_1,uVar3 + *param_1 + 0x3c,4,apbStack_b0);
  if (iVar4 != 4) {
    return 3;
  }
  if (apbStack_b0[0] == (byte *)0x0) {
    return 3;
  }
  uVar14 = 0x40;
  pbVar7 = apbStack_b0[0] + 4;
  iVar4 = (uint)apbStack_b0[0][1] * 0x100 + (uint)*apbStack_b0[0];
  uVar5 = (uint)apbStack_b0[0][3] * 0x100 + (uint)apbStack_b0[0][2];
  apbStack_b0[0] = pbVar7;
  if ((iVar4 != 0) && (iVar15 = 0, iVar4 != 0)) {
    do {
      if (uVar13 < uVar14 + 4) {
        return 3;
      }
      iVar6 = fn_82C038C8(param_1,(uVar14 + 2) + uVar3 + *param_1,2,apbStack_b0);
      if (iVar6 != 2) {
        return 3;
      }
      if (apbStack_b0[0] == (byte *)0x0) {
        return 3;
      }
      pbVar7 = apbStack_b0[0] + 2;
      iVar15 = iVar15 + 1;
      uVar14 = (uint)apbStack_b0[0][1] * 0x100 + (uint)*apbStack_b0[0] + uVar14 + 2 + 2;
      apbStack_b0[0] = pbVar7;
    } while (iVar15 < iVar4);
  }
  if (uVar5 != 0) {
    if (*(ushort *)(param_1 + 0x1e) == 4) {
      return 1;
    }
    if (4 < uVar5) {
      return 1;
    }
    iVar4 = 0;
    *(ushort *)((int)param_1 + (uint)*(ushort *)(param_1 + 0x1e) * 0x24 + 0xf4) =
         (ushort)bVar1 * 0x100 + (ushort)bVar2;
    if (uVar5 != 0) {
      iVar15 = 0;
      do {
        if (uVar13 < uVar14 + 0x16) {
          return 3;
        }
        iVar6 = fn_82C038C8(param_1,uVar14 + uVar3 + *param_1,0x16,apbStack_b0);
        if (iVar6 != 0x16) {
          return 3;
        }
        if (apbStack_b0[0] == (byte *)0x0) {
          return 3;
        }
        pbVar7 = (byte *)&iStack_a0;
        iStack_a0 = (((uint)apbStack_b0[0][3] * 0x100 + (uint)apbStack_b0[0][2]) * 0x100 +
                    (uint)apbStack_b0[0][1]) * 0x100 + (uint)*apbStack_b0[0];
        sStack_9c = (ushort)apbStack_b0[0][5] * 0x100 + (ushort)apbStack_b0[0][4];
        bStack_98 = apbStack_b0[0][8];
        sStack_9a = (ushort)apbStack_b0[0][7] * 0x100 + (ushort)apbStack_b0[0][6];
        bStack_97 = apbStack_b0[0][9];
        bStack_96 = apbStack_b0[0][10];
        bStack_95 = apbStack_b0[0][0xb];
        bStack_94 = apbStack_b0[0][0xc];
        bStack_93 = apbStack_b0[0][0xd];
        bStack_92 = apbStack_b0[0][0xe];
        bStack_91 = apbStack_b0[0][0xf];
        pdVar9 = (double *)&lbl_820ED0C8;
        do {
          bVar1 = *(byte *)pdVar9;
          bVar2 = *pbVar7;
          if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
          pdVar9 = (double *)((int)pdVar9 + 1);
          pbVar7 = pbVar7 + 1;
        } while (pdVar9 != &lbl_820ED0D8);
        iVar4 = iVar4 + 1;
        *(uint *)((*(ushort *)(param_1 + 0x1e) + 7) * 0x24 + iVar15 + (int)param_1) =
             (uint)LZCOUNT((int)((ulonglong)bVar1 - (ulonglong)bVar2)) >> 5;
        iVar6 = (uint)*(ushort *)(param_1 + 0x1e) * 0x24 + iVar15;
        iVar15 = iVar15 + 8;
        *(ushort *)((int)param_1 + iVar6 + 0xf8) =
             (ushort)apbStack_b0[0][0x11] * 0x100 + (ushort)apbStack_b0[0][0x10];
        *(short *)(param_1 + 0x1e) = *(short *)(param_1 + 0x1e) + 1;
        pbVar7 = apbStack_b0[0] + 0x16;
        uVar14 = (((uint)apbStack_b0[0][0x15] * 0x100 + (uint)apbStack_b0[0][0x14]) * 0x100 +
                 (uint)apbStack_b0[0][0x13]) * 0x100 + (uint)apbStack_b0[0][0x12] + uVar14 + 0x16;
        apbStack_b0[0] = pbVar7;
      } while (iVar4 < (int)uVar5);
    }
  }
  if (uVar14 + 0x18 < uVar13) {
    iVar4 = fn_82C130C0(param_1,abStack_90,&iStack_a0,uVar14 + uVar12);
    if (iVar4 != 0) {
      return iVar4;
    }
    pbVar7 = abStack_90;
    pbVar11 = &lbl_82154B18;
    do {
      bVar1 = *pbVar11;
      bVar2 = *pbVar7;
      if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
      pbVar11 = (byte *)((int)pbVar11 + 1);
      pbVar7 = pbVar7 + 1;
    } while ((dword *)pbVar11 != &lbl_82154B28);
    if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) {
      pbVar7 = abStack_90;
      pbVar11 = &lbl_820ED098;
      do {
        bVar1 = *pbVar11;
        bVar2 = *pbVar7;
        if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
        pbVar11 = (byte *)((int)pbVar11 + 1);
        pbVar7 = pbVar7 + 1;
      } while ((dword *)pbVar11 != &lbl_820ED0A8);
      if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) {
        return 0;
      }
    }
    lVar8 = *param_1;
    lVar10 = (ulonglong)(uVar14 + 0x18 + uVar12) + lVar8;
    *param_1 = lVar10;
    if ((ulonglong)param_1[5] < (ulonglong)(iStack_a0 - 0x18) + lVar10) {
      return 1;
    }
    iVar4 = fn_82C13690(param_1,iStack_a0,param_3);
    if (iVar4 != 0) {
      return iVar4;
    }
    *param_1 = lVar8;
  }
  return 0;
}
