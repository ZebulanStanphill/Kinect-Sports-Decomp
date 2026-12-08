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

extern unsigned int fn_826E7468();

/* WARNING: Inlined function: __savegprlr_18 */
/* WARNING: Removing unreachable block (ram,0x8275d938) */
/* WARNING: Removing unreachable block (ram,0x8275d8f4) */
/* WARNING: Removing unreachable block (ram,0x8275d9b4) */

void fn_8275D3A8(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar8;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 uVar9;
  byte bVar10;
  int *piVar11;
  
  iVar4 = *(int *)(param_1 + 0x10);
  uVar2 = iVar4 + 1;
  bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4));
  *(uint *)(param_1 + 0x10) = uVar2;
  piVar11 = (int *)(param_1 + 4);
  if (7 < uVar2) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  uVar2 = *(uint *)(param_1 + 0x10);
  if ((1 << (7U - iVar4 & 0x3f) & (uint)bVar10) == 0) {
    if (uVar2 < 8) {
      if (uVar2 == 1) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 6;
        bVar10 = bVar10 >> 2 & 0x1f;
      }
      else if (uVar2 == 2) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 7;
        bVar10 = bVar10 >> 1 & 0x1f;
      }
      else if (uVar2 == 3) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 0;
        bVar10 = bVar10 & 0x1f;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      }
      else {
        if (uVar2 == 4) {
          iVar4 = *(int *)(param_1 + 0xc) + 1;
          pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          bVar8 = *pbVar6;
          bVar10 = pbVar6[1] >> 7;
          *(undefined4 *)(param_1 + 0x10) = 1;
          bVar8 = (bVar8 & 0xf) << 1;
        }
        else if (uVar2 == 5) {
          iVar4 = *(int *)(param_1 + 0xc) + 1;
          pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          bVar8 = *pbVar6;
          bVar10 = pbVar6[1] >> 6;
          *(undefined4 *)(param_1 + 0x10) = 2;
          bVar8 = (bVar8 & 7) << 2;
        }
        else if (uVar2 == 6) {
          iVar4 = *(int *)(param_1 + 0xc) + 1;
          pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          bVar8 = *pbVar6;
          bVar10 = pbVar6[1] >> 5;
          *(undefined4 *)(param_1 + 0x10) = 3;
          bVar8 = (bVar8 & 3) << 3;
        }
        else {
          if (uVar2 == 0) {
            bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
            *(undefined4 *)(param_1 + 0x10) = 5;
            bVar10 = bVar10 >> 3;
            goto LAB_8275d560;
          }
          iVar4 = *(int *)(param_1 + 0xc) + 1;
          pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          bVar8 = *pbVar6;
          bVar10 = pbVar6[1] >> 4;
          *(undefined4 *)(param_1 + 0x10) = 4;
          bVar8 = (bVar8 & 1) << 4;
        }
        *(int *)(param_1 + 0xc) = iVar4;
        bVar10 = bVar10 | bVar8;
      }
    }
    else {
      bVar10 = 0;
    }
