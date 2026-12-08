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

extern int fn_82E39CE8();
extern void fn_82E4FE40();
extern int fn_82E763E8();
extern int fn_82E76510();
extern int fn_82E76570();
extern int fn_82E76638();
extern unsigned int lbl_8214C2C0;
extern unsigned int lbl_8214C2D0;
extern int memset();

/* WARNING: Inlined function: __savegprlr_17 */

int fn_82E779A0(int param_1,short param_2,int *param_3,undefined2 *param_4,ushort *param_5,
               uint param_6)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short *psVar4;
  void *pvVar5;
  ulonglong uVar6;
  bool bVar7;
  ushort *puVar8;
  int iVar9;
  ulonglong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  ushort *puVar13;
  ushort uVar14;
  ushort *puVar15;
  ulonglong uVar16;
  code *pcVar18;
  void *pvStack_b0;
  uint uStack_ac;
  ushort *apuStack_a8 [2];
  byte abStack_a0 [4];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  ushort uStack_90;
  undefined2 uVar17;
  
  if (((param_3 == (int *)0x0) || (param_4 == (undefined2 *)0x0)) || (param_5 == (ushort *)0x0)) {
    return -0x7fffbffd;
  }
  psVar4 = *(short **)(param_1 + 8);
  uVar16 = 8;
  uVar17 = 8;
  pvStack_b0 = (void *)0x0;
  iVar9 = 0;
  puVar15 = (ushort *)((param_6 & 0xffff) + (int)param_5);
  for (; apuStack_a8[0] = param_5, psVar4 != (short *)0x0; psVar4 = *(short **)(psVar4 + 4)) {
    if (*psVar4 == param_2) {
      pvVar5 = *(void **)(psVar4 + 2);
      if (pvVar5 != (void *)0x0) {
        uVar3 = *(ushort *)((int)pvVar5 + 4);
        uVar14 = 0;
        if (uVar3 != 0) {
          goto LAB_82e77a58;
        }
      }
      break;
    }
  }
  goto LAB_82e77c80;
LAB_82e77a58:
  do {
    puVar8 = apuStack_a8[0];
    uVar17 = (undefined2)uVar16;
    bVar7 = false;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    iVar9 = fn_82E76510(pvVar5,uVar14,abStack_a0);
    if (iVar9 < 0) goto LAB_82e77c84;
    pbVar11 = abStack_a0;
    pbVar12 = &lbl_8214C2C0;
    do {
      bVar1 = *pbVar12;
      bVar2 = *pbVar11;
      if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
      pbVar12 = pbVar12 + 1;
      pbVar11 = pbVar11 + 1;
    } while (pbVar12 != &lbl_8214C2D0);
    pcVar18 = *(code **)(*param_3 + 0x40);
    if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
      iVar9 = (*pcVar18)(param_3,0xffffffff8215388c,&pvStack_b0,&uStack_ac);
      if (iVar9 < 0) {
        pcVar18 = *(code **)(*param_3 + 0x40);
        goto LAB_82e77b00;
      }
    }
    else {
LAB_82e77b00:
      iVar9 = (*pcVar18)(param_3,abStack_a0,&pvStack_b0,&uStack_ac);
      if ((iVar9 < 0) && (iVar9 != -0x3ff2c91a)) break;
    }
    if (iVar9 == -0x3ff2c91a) {
      iVar9 = fn_82E76638(pvVar5,uVar14,&pvStack_b0,&uStack_ac);
      if (iVar9 < 0) goto LAB_82e77c84;
      bVar7 = true;
    }
    if ((uStack_ac != 0) && (pvStack_b0 == (void *)0x0)) {
      iVar9 = -0x3ff2c945;
      break;
    }
    uVar10 = (ulonglong)uStack_90;
    uVar6 = (ulonglong)uStack_ac & 0xffff;
    if (uVar10 == 0xffff) {
      puVar13 = puVar8 + 1;
      iVar9 = 0;
      uVar16 = uVar16 + 2 & 0xffff;
      if (puVar15 < puVar13) {
        iVar9 = -0x7fff0001;
      }
      else {
        *puVar8 = (ushort)(uVar6 << 8) | (ushort)(uVar6 >> 8);
        apuStack_a8[0] = puVar13;
      }
      if (iVar9 < 0) goto LAB_82e77c84;
      if ((uStack_ac & 0xffff) != 0) {
        uVar16 = uVar16 + uVar6 & 0xffff;
        iVar9 = fn_82E39CE8(pvStack_b0,apuStack_a8,(uint)uVar6,(uint)puVar15);
LAB_82e77c44:
        if (iVar9 < 0) goto LAB_82e77c84;
      }
    }
    else {
      uVar16 = uVar16 + uVar10 & 0xffff;
      if (uVar10 == uVar6) {
        if ((uStack_ac & 0xffff) != 0) {
          iVar9 = fn_82E39CE8(pvStack_b0,apuStack_a8,(uint)uVar6,(uint)puVar15);
          if (iVar9 < 0) goto LAB_82e77c84;
          if (!bVar7) {
            iVar9 = fn_82E76570(pvVar5,uVar14,pvStack_b0,uStack_ac);
            goto LAB_82e77c44;
          }
        }
      }
      else {
        if ((uVar10 != 0) && ((uStack_ac & 0xffff) == 0)) {
          iVar9 = fn_82E763E8(apuStack_a8,(uint)uStack_90,(uint)puVar15);
          goto LAB_82e77c44;
        }
        iVar9 = -0x3ff2c945;
      }
    }
    uVar17 = (undefined2)uVar16;
    uVar14 = uVar14 + 1;
  } while (uVar14 < uVar3);
  if (iVar9 < 0) goto LAB_82e77c84;
LAB_82e77c80:
  *param_4 = uVar17;
LAB_82e77c84:
  fn_82E4FE40(pvStack_b0);
  if (iVar9 < 0) {
    memset(param_5,0,*param_4);
    *param_4 = 0;
  }
  return iVar9;
}
