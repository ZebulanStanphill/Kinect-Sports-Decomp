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

extern int fn_8267B890();
extern unsigned int fn_82693A98();
extern void fn_826944C8();
extern int fn_826949A8();
extern int fn_82694D08();
extern int fn_82695FA0();
extern int fn_8269DA30();
extern int fn_826A8AA8();
extern int * fn_826F5B00();
extern void fn_82704298();
extern unsigned int lbl_8200DE28;
extern unsigned int lbl_8200DE30;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82705520(longlong param_1,void *param_2,ulonglong param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  byte *pbVar11;
  byte *pbVar13;
  longlong lVar12;
  byte *pbVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 uStack_44;
  undefined4 **ppuStack_40;
  int **ppiStack_3c;
  
  iVar4 = (int)param_1;
  iStack_48 = *(int *)(iVar4 + 0x9e4);
  uStack_44 = 8;
  puStack_60 = *(undefined4 **)(iStack_48 + 8);
  puStack_60[2] = puStack_60[2] + 1;
  iStack_58 = *(int *)(iStack_48 + 8);
  *(int *)(iStack_58 + 8) = *(int *)(iStack_58 + 8) + 1;
  uVar6 = fn_826A8AA8(&iStack_48,param_2,&puStack_60,&iStack_58);
  if ((uVar6 & 0xff) == 0) {
    if (*(int *)(iStack_58 + 0x10) == 0) goto LAB_827058c0;
    puVar7 = *(undefined4 **)(iStack_48 + 0x108);
    puVar7[2] = puVar7[2] + 1;
    uVar6 = puStack_60[2];
    puStack_60[2] = (int)((ulonglong)uVar6 - 1);
    if ((ulonglong)uVar6 - 1 == 0) {
      fn_826944C8((int)puStack_60);
    }
  }
  else {
    bVar5 = false;
    if ((uint)puStack_60[4] < 5) {
LAB_827056f8:
      bVar5 = true;
    }
    else {
      pbVar14 = (byte *)*puStack_60;
      pbVar13 = &lbl_8200DE30;
      pbVar11 = pbVar14 + 5;
      do {
        bVar1 = *pbVar14;
        bVar2 = *pbVar13;
        if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
        pbVar14 = pbVar14 + 1;
        pbVar13 = pbVar13 + 1;
      } while (pbVar14 != pbVar11);
      if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
        iVar16 = iStack_48 + 0x108;
        fn_82693A98(&puStack_60);
        iVar8 = fn_826949A8(&iStack_50,(int)&puStack_60,5);
        puVar7 = (undefined4 *)fn_82694D08(&iStack_54,iVar16,iVar8);
        puVar7 = (undefined4 *)*puVar7;
        puVar7[2] = puVar7[2] + 1;
        uVar6 = puStack_60[2];
        puStack_60[2] = (int)((ulonglong)uVar6 - 1);
        if ((ulonglong)uVar6 - 1 == 0) {
          fn_826944C8((int)puStack_60);
        }
        lVar12 = (ulonglong)*(uint *)(iStack_54 + 8) - 1;
        *(int *)(iStack_54 + 8) = (int)lVar12;
        puStack_60 = puVar7;
        if (lVar12 == 0) {
          fn_826944C8(iStack_54);
        }
        lVar12 = (ulonglong)*(uint *)(iStack_50 + 8) - 1;
        *(int *)(iStack_50 + 8) = (int)lVar12;
        if (lVar12 == 0) {
          fn_826944C8(iStack_50);
        }
      }
      pbVar14 = (byte *)*puStack_60;
      pbVar13 = &lbl_8200DE28;
      pbVar11 = pbVar14 + 6;
      do {
        bVar1 = *pbVar14;
        bVar2 = *pbVar13;
        if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
        pbVar14 = pbVar14 + 1;
        pbVar13 = pbVar13 + 1;
      } while (pbVar14 != pbVar11);
      if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) goto LAB_827056f8;
    }
    puVar7 = puStack_60;
    if (bVar5) {
      puVar7 = (undefined4 *)fn_82694D08(&iStack_4c,iStack_48 + 0x10c,&puStack_60);
      puVar7 = (undefined4 *)*puVar7;
      puVar7[2] = puVar7[2] + 1;
      uVar6 = puStack_60[2];
      puStack_60[2] = (int)((ulonglong)uVar6 - 1);
      if ((ulonglong)uVar6 - 1 == 0) {
        fn_826944C8((int)puStack_60);
      }
      lVar12 = (ulonglong)*(uint *)(iStack_4c + 8) - 1;
      *(int *)(iStack_4c + 8) = (int)lVar12;
      if (lVar12 == 0) {
        puStack_60 = puVar7;
        fn_826944C8(iStack_4c);
        puVar7 = puStack_60;
      }
    }
  }
  puStack_60 = puVar7;
  piStack_5c = (int *)0x0;
  pvVar9 = (void *)(param_1 + 0xa28U);
  iVar8 = fn_8269DA30(pvVar9,&puStack_60);
  if ((iVar8 == 0) || (piVar3 = *(int **)(iVar8 + 4), piVar15 = piVar3, piVar3 == (int *)0x0)) {
    pvVar10 = (void *)fn_8267B890(*(void **)(iVar4 + 0x14),0x20);
    if (pvVar10 == (void *)0x0) {
      piStack_5c = (int *)0x0;
    }
    else {
      piStack_5c = fn_826F5B00(pvVar10,&iStack_58,param_3,param_4 == 2);
    }
    if (piStack_5c != (int *)0x0) {
      ppuStack_40 = &puStack_60;
      ppiStack_3c = &piStack_5c;
      fn_82704298(pvVar9,param_1 + 0xa28U,&ppuStack_40);
    }
  }
  else {
    do {
      if (*piVar15 == iStack_58) {
        piStack_5c = piVar15;
        fn_82695FA0(piVar15 + 2,param_3);
        if (*(char *)(piStack_5c + 7) == '\0') {
          *(bool *)(piStack_5c + 7) = param_4 == 2;
        }
        goto LAB_827058c0;
      }
      piStack_5c = (int *)piVar15[6];
      piVar15 = piStack_5c;
    } while (piStack_5c != (int *)0x0);
    pvVar9 = (void *)fn_8267B890(*(void **)(iVar4 + 0x14),0x20);
    if (pvVar9 == (void *)0x0) {
      piStack_5c = (int *)0x0;
    }
    else {
      piStack_5c = fn_826F5B00(pvVar9,&iStack_58,param_3,param_4 == 2);
    }
    if (piStack_5c != (int *)0x0) {
      piStack_5c[6] = piVar3[6];
      piVar3[6] = (int)piStack_5c;
    }
  }
LAB_827058c0:
  lVar12 = (ulonglong)*(uint *)(iStack_58 + 8) - 1;
  *(int *)(iStack_58 + 8) = (int)lVar12;
  if (lVar12 == 0) {
    fn_826944C8(iStack_58);
  }
  uVar6 = puStack_60[2];
  puStack_60[2] = (int)((ulonglong)uVar6 - 1);
  if ((ulonglong)uVar6 - 1 == 0) {
    fn_826944C8((int)puStack_60);
  }
  return;
}