LAB_8275d560:
    if (bVar10 == 0) {
      *(undefined1 *)(param_1 + 0x20) = 1;
      if (*(int *)(param_1 + 0x4c) == 0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      return;
    }
    if ((bVar10 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x20) = 3;
      if (*(int *)(param_1 + 0x4c) != 0) {
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      }
      uVar2 = *(uint *)(param_1 + 0x10);
      if (uVar2 < 8) {
        if (uVar2 == 1) {
          bVar8 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          *(undefined4 *)(param_1 + 0x10) = 6;
          uVar2 = bVar8 >> 2 & 0x1f;
        }
        else if (uVar2 == 2) {
          bVar8 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          *(undefined4 *)(param_1 + 0x10) = 7;
          uVar2 = bVar8 >> 1 & 0x1f;
        }
        else if (uVar2 == 3) {
          bVar8 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          *(undefined4 *)(param_1 + 0x10) = 0;
          uVar2 = bVar8 & 0x1f;
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        }
        else {
          if (uVar2 == 4) {
            iVar4 = *(int *)(param_1 + 0xc) + 1;
            pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
            bVar8 = *pbVar6;
            uVar2 = (uint)(pbVar6[1] >> 7);
            *(undefined4 *)(param_1 + 0x10) = 1;
            uVar3 = (bVar8 & 0xf) << 1;
          }
          else if (uVar2 == 5) {
            iVar4 = *(int *)(param_1 + 0xc) + 1;
            pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
            bVar8 = *pbVar6;
            uVar2 = (uint)(pbVar6[1] >> 6);
            *(undefined4 *)(param_1 + 0x10) = 2;
            uVar3 = (bVar8 & 7) << 2;
          }
          else if (uVar2 == 6) {
            iVar4 = *(int *)(param_1 + 0xc) + 1;
            pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
            bVar8 = *pbVar6;
            uVar2 = (uint)(pbVar6[1] >> 5);
            *(undefined4 *)(param_1 + 0x10) = 3;
            uVar3 = (bVar8 & 3) << 3;
          }
          else {
            if (uVar2 == 0) {
              bVar8 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
              *(undefined4 *)(param_1 + 0x10) = 5;
              uVar2 = (uint)(bVar8 >> 3);
              goto LAB_8275d710;
            }
            iVar4 = *(int *)(param_1 + 0xc) + 1;
            pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
            bVar8 = *pbVar6;
            uVar2 = (uint)(pbVar6[1] >> 4);
            *(undefined4 *)(param_1 + 0x10) = 4;
            uVar3 = (bVar8 & 1) << 4;
          }
          *(int *)(param_1 + 0xc) = iVar4;
          uVar2 = uVar2 | uVar3;
        }
      }
      else {
        uVar2 = 0;
      }
LAB_8275d710:
      uVar1 = fn_826E7468(piVar11,uVar2);
      uVar3 = 1 << (uVar2 - 1 & 0x3f);
      if ((uVar1 & uVar3) != 0) {
        uVar1 = -1 << uVar2 | uVar1;
      }
      *(uint *)(param_1 + 0x2c) = uVar1;
      uVar1 = fn_826E7468(piVar11,uVar2);
      if ((uVar1 & uVar3) != 0) {
        uVar1 = -1 << uVar2 | uVar1;
      }
      *(uint *)(param_1 + 0x30) = uVar1;
    }
    if (((bVar10 & 2) != 0) && (*(uint *)(param_1 + 0x44) != 0)) {
      *(undefined1 *)(param_1 + 0x20) = 3;
      if (*(int *)(param_1 + 0x4c) != 0) {
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      }
      uVar2 = fn_826E7468(piVar11,*(uint *)(param_1 + 0x44));
      if (uVar2 != 0) {
        uVar2 = *(int *)(param_1 + 0x34) + uVar2;
      }
      *(uint *)(param_1 + 0x14) = uVar2;
    }
    if (((bVar10 & 4) != 0) && (*(uint *)(param_1 + 0x44) != 0)) {
      *(undefined1 *)(param_1 + 0x20) = 3;
      if (*(int *)(param_1 + 0x4c) != 0) {
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      }
      uVar2 = fn_826E7468(piVar11,*(uint *)(param_1 + 0x44));
      if (0 < (int)uVar2) {
        uVar2 = *(int *)(param_1 + 0x34) + uVar2;
      }
      *(uint *)(param_1 + 0x18) = uVar2;
    }
    if (((bVar10 & 8) != 0) && (*(uint *)(param_1 + 0x48) != 0)) {
      *(undefined1 *)(param_1 + 0x20) = 3;
      if (*(int *)(param_1 + 0x4c) != 0) {
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      }
      uVar2 = fn_826E7468(piVar11,*(uint *)(param_1 + 0x48));
      if (0 < (int)uVar2) {
        uVar2 = *(int *)(param_1 + 0x38) + uVar2;
      }
      *(uint *)(param_1 + 0x1c) = uVar2;
    }
    if ((bVar10 & 0x10) == 0) {
      return;
    }
    *(undefined1 *)(param_1 + 0x20) = 2;
    if (*(int *)(param_1 + 0x50) != 0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
    uVar2 = (uint)bVar10;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if ((bVar10 == 0xff) && ((*(byte *)(param_1 + 0x70) & 4) != 0)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      puVar7 = (undefined1 *)(*(int *)(param_1 + 0xc) + *piVar11);
      uVar2 = (uint)CONCAT11(puVar7[1],*puVar7);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
    uVar3 = (uint)bVar10;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if (bVar10 == 0xff) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      puVar7 = (undefined1 *)(*(int *)(param_1 + 0xc) + *piVar11);
      uVar3 = (uint)CONCAT11(puVar7[1],*puVar7);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
    }
    iVar4 = *(int *)(param_1 + 0x40);
    *(uint *)(param_1 + 0x40) = iVar4 + uVar3;
    *(int *)(param_1 + 0x38) = iVar4;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x3c);
    *(uint *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + uVar2;
    uVar2 = *(uint *)(param_1 + 0x10);
    if (uVar2 < 8) {
      if (uVar2 == 1) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 5;
        uVar2 = bVar10 >> 3 & 0xf;
      }
      else if (uVar2 == 2) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 6;
        uVar2 = bVar10 >> 2 & 0xf;
      }
      else if (uVar2 == 3) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 7;
        uVar2 = bVar10 >> 1 & 0xf;
      }
      else if (uVar2 == 4) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar2 = bVar10 & 0xf;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      }
      else {
        if (uVar2 == 5) {
          iVar4 = *(int *)(param_1 + 0xc) + 1;
          pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          bVar10 = pbVar6[1];
          uVar2 = (*pbVar6 & 7) << 1;
          *(undefined4 *)(param_1 + 0x10) = 1;
          uVar3 = (uint)(bVar10 >> 7);
        }
        else if (uVar2 == 6) {
          iVar4 = *(int *)(param_1 + 0xc) + 1;
          pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          bVar10 = pbVar6[1];
          uVar2 = (*pbVar6 & 3) << 2;
          *(undefined4 *)(param_1 + 0x10) = 2;
          uVar3 = (uint)(bVar10 >> 6);
        }
        else {
          if (uVar2 == 0) {
            bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
            *(undefined4 *)(param_1 + 0x10) = 4;
            uVar2 = (uint)(bVar10 >> 4);
            goto LAB_8275db40;
          }
          iVar4 = *(int *)(param_1 + 0xc) + 1;
          pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          bVar10 = pbVar6[1];
          uVar2 = (*pbVar6 & 1) << 3;
          *(undefined4 *)(param_1 + 0x10) = 3;
          uVar3 = (uint)(bVar10 >> 5);
        }
        *(int *)(param_1 + 0xc) = iVar4;
        uVar2 = uVar2 | uVar3;
      }
    }
    else {
      uVar2 = 0;
    }
