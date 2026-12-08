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

extern int fn_82E27130();
extern int fn_82E2D068();
extern int fn_82E2D290();
extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82E51510();
extern unsigned __int64 fn_82E5A040();
extern int fn_82E5C778();
extern unsigned int fn_82E5C818();
extern unsigned int fn_82E5C838();
extern int fn_82EE2C48();
extern unsigned int lbl_8202E618;
extern unsigned int lbl_8202E628;
extern unsigned int lbl_820ED058;
extern unsigned int lbl_820ED068;
extern unsigned int lbl_820F8EB8;
extern unsigned int lbl_820F8EC8;
extern unsigned int lbl_820F8ED8;
extern unsigned int lbl_820F8EE8;
extern unsigned int lbl_820F8EF8;
extern unsigned int lbl_821537D8;
extern unsigned int lbl_821537E8;
extern unsigned int lbl_821537F8;
extern unsigned int lbl_82153808;
extern unsigned int lbl_82153818;
extern unsigned int lbl_82154BE8;
extern unsigned int lbl_82154BF8;
extern unsigned int lbl_82154C08;
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

ulonglong fn_82E53BF8(undefined8 param_1,undefined8 param_2,int param_3,uint param_4,byte *param_5)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int *piVar4;
  int iVar6;
  short *psVar8;
  uint uVar9;
  ulonglong uVar5;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  dword *pdVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int *piStack_90;
  int *piStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined8 auStack_80 [2];
  byte abStack_70 [24];
  void *pvVar7;
  
  piStack_90 = (int *)0x0;
  piStack_8c = (int *)0x0;
  uVar16 = 0;
  pvVar7 = (void *)param_2;
  iVar6 = fn_82E5C778(pvVar7,abStack_70);
  uVar5 = (ulonglong)iVar6;
  if ((longlong)uVar5 < 0) goto LAB_82e540ec;
  pbVar13 = abStack_70;
  pbVar14 = &lbl_820ED058;
  do {
    bVar1 = *pbVar14;
    bVar2 = *pbVar13;
    if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
    pbVar14 = (byte *)((int)pbVar14 + 1);
    pbVar13 = pbVar13 + 1;
  } while ((dword *)pbVar14 != &lbl_820ED068);
  if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
    psVar8 = (short *)fn_82E5C818((int)pvVar7);
    uVar9 = fn_82E5C838((int)pvVar7);
    uVar5 = fn_82E27130(0x5589f81c35611ce,0xbf0100aa0055595a,psVar8,uVar9);
    if ((longlong)uVar5 < 0) goto LAB_82e540ec;
    if ((*psVar8 == 1) && (psVar8[8] != 0)) {
      psVar8[8] = 0;
    }
    iVar6 = fn_82EE2C48(psVar8,&piStack_90);
    piVar4 = piStack_90;
