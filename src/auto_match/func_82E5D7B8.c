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

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82EE3DA8();
extern unsigned int lbl_8214C2F0;
extern unsigned int lbl_8214C300;
extern unsigned int lbl_8214C310;
extern unsigned int lbl_8214C320;
extern double lbl_8214C330;
extern unsigned int lbl_821549D8;
extern unsigned int lbl_82154A78;
extern unsigned int lbl_82154B58;
extern unsigned int lbl_82154B68;
extern unsigned int lbl_82154B78;

/* WARNING: Inlined function: __savegprlr_23 */

int fn_82E5D7B8(int *param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  dword *pdVar7;
  byte *pbVar8;
  ulonglong uVar9;
  dword *pdVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined2 auStack_a0 [2];
  uint uStack_9c;
  int *piStack_98;
  uint uStack_94;
  uint auStack_90 [4];
  byte abStack_80 [4];
  dword dStack_7c;
  dword dStack_78;
  dword dStack_74;
  dword adStack_70 [4];
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_3 = 0;
  piStack_98 = (int *)0x0;
  uVar9 = 0;
  uStack_9c = 0;
  dStack_7c = 0;
  dStack_78 = 0;
  uStack_94 = 1;
  dStack_74 = 0;
  iVar6 = (**(code **)(*param_1 + 0xc))(param_1,adStack_70);
  if (-1 < iVar6) {
    pdVar10 = adStack_70;
    pbVar8 = &lbl_8214C2F0;
    do {
      bVar1 = *pbVar8;
      bVar2 = *(byte *)pdVar10;
      if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
      pbVar8 = pbVar8 + 1;
      pdVar10 = (dword *)((int)pdVar10 + 1);
    } while (pbVar8 != &lbl_8214C300);
    pdVar10 = &lbl_82154B68;
    if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
      pdVar7 = &lbl_82154B58;
LAB_82e5d920:
      dStack_7c = pdVar7[1];
      dStack_78 = pdVar7[2];
      dStack_74 = pdVar7[3];
    }
    else {
      pdVar7 = adStack_70;
      pbVar8 = &lbl_8214C300;
      do {
        bVar1 = *pbVar8;
        bVar2 = *(byte *)pdVar7;
        if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
        pbVar8 = pbVar8 + 1;
        pdVar7 = (dword *)((int)pdVar7 + 1);
      } while (pbVar8 != &lbl_8214C310);
      pdVar7 = pdVar10;
      if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) {
        pdVar7 = adStack_70;
        pbVar8 = &lbl_8214C320;
        do {
          bVar1 = *pbVar8;
          bVar2 = *(byte *)pdVar7;
          if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
          pbVar8 = (byte *)((int)pbVar8 + 1);
          pdVar7 = (dword *)((int)pdVar7 + 1);
        } while ((double *)pbVar8 != &lbl_8214C330);
        if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
          pdVar7 = &lbl_82154B78;
          goto LAB_82e5d920;
        }
        pdVar7 = adStack_70;
      }
      dStack_7c = pdVar7[1];
      dStack_78 = pdVar7[2];
      dStack_74 = pdVar7[3];
    }
    bVar3 = false;
    iVar6 = (**(code **)(*param_1 + 0x14))(param_1,&uStack_9c);
    if (-1 < iVar6) {
      uVar12 = 0;
      bVar5 = false;
      if (uStack_9c == 0) {
LAB_82e5da04:
        bVar3 = bVar5;
        if (iVar6 < 0) goto LAB_82e5dc60;
      }
      else {
        do {
          auStack_90[0] = 0;
          iVar6 = (**(code **)(*param_1 + 0x18))(param_1,uVar12,0,auStack_90);
          if ((iVar6 < 0) && (iVar6 != -0x3ff2c94f)) goto LAB_82e5da04;
          iVar6 = 0;
          if (1 < auStack_90[0]) {
            bVar5 = true;
            goto LAB_82e5da04;
          }
          uVar12 = uVar12 + 1;
        } while ((uVar12 & 0xffffffff) < (ulonglong)uStack_9c);
      }
      uStack_5c = 0x35da11d1;
      uStack_58 = 0x903400a0;
      uStack_54 = 0xc90349be;
      if (bVar3) {
        pbVar8 = &lbl_821549D8;
LAB_82e5da90:
        uStack_5c = *(undefined4 *)(pbVar8 + 4);
        uStack_58 = *(undefined4 *)(pbVar8 + 8);
        uStack_54 = *(undefined4 *)(pbVar8 + 0xc);
      }
      else {
        pbVar8 = abStack_80;
        do {
          bVar1 = *(byte *)pdVar10;
          bVar2 = *pbVar8;
          if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
          pdVar10 = (dword *)((int)pdVar10 + 1);
          pbVar8 = pbVar8 + 1;
        } while (pdVar10 != &lbl_82154B78);
        if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) {
          pbVar8 = &lbl_82154A78;
          goto LAB_82e5da90;
        }
      }
      iVar6 = (**(code **)(*param_2 + 0x1c))(param_2,auStack_60,&piStack_98);
      piVar4 = piStack_98;
      if (((-1 < iVar6) &&
          (iVar6 = (**(code **)(*piStack_98 + 0x30))(piStack_98,abStack_80), -1 < iVar6)) &&
         (iVar6 = (**(code **)(*param_1 + 0x14))(param_1,&uStack_9c), -1 < iVar6)) {
        uVar12 = 0;
        if (uStack_9c != 0) {
          do {
            if ((uVar9 & 0xffffffff) != 0) {
              fn_82E4FE40((void *)uVar9);
            }
            uVar9 = 0;
            iVar6 = (**(code **)(*param_1 + 0x18))(param_1,uVar12,0,&uStack_94);
            if (iVar6 < 0) goto LAB_82e5dc60;
            uVar9 = ((ulonglong)uStack_94 & 0x7fffffff) << 1;
            if (0x7fffffff < uStack_94) {
              uVar9 = 0xffffffffffffffff;
            }
            fn_82E50BE8((int)uVar9,0);
            if (uVar9 == 0) {
              iVar6 = -0x7ff8fff2;
              break;
            }
            iVar6 = (**(code **)(*param_1 + 0x18))(param_1,uVar12,uVar9,&uStack_94);
            if (iVar6 < 0) goto LAB_82e5dc60;
            uVar13 = 0;
            lVar11 = uVar9 - 2;
            do {
              if (uStack_94 <= uVar13) break;
              iVar6 = fn_82EE3DA8(piVar4,auStack_a0);
              if (iVar6 < 0) goto LAB_82e5dc60;
              lVar11 = lVar11 + 2;
              iVar6 = (**(code **)(*piVar4 + 0x34))(piVar4,auStack_a0[0],*(undefined2 *)lVar11);
              uVar13 = uVar13 + 1;
            } while (-1 < iVar6);
            if (iVar6 < 0) goto LAB_82e5dc60;
            uVar12 = uVar12 + 1;
          } while ((uVar12 & 0xffffffff) < (ulonglong)uStack_9c);
        }
        if (-1 < iVar6) {
          *param_3 = piStack_98;
          if (piStack_98 == (int *)0x0) goto LAB_82e5dc80;
          (**(code **)(*piStack_98 + 4))();
        }
      }
    }
  }
LAB_82e5dc60:
  if (piStack_98 != (int *)0x0) {
    (**(code **)(*piStack_98 + 8))();
    piStack_98 = (int *)0x0;
  }
LAB_82e5dc80:
  if ((uVar9 & 0xffffffff) != 0) {
    fn_82E4FE40((void *)uVar9);
  }
  return iVar6;
}