LAB_8275db40:
    *(uint *)(param_1 + 0x44) = uVar2;
    uVar2 = *(uint *)(param_1 + 0x10);
    if (uVar2 < 8) {
      if (uVar2 == 1) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 5;
        uVar2 = bVar10 >> 3 & 0xf;
      }
      else if (uVar2 == 2) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 6;
        uVar2 = bVar10 >> 2 & 0xf;
      }
      else if (uVar2 == 3) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 7;
        uVar2 = bVar10 >> 1 & 0xf;
      }
      else if (uVar2 == 4) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar2 = bVar10 & 0xf;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      }
      else {
        if (uVar2 == 5) {
          iVar4 = *(int *)(param_1 + 0xc) + 1;
          pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          bVar10 = pbVar6[1];
          uVar2 = (*pbVar6 & 7) << 1;
          *(undefined4 *)(param_1 + 0x10) = 1;
          uVar3 = (uint)(bVar10 >> 7);
        }
        else if (uVar2 == 6) {
          iVar4 = *(int *)(param_1 + 0xc) + 1;
          pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          bVar10 = pbVar6[1];
          uVar2 = (*pbVar6 & 3) << 2;
          *(undefined4 *)(param_1 + 0x10) = 2;
          uVar3 = (uint)(bVar10 >> 6);
        }
        else {
          if (uVar2 == 0) {
            bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
            *(undefined4 *)(param_1 + 0x10) = 4;
            uVar2 = (uint)(bVar10 >> 4);
            goto LAB_8275dc78;
          }
          iVar4 = *(int *)(param_1 + 0xc) + 1;
          pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          bVar10 = pbVar6[1];
          uVar2 = (*pbVar6 & 1) << 3;
          *(undefined4 *)(param_1 + 0x10) = 3;
          uVar3 = (uint)(bVar10 >> 5);
        }
        *(int *)(param_1 + 0xc) = iVar4;
        uVar2 = uVar2 | uVar3;
      }
    }
    else {
      uVar2 = 0;
    }
