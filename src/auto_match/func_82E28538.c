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

extern unsigned int DAT_8208e054;
extern unsigned short fn_82E26058();
extern int fn_82E4FE08();
extern unsigned int lbl_821537A8;
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_15 */

longlong fn_82E28538(int *param_1,undefined4 *param_2,uint *param_3,ulonglong param_4)

{
  unsigned int stack0xffffff70 = 0;

  byte bVar1;
  byte bVar2;
  short extraout_var;
  longlong lVar3;
  ulonglong uVar4;
  short extraout_var_00;
  short extraout_var_01;
  int iVar6;
  ushort *puVar7;
  ushort uVar8;
  longlong lVar5;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  ushort *puVar16;
  uint uStack_c0;
  uint auStack_bc [3];
  undefined1 auStack_b0 [4];
  byte abStack_ac [12];
  byte abStack_a0 [16];
  
  uStack_c0 = 0;
  lVar3 = (**(code **)(*param_1 + 0x28))(param_1,0xffffffff82153478,abStack_a0);
  if (lVar3 < 0) {
    return lVar3;
  }
  lVar3 = (**(code **)(*param_1 + 0x28))(param_1,0xffffffff82153488,auStack_b0);
  if (lVar3 < 0) {
    return lVar3;
  }
  uVar4 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153568,auStack_bc);
  uVar13 = (int)((uVar4 & 0xffffffff) >> 0x1f) - 1U & auStack_bc[0];
  uVar14 = 0;
  if (uVar13 != 0) {
    iVar6 = (**(code **)(*param_1 + 0xc))(param_1,0xffffffff82153548,0);
    uVar14 = iVar6 >> 0x1f & uVar13;
  }
  pbVar10 = abStack_a0;
  pbVar9 = &lbl_821537A8;
  do {
    bVar1 = *pbVar10;
    bVar2 = *pbVar9;
    if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
    pbVar10 = pbVar10 + 1;
    pbVar9 = pbVar9 + 1;
  } while (pbVar10 != &stack0xffffff70);
  if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) {
    return -0x7ff8ffa9;
  }
  (**(code **)(*param_1 + 0x38))(param_1,0xffffffff821536d8,&uStack_c0);
  lVar3 = -0x7ff8fdea;
  if (uStack_c0 < 0x10000) {
    uVar13 = uStack_c0 & 0xffff;
    lVar5 = 0;
  }
  else {
    uVar13 = 0xffff;
    lVar5 = lVar3;
  }
  if ((int)lVar5 < 0) {
    return lVar5;
  }
  uVar12 = uVar13 + 0x28 & 0xffff;
  if (uVar12 < 0x28) {
    uVar12 = 0xffff;
    lVar5 = lVar3;
  }
  else {
    lVar5 = 0;
  }
  if ((int)lVar5 < 0) {
    return lVar5;
  }
  puVar7 = (ushort *)fn_82E4FE08(uVar12);
  if (puVar7 == (ushort *)0x0) {
    return -0x7ff8fff2;
  }
  memset(puVar7,0,uVar12);
  *puVar7 = 0xfffe;
  puVar7[8] = (short)uVar12 - 0x12;
  puVar15 = puVar7 + 0x14;
  (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821534d8,auStack_bc);
  puVar7[1] = -(extraout_var >> 0xf) - 1U & (ushort)auStack_bc[0];
  iVar6 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821534e8,auStack_bc);
  *(uint *)(puVar7 + 2) = -(iVar6 >> 0x1f) - 1U & auStack_bc[0];
  iVar6 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821534f8,auStack_bc);
  *(uint *)(puVar7 + 4) = -(iVar6 >> 0x1f) - 1U & auStack_bc[0];
  (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153508,auStack_bc);
  puVar7[6] = -(extraout_var_00 >> 0xf) - 1U & (ushort)auStack_bc[0];
  uVar4 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153518,auStack_bc);
  uVar4 = ((uVar4 & 0xffffffff) >> 0x1f) - 1 & (ulonglong)auStack_bc[0];
  uVar8 = (ushort)uVar4;
  puVar7[7] = uVar8;
  if ((uVar4 & 0xffff) == 0) {
    (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153538,auStack_bc);
    puVar7[9] = -(extraout_var_01 >> 0xf) - 1U & (ushort)auStack_bc[0];
  }
  else {
    iVar6 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153528,auStack_bc);
    if (-1 < iVar6) {
      uVar8 = (ushort)auStack_bc[0];
    }
    puVar7[9] = uVar8;
  }
  puVar16 = puVar7 + 9;
  uVar4 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153548,auStack_bc);
  uVar4 = ((uVar4 & 0xffffffff) >> 0x1f) - 1 & (ulonglong)auStack_bc[0];
  *(int *)(puVar7 + 10) = (int)uVar4;
  memcpy(puVar7 + 0xc,auStack_b0,0x10);
  if ((param_4 & 1) == 0) {
    uVar8 = fn_82E26058(auStack_b0);
    pbVar10 = abStack_ac;
    pbVar9 = &DAT_8208e054;
    do {
      bVar1 = *pbVar10;
      bVar2 = *pbVar9;
      if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
      pbVar10 = pbVar10 + 1;
      pbVar9 = pbVar9 + 1;
    } while (pbVar10 != abStack_a0);
    if (((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) && (uVar8 < 0xfffe)) {
      if (uVar14 == 0) {
        if (uVar4 != 0) {
          if (puVar7[1] < 9) {
            uVar14 = *(uint *)("NARCGPJM" + (uint)puVar7[1] * 4 + 8);
          }
          else {
            uVar14 = 0;
          }
          if (uVar4 != uVar14) goto LAB_82e289e4;
        }
        if (((*puVar16 != 0) && (*puVar16 != puVar7[7])) ||
           (((uVar8 == 1 || (uVar8 == 3)) && ((0x10 < puVar7[7] || (2 < puVar7[1]))))))
        goto LAB_82e289e4;
      }
      *puVar7 = uVar8;
      puVar7[8] = (ushort)uVar13;
      uVar12 = uVar13 + 0x12 & 0xffff;
      if (uVar12 < 0x12) {
        uVar12 = 0xffff;
      }
      else {
        lVar3 = 0;
      }
      lVar5 = lVar3;
      puVar15 = puVar16;
      if ((int)lVar3 < 0) {
        return lVar3;
      }
    }
  }
LAB_82e289e4:
  if ((uVar13 == 0) ||
     (lVar5 = (**(code **)(*param_1 + 0x3c))(param_1,0xffffffff821536d8,puVar15,uVar13,0),
     -1 < lVar5)) {
    if (*puVar7 == 0xfffe) {
      if ((*puVar16 == 0) && (puVar7[7] != 0)) {
        *puVar16 = puVar7[7];
      }
      if (*(int *)(puVar7 + 10) == 0) {
        if (puVar7[1] < 9) {
          uVar11 = *(undefined4 *)("NARCGPJM" + (uint)puVar7[1] * 4 + 8);
        }
        else {
          uVar11 = 0;
        }
        *(undefined4 *)(puVar7 + 10) = uVar11;
      }
      puVar7[7] = (short)((int)(puVar7[7] + 7) >> 3) << 3;
    }
    *param_2 = puVar7;
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar12;
    }
  }
  return lVar5;
}
