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

extern unsigned int DAT_8316ff54;
extern int fn_82AB15D0();
extern unsigned int fn_82B7BD28();
extern int fn_82BA03B8();
extern int fn_82BA0450();
extern void fn_82BA05E8();
extern unsigned char fn_82BB4F18();
extern void fn_82BB5308();
extern int fn_82BB5CB0();
extern unsigned char fn_82BB6200();
extern int fn_82BB8248();
extern unsigned char fn_82BBFD48();
extern void fn_82BBFDD0();
extern void fn_82BBFE50();
extern unsigned int fn_82BC0088();
extern int fn_82BC2438();
extern int fn_82BC24F0();
extern void fn_82BC31C8();
extern unsigned char fn_82BC32F0();
extern void fn_82BD3128();
extern void fn_82BD31A8();
extern unsigned char fn_82BD3338();
extern unsigned int lbl_820E0214;
extern unsigned int lbl_8316FF50;

/* WARNING: Inlined function: __savegprlr_17 */

undefined4 * fn_82BB8B88(int *param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  bool bVar4;
  char cVar16;
  uchar uVar17;
  int iVar6;
  undefined4 *puVar7;
  uchar uVar18;
  int iVar8;
  void *pvVar9;
  undefined8 uVar5;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  dword dVar20;
  ulonglong uVar19;
  int iVar21;
  int iVar22;
  uint uVar24;
  longlong lVar23;
  undefined4 *puVar25;
  char acStack_90 [16];
  
  iVar8 = ((undefined4 *)param_1[0xb])[2];
  puVar12 = (undefined4 *)param_1[0xb];
  while (iVar8 != 0) {
    piVar10 = (int *)puVar12[10];
    cVar16 = (**(code **)(*piVar10 + 0x44))(piVar10);
    if ((((cVar16 == '\0') || (iVar8 = param_1[0x1e], iVar8 == 0)) ||
        (*(int *)(iVar8 + 0x1c) < *(int *)(param_1[3] + 8))) ||
       (uVar17 = fn_82BB6200(*(void **)(iVar8 + 0x28),piVar10), uVar17 == '\0')) {
      if (((int)puVar12[0xf] < 1) || (((uint)piVar10[0x39] >> 9 & 1) == 0)) {
LAB_82bb8d74:
        cVar16 = (**(code **)(*(int *)param_1[2] + 4))((int *)param_1[2],piVar10);
        if (cVar16 == '\0') {
          cVar16 = (**(code **)(*(int *)param_1[2] + 0x1c))();
          if (cVar16 != '\0') {
            if (((*(uint *)(&lbl_8316FF50 + piVar10[6] * 0x34) >> 2 & 1) == 0) ||
               (bVar4 = true, *(int *)(&DAT_8316ff54 + piVar10[6] * 0x34) == 0)) {
              bVar4 = false;
            }
            if (bVar4) {
              fn_82BD31A8((void *)param_1[2],piVar10);
              iVar8 = (**(code **)(*piVar10 + 0x50))(piVar10,1,0);
              iVar11 = (**(code **)(*piVar10 + 0x50))(piVar10,2,0);
              uVar17 = fn_82BC32F0(piVar10);
              cVar16 = (**(code **)(*(int *)param_1[2] + 4))((int *)param_1[2],piVar10);
              if ((cVar16 != '\0') &&
                 (uVar18 = fn_82BB4F18((void *)param_1[3],piVar10), uVar18 != '\0')) {
                fn_82BD3128((void *)param_1[2],piVar10);
                goto LAB_82bb8da8;
              }
              fn_82BC31C8(piVar10,iVar8,iVar11,uVar17);
              fn_82BD3128((void *)param_1[2],piVar10);
            }
          }
        }
        else {
          uVar17 = fn_82BB4F18((void *)param_1[3],piVar10);
          if (uVar17 != '\0') {
LAB_82bb8da8:
            fn_82BBFDD0((int)puVar12);
            return puVar12;
          }
        }
      }
      else {
        iVar6 = fn_82BA0450(piVar10);
        iVar11 = 0;
        iVar21 = 0;
        uVar24 = 0;
        iVar8 = *(int *)(puVar12[0xd] + 4);
        if (iVar8 < 1) {
LAB_82bb8d18:
          fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820e0738,0xffffffff820e0168,0x5d8);
        }
        else {
          iVar22 = 0;
          do {
            pvVar2 = (void *)puVar12[0xd];
            if (uVar24 < *(uint *)((int)pvVar2 + 4)) {
              puVar7 = (undefined4 *)(*(int *)((int)pvVar2 + 8) + iVar22);
            }
            else {
              puVar7 = (undefined4 *)fn_82BC0088(pvVar2,uVar24);
            }
            iVar1 = *(int *)*puVar7;
            if (*(int *)(iVar1 + 0x28) == iVar6) {
              pvVar2 = (void *)puVar12[0xd];
              if (uVar24 < *(uint *)((int)pvVar2 + 4)) {
                piVar13 = (int *)(*(int *)((int)pvVar2 + 8) + iVar22);
              }
              else {
                piVar13 = (int *)fn_82BC0088(pvVar2,uVar24);
              }
              if (*(int *)(*piVar13 + 8) == 0) {
                iVar21 = iVar21 + 1;
                iVar11 = iVar1;
              }
            }
            uVar24 = uVar24 + 1;
            iVar22 = iVar22 + 4;
          } while ((int)uVar24 < iVar8);
          if (iVar11 == 0) goto LAB_82bb8d18;
        }
        if (((((*(uint *)(iVar6 + 0xe4) >> 5 & 1) == 0) || ((*(uint *)(iVar6 + 0xe4) >> 6 & 1) == 0)
             ) || (*(char *)(puVar12 + 0xe) == '\0')) && (*(int *)(iVar11 + 0x3c) <= iVar21))
        goto LAB_82bb8d74;
        if (*(int *)(iVar11 + 0x1c) < param_1[7]) {
          puVar7 = (undefined4 *)puVar12[2];
          goto LAB_82bb8ed4;
        }
      }
      puVar7 = (undefined4 *)puVar12[2];
      fn_82BBFDD0((int)puVar12);
      fn_82BBFE50(param_1 + 0x15,puVar12);
    }
    else {
      fn_82BBFDD0((int)puVar12);
      fn_82BB8248(param_1,puVar12);
      fn_82BB5308((void *)param_1[3],(void *)param_1[0x1e]);
      puVar7 = (undefined4 *)param_1[0xb];
    }
LAB_82bb8ed4:
    puVar12 = puVar7;
    iVar8 = puVar7[2];
  }
  uVar17 = fn_82BBFD48((int)(param_1 + 9));
  if ((uVar17 != '\0') || (iVar8 = fn_82BB5CB0(param_1,acStack_90), iVar8 == 0)) {
    return (undefined4 *)0x0;
  }
  fn_82BBFDD0(iVar8);
  pvVar2 = *(void **)(iVar8 + 0x28);
  if ((*(int *)(iVar8 + 0x3c) < 1) || ((*(uint *)((int)pvVar2 + 0xe4) >> 9 & 1) == 0)) {
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820e06fc,0xffffffff820e0168,0x61e);
  }
  pvVar9 = (void *)fn_82BA0450(pvVar2);
  uVar5 = 0x66;
  if (acStack_90[0] == '\0') {
    uVar5 = 0x31;
  }
  piVar10 = (int *)fn_82BC24F0(uVar5,*param_1);
  piVar10[0x14] = 0;
  piVar10[0xe] = piVar10[0x38];
  fn_82BC2438(piVar10,pvVar2);
  if (acStack_90[0] == '\0') {
    lVar23 = 0;
    do {
      iVar11 = (**(code **)(*piVar10 + 0x50))(piVar10,0,lVar23);
      if (iVar11 == 1) {
        uVar19 = lVar23 + 1;
        (**(code **)(*piVar10 + 0x58))
                  (piVar10,1,lVar23,
                   uVar19 + ((longlong)((int)uVar19 >> 2) +
                             (ulonglong)((int)uVar19 < 0 && (uVar19 & 3) != 0) & 0x3fffffff) * -4);
      }
      lVar23 = lVar23 + 1;
    } while ((int)lVar23 < 4);
  }
  else {
    iVar11 = (**(code **)(*piVar10 + 0x50))(piVar10,0,0);
    if (iVar11 == 0) {
      dVar20 = 0;
    }
    else {
      iVar11 = (**(code **)(*piVar10 + 0x50))(piVar10,0,1);
      if (iVar11 == 0) {
        dVar20 = 0x1010101;
      }
      else {
        iVar11 = (**(code **)(*piVar10 + 0x50))(piVar10,0,2);
        if (iVar11 == 0) {
          dVar20 = 0x2020202;
        }
        else {
          iVar11 = (**(code **)(*piVar10 + 0x50))(piVar10,0,3);
          if (iVar11 != 0) goto LAB_82bb90d0;
          dVar20 = 0x3030303;
        }
      }
    }
    piVar10[0x21] = dVar20;
  }