joined_r0x82e53ee4:
    uVar5 = (ulonglong)iVar6;
    if ((longlong)uVar5 < 0) goto LAB_82e540ec;
    uVar12 = 0xffffffff821531b8;
    pcVar3 = *(code **)*piVar4;
    pbVar13 = param_5;
  }
  else {
    pbVar13 = abStack_70;
    pbVar14 = &lbl_820F8EB8;
    do {
      bVar1 = *pbVar14;
      bVar2 = *pbVar13;
      if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
      pbVar14 = pbVar14 + 1;
      pbVar13 = pbVar13 + 1;
    } while (pbVar14 != &lbl_820F8EC8);
    if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
      uStack_84 = 1;
      uStack_88 = 1;
      puVar10 = (undefined4 *)fn_82E5C818((int)pvVar7);
      uVar9 = fn_82E5C838((int)pvVar7);
      if ((10 < uVar9) && ((*(byte *)(puVar10 + 2) & 2) != 0)) {
        uVar5 = (ulonglong)*(uint *)((int)puVar10 + 0xb);
        if (((((longlong)(int)uVar9 - 0xbU & 0xffffffff) == uVar5) && (0x27 < uVar5)) &&
           ((uVar17 = 0x58, uVar5 < 0x29 || (uVar17 = uVar5 + 0x30, 0x57 < (uVar17 & 0xffffffff)))))
        {
          uVar16 = uVar17;
          fn_82E50BE8((int)uVar17,0);
          if (uVar16 == 0) {
            uVar5 = 0xffffffff8007000e;
            goto LAB_82e540ec;
          }
          memset(uVar16,0,uVar17);
          puVar11 = (undefined4 *)uVar16;
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = *puVar10;
          puVar11[3] = puVar10[1];
          puVar11[4] = 0;
          puVar11[5] = 0;
          puVar11[8] = param_4;
          puVar11[6] = puVar11[2];
          puVar11[7] = puVar11[3];
          puVar11[9] = 0;
          if (param_3 == 0) {
            if (param_4 < 0x249f1) {
              uVar12 = 0xa2c2a;
            }
            else {
              uVar12 = 0x51615;
            }
          }
          else {
            auStack_80[0] = 0;
            uVar5 = fn_82E5A040(param_3,auStack_80);
            uVar12 = auStack_80[0];
            if ((longlong)uVar5 < 0) goto LAB_82e540ec;
          }
          *(undefined8 *)(puVar11 + 10) = uVar12;
          memcpy(uVar16 + 0x30,(undefined4 *)((int)puVar10 + 0xb),
                 *(undefined4 *)((int)puVar10 + 0xb));
          uVar5 = fn_82E51510(param_1,param_2,&uStack_84,&uStack_88);
          if (((longlong)uVar5 < 0) ||
             (uVar5 = fn_82E27130(0x5589f80c35611ce,0xbf0100aa0055595a,uVar16,uVar17),
             (longlong)uVar5 < 0)) goto LAB_82e540ec;
          iVar6 = fn_82E2D290((int)puVar11,(int)uVar17,uStack_84,uStack_88,2,0,0,&piStack_8c);
          piVar4 = piStack_8c;
          goto joined_r0x82e53ee4;
        }
      }
      uVar5 = 0xffffffffc00d3a9a;
      goto LAB_82e540ec;
    }
    pbVar13 = abStack_70;
    pbVar14 = &lbl_820F8EE8;
    do {
      bVar1 = *pbVar14;
      bVar2 = *pbVar13;
      if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
      pbVar14 = (byte *)((int)pbVar14 + 1);
      pbVar13 = pbVar13 + 1;
    } while ((dword *)pbVar14 != &lbl_820F8EF8);
    if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
      iVar6 = fn_82E2D068(param_5);
      uVar5 = (ulonglong)iVar6;
      if ((longlong)uVar5 < 0) goto LAB_82e540ec;
      pbVar13 = &lbl_821537D8;
    }
    else {
      pbVar13 = abStack_70;
      pbVar14 = &lbl_82154BE8;
      do {
        bVar1 = *pbVar14;
        bVar2 = *pbVar13;
        if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
        pbVar14 = pbVar14 + 1;
        pbVar13 = pbVar13 + 1;
      } while (pbVar14 != &lbl_82154BF8);
      if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
        uVar9 = fn_82E5C818((int)pvVar7);
        pbVar13 = (byte *)(uVar9 + 0x10);
        pdVar15 = &lbl_8202E618;
        do {
          bVar1 = *(byte *)pdVar15;
          bVar2 = *pbVar13;
          if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
          pdVar15 = (dword *)((int)pdVar15 + 1);
          pbVar13 = pbVar13 + 1;
        } while (pdVar15 != (dword *)&lbl_8202E628);
        if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
          iVar6 = fn_82E2D068(param_5);
          uVar5 = (ulonglong)iVar6;
          if ((longlong)uVar5 < 0) goto LAB_82e540ec;
          pbVar13 = &lbl_82153818;
        }
        else {
          iVar6 = fn_82E2D068(param_5);
          uVar5 = (ulonglong)iVar6;
          if ((longlong)uVar5 < 0) goto LAB_82e540ec;
          pbVar13 = &lbl_821537F8;
        }
      }
      else {
        pbVar13 = abStack_70;
        pbVar14 = &lbl_82154BF8;
        do {
          bVar1 = *pbVar14;
          bVar2 = *pbVar13;
          if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
          pbVar14 = pbVar14 + 1;
          pbVar13 = pbVar13 + 1;
        } while (pbVar14 != &lbl_82154C08);
        if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
          iVar6 = fn_82E2D068(param_5);
          uVar5 = (ulonglong)iVar6;
          if ((longlong)uVar5 < 0) goto LAB_82e540ec;
          pbVar13 = &lbl_82153808;
        }
        else {
          pbVar13 = abStack_70;
          pbVar14 = &lbl_820F8ED8;
          do {
            bVar1 = *pbVar14;
            bVar2 = *pbVar13;
            if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
            pbVar14 = pbVar14 + 1;
            pbVar13 = pbVar13 + 1;
          } while (pbVar14 != &lbl_820F8EE8);
          if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) {
            pbVar13 = abStack_70;
            pbVar14 = &lbl_820F8EC8;
            do {
              bVar1 = *pbVar14;
              bVar2 = *pbVar13;
              if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
              pbVar14 = pbVar14 + 1;
              pbVar13 = pbVar13 + 1;
            } while (pbVar14 != &lbl_820F8ED8);
            if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) goto LAB_82e540ec;
          }
          iVar6 = fn_82E2D068(param_5);
          uVar5 = (ulonglong)iVar6;
          if ((longlong)uVar5 < 0) goto LAB_82e540ec;
          pbVar13 = &lbl_821537E8;
        }
      }
    }
    piVar4 = *(int **)param_5;
    uVar12 = 0xffffffff82153478;
    pcVar3 = *(code **)(*piVar4 + 0x60);
  }
  uVar5 = (*pcVar3)(piVar4,uVar12,pbVar13);
LAB_82e540ec:
  if (piStack_90 != (int *)0x0) {
    (**(code **)(*piStack_90 + 8))();
    piStack_90 = (int *)0x0;
  }
  if (piStack_8c != (int *)0x0) {
    (**(code **)(*piStack_8c + 8))();
    piStack_8c = (int *)0x0;
  }
  if ((uVar16 & 0xffffffff) != 0) {
    fn_82E4FE40((void *)uVar16);
  }
  return uVar5;
}