LAB_8275dc78:
    *(uint *)(param_1 + 0x48) = uVar2;
    return;
  }
  bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
  *(uint *)(param_1 + 0x10) = uVar2 + 1;
  if (7 < uVar2 + 1) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  uVar3 = *(uint *)(param_1 + 0x10);
  if ((1 << (7 - uVar2 & 0x3f) & (uint)bVar10) == 0) {
    if (uVar3 < 8) {
      if (uVar3 == 1) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 5;
        uVar2 = bVar10 >> 3 & 0xf;
      }
      else if (uVar3 == 2) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 6;
        uVar2 = bVar10 >> 2 & 0xf;
      }
      else if (uVar3 == 3) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 7;
        uVar2 = bVar10 >> 1 & 0xf;
      }
      else if (uVar3 == 4) {
        bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar2 = bVar10 & 0xf;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      }
      else {
        if (uVar3 == 5) {
          pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
          bVar10 = pbVar6[1];
          uVar2 = (*pbVar6 & 7) << 1;
          *(undefined4 *)(param_1 + 0x10) = 1;
          bVar10 = bVar10 >> 7;
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        }
        else {
          if (uVar3 == 6) {
            iVar4 = *(int *)(param_1 + 0xc);
            uVar5 = 2;
            uVar2 = (*(byte *)(iVar4 + *piVar11) & 3) << 2;
            bVar10 = ((byte *)(iVar4 + *piVar11))[1] >> 6;
          }
          else {
            if (uVar3 == 0) {
              bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
              *(undefined4 *)(param_1 + 0x10) = 4;
              uVar2 = (uint)(bVar10 >> 4);
              goto LAB_8275de14;
            }
            iVar4 = *(int *)(param_1 + 0xc);
            uVar5 = 3;
            uVar2 = (*(byte *)(iVar4 + *piVar11) & 1) << 3;
            bVar10 = ((byte *)(iVar4 + *piVar11))[1] >> 5;
          }
          *(undefined4 *)(param_1 + 0x10) = uVar5;
          *(int *)(param_1 + 0xc) = iVar4 + 1;
        }
        uVar2 = uVar2 | bVar10;
      }
    }
    else {
      uVar2 = 0;
    }