LAB_82bb90d0:
  fn_82BA05E8(piVar10,1,pvVar9);
  iVar11 = *(int *)((int)pvVar2 + 0x14);
  if ((*(uint *)((int)pvVar2 + 0xe4) >> 9 & 1) == 0) {
    *(int *)((int)pvVar2 + 0x14) = iVar11 + 1;
    *(int **)((iVar11 + 0x3b) * 4 + (int)pvVar2) = piVar10;
    *(uint *)((int)pvVar2 + 0xe4) = *(uint *)((int)pvVar2 + 0xe4) | 0x200;
  }
  else {
    *(int **)((iVar11 + 0x3a) * 4 + (int)pvVar2) = piVar10;
  }
  iVar11 = *(int *)(param_1[6] + 4);
  piVar10[0xdf] = iVar11;
  pvVar3 = *(void **)(*param_1 + 0x5b0);
  puVar12 = (undefined4 *)fn_82B7BD28(pvVar3,0x48);
  puVar7 = puVar12 + 1;
  *puVar12 = pvVar3;
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar12[0xc] = iVar11;
    puVar12[0xb] = piVar10;
    puVar12[2] = 0;
    puVar12[3] = 0;
    puVar12[8] = 0xffffffff;
    *puVar7 = &lbl_820E0214;
    puVar12[5] = 0;
    puVar12[9] = 0;
    puVar12[10] = 0;
    puVar12[0xd] = 0;
    puVar12[0xe] = 0;
    *(undefined1 *)(puVar12 + 0xf) = 0;
    puVar12[0x10] = 0;
    puVar12[0x11] = 0;
    puVar12[4] = 0;
    puVar12[6] = 0;
    puVar12[7] = 0;
  }
  piVar10[0x39] = piVar10[0x39] & 0xffffffdf;
  *(undefined1 *)(puVar7 + 0xe) = *(undefined1 *)(iVar8 + 0x38);
  pvVar3 = *(void **)(*param_1 + 0x5b0);
  puVar12 = (undefined4 *)fn_82B7BD28(pvVar3,0x14);
  lVar23 = (longlong)(int)puVar12 + 4;
  *puVar12 = pvVar3;
  if (lVar23 == 0) {
    lVar23 = 0;
  }
  else {
    fn_82BA03B8(lVar23,*(undefined4 *)(*param_1 + 0x5b0));
  }
  puVar7[0xd] = (int)lVar23;
  pvVar3 = *(void **)(*param_1 + 0x5b0);
  puVar12 = (undefined4 *)fn_82B7BD28(pvVar3,0x14);
  lVar23 = (longlong)(int)puVar12 + 4;
  *puVar12 = pvVar3;
  if (lVar23 == 0) {
    lVar23 = 0;
  }
  else {
    fn_82BA03B8(lVar23,*(undefined4 *)(*param_1 + 0x5b0));
  }
  puVar7[0xc] = (int)lVar23;
  puVar7[7] = 0xffffffff;
  puVar7[9] = 0;
  puVar7[8] = param_1[7];
  puVar12 = (undefined4 *)fn_82BC0088((void *)param_1[6],*(uint *)(param_1[6] + 4));
  *puVar12 = puVar7;
  uVar24 = 0;
  iVar11 = *(int *)(*(int *)(iVar8 + 0x34) + 4);
  if (0 < iVar11) {
    iVar6 = 0;
    do {
      pvVar3 = *(void **)(iVar8 + 0x34);
      if (uVar24 < *(uint *)((int)pvVar3 + 4)) {
        piVar13 = (int *)(*(int *)((int)pvVar3 + 8) + iVar6);
      }
      else {
        piVar13 = (int *)fn_82BC0088(pvVar3,uVar24);
      }
      piVar13 = (int *)*piVar13;
      iVar21 = *piVar13;
      if ((*(void **)(iVar21 + 0x28) == pvVar9) && (piVar13[2] == 0)) {
        piVar13[1] = (int)puVar7;
        uVar17 = fn_82BD3338(pvVar9,piVar10,0,1,0);
        piVar13[3] = (int)(char)uVar17;
        piVar14 = (int *)fn_82BC0088((void *)puVar7[0xd],*(uint *)((int)puVar7[0xd] + 4));
        *piVar14 = (int)piVar13;
        if (param_1[7] < *(int *)(iVar21 + 0x1c) + piVar13[3]) {
          fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820e06cc,0xffffffff820e0168,0x667);
        }
        pvVar9 = *(void **)(*param_1 + 0x5b0);
        puVar12 = (undefined4 *)fn_82B7BD28(pvVar9,0x18);
        puVar25 = puVar12 + 1;
        *puVar12 = pvVar9;
        *puVar25 = puVar7;
        puVar12[2] = iVar8;
        puVar12[3] = 0;
        uVar17 = fn_82BD3338(piVar10,pvVar2,0,*(int *)((int)pvVar2 + 0x14),0);
        puVar12[4] = (int)(char)uVar17;
        if ((char)uVar17 != 0) {
          fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820e06b8,0xffffffff820e0168,0x66f);
        }
        puVar15 = (undefined4 *)fn_82BC0088((void *)puVar7[0xc],*(uint *)((int)puVar7[0xc] + 4));
        *puVar15 = puVar25;
        pvVar2 = *(void **)(iVar8 + 0x34);
        if (uVar24 < *(uint *)((int)pvVar2 + 4)) {
          puVar15 = (undefined4 *)(*(int *)((int)pvVar2 + 8) + uVar24 * 4);
        }
        else {
          puVar15 = (undefined4 *)fn_82BC0088(pvVar2,uVar24);
        }
        *puVar15 = puVar25;
        puVar7[0xf] = puVar7[0xf] + 1;
        *(int *)(iVar8 + 0x20) = puVar12[4] + param_1[7];
        *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + 1;
        break;
      }
      uVar24 = uVar24 + 1;
      iVar6 = iVar6 + 4;
    } while ((int)uVar24 < iVar11);
  }
  param_1[0x22] = param_1[0x22] + 1;
  fn_82BD3128((void *)param_1[2],piVar10);
  return puVar7;
}