LAB_8275de14:
    uVar1 = uVar2 + 2;
    uVar3 = fn_826E7468(piVar11,uVar1);
    uVar2 = 1 << uVar2 + 1;
    if ((uVar3 & uVar2) != 0) {
      uVar3 = -1 << uVar1 | uVar3;
    }
    *(uint *)(param_1 + 0x5c) = uVar3;
    uVar3 = fn_826E7468(piVar11,uVar1);
    if ((uVar3 & uVar2) != 0) {
      uVar3 = -1 << uVar1 | uVar3;
    }
    *(uint *)(param_1 + 0x60) = uVar3;
    uVar3 = fn_826E7468(piVar11,uVar1);
    if ((uVar3 & uVar2) != 0) {
      uVar3 = -1 << uVar1 | uVar3;
    }
    *(uint *)(param_1 + 0x54) = uVar3;
    uVar3 = fn_826E7468(piVar11,uVar1);
    if ((uVar3 & uVar2) != 0) {
      uVar3 = -1 << uVar1 | uVar3;
    }
    uVar9 = 0x85;
    *(uint *)(param_1 + 0x58) = uVar3;
    goto LAB_8275e120;
  }
  if (uVar3 < 8) {
    if (uVar3 == 1) {
      bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
      *(undefined4 *)(param_1 + 0x10) = 5;
      uVar2 = bVar10 >> 3 & 0xf;
    }
    else if (uVar3 == 2) {
      bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
      *(undefined4 *)(param_1 + 0x10) = 6;
      uVar2 = bVar10 >> 2 & 0xf;
    }
    else if (uVar3 == 3) {
      bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
      *(undefined4 *)(param_1 + 0x10) = 7;
      uVar2 = bVar10 >> 1 & 0xf;
    }
    else if (uVar3 == 4) {
      bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
      *(undefined4 *)(param_1 + 0x10) = 0;
      uVar2 = bVar10 & 0xf;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
    else {
      if (uVar3 == 5) {
        pbVar6 = (byte *)(*(int *)(param_1 + 0xc) + *piVar11);
        bVar10 = pbVar6[1];
        uVar2 = (*pbVar6 & 7) << 1;
        *(undefined4 *)(param_1 + 0x10) = 1;
        bVar10 = bVar10 >> 7;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      }
      else {
        if (uVar3 == 6) {
          iVar4 = *(int *)(param_1 + 0xc);
          uVar5 = 2;
          uVar2 = (*(byte *)(iVar4 + *piVar11) & 3) << 2;
          bVar10 = ((byte *)(iVar4 + *piVar11))[1] >> 6;
        }
        else {
          if (uVar3 == 0) {
            bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
            *(undefined4 *)(param_1 + 0x10) = 4;
            uVar2 = (uint)(bVar10 >> 4);
            goto LAB_8275dff4;
          }
          iVar4 = *(int *)(param_1 + 0xc);
          uVar5 = 3;
          uVar2 = (*(byte *)(iVar4 + *piVar11) & 1) << 3;
          bVar10 = ((byte *)(iVar4 + *piVar11))[1] >> 5;
        }
        *(undefined4 *)(param_1 + 0x10) = uVar5;
        *(int *)(param_1 + 0xc) = iVar4 + 1;
      }
      uVar2 = uVar2 | bVar10;
    }
  }
  else {
    uVar2 = 0;
  }
LAB_8275dff4:
  iVar4 = *(int *)(param_1 + 0x10);
  uVar3 = uVar2 + 2;
  uVar1 = iVar4 + 1;
  bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
  *(uint *)(param_1 + 0x10) = uVar1;
  if (7 < uVar1) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  if ((1 << (7U - iVar4 & 0x3f) & (uint)bVar10) == 0) {
    iVar4 = *(int *)(param_1 + 0x10);
    uVar1 = iVar4 + 1;
    bVar10 = *(byte *)(*(int *)(param_1 + 0xc) + *piVar11);
    *(uint *)(param_1 + 0x10) = uVar1;
    if (7 < uVar1) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
    if ((1 << (7U - iVar4 & 0x3f) & (uint)bVar10) != 0) {
      uVar1 = fn_826E7468(piVar11,uVar3);
      uVar2 = 1 << uVar2 + 1 & uVar1;
      goto joined_r0x8275e108;
    }
    uVar1 = fn_826E7468(piVar11,uVar3);
    if ((1 << uVar2 + 1 & uVar1) != 0) {
      uVar1 = -1 << uVar3 | uVar1;
    }
    *(uint *)(param_1 + 100) = uVar1;
  }
  else {
    uVar1 = fn_826E7468(piVar11,uVar3);
    uVar2 = 1 << uVar2 + 1;
    if ((uVar2 & uVar1) != 0) {
      uVar1 = -1 << uVar3 | uVar1;
    }
    *(uint *)(param_1 + 100) = uVar1;
    uVar1 = fn_826E7468(piVar11,uVar3);
    uVar2 = uVar2 & uVar1;
joined_r0x8275e108:
    if (uVar2 != 0) {
      uVar1 = -1 << uVar3 | uVar1;
    }
    *(uint *)(param_1 + 0x68) = uVar1;
  }
  uVar9 = 0x84;
LAB_8275e120:
  *(undefined1 *)(param_1 + 0x20) = uVar9;
  return;
}
