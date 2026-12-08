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

extern int fn_82E3E1D0();
extern unsigned int lbl_82154AC8;
extern unsigned int lbl_82154AD8;

/* WARNING: Inlined function: __savegprlr_21 */

longlong fn_82E3E808(int param_1,int *param_2,ulonglong param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  byte *pbVar6;
  dword *pdVar8;
  ulonglong uVar7;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int *piStack_a0;
  int iStack_9c;
  int *piStack_98;
  int *piStack_94;
  uint uStack_90;
  int *piStack_8c;
  undefined4 auStack_88 [2];
  ulonglong auStack_80 [2];
  byte abStack_70 [16];
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    lVar4 = -0x3ff2b9ab;
  }
  else if (param_2 == (int *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    (**(code **)(*param_2 + 0x18))(param_2,0);
    iStack_9c = 0;
    piStack_98 = (int *)0x0;
    piStack_94 = (int *)0x0;
    piStack_8c = (int *)0x0;
    piStack_a0 = (int *)0x0;
    uStack_90 = 0;
    lVar4 = (**(code **)(*param_2 + 0x1c))(param_2,&uStack_90);
    if ((((-1 < lVar4) &&
         (lVar4 = (**(code **)(*param_2 + 0xc))(param_2,&iStack_9c,0,0), -1 < lVar4)) &&
        (lVar4 = (**(code **)**(undefined4 **)(param_1 + 0x48))
                           (*(undefined4 **)(param_1 + 0x48),0xffffffff82154c18,&piStack_98),
        -1 < lVar4)) &&
       ((lVar4 = (**(code **)(*piStack_98 + 0x24))(piStack_98,0xffffffff8202e618,&piStack_94),
        -1 < lVar4 && (lVar4 = (**(code **)(*piStack_94 + 0x14))(), -1 < lVar4)))) {
      lVar4 = (**(code **)(*piStack_98 + 0x24))(piStack_98,0xffffffff82154ac8,&piStack_8c);
      if ((-1 < lVar4) && (lVar4 = (**(code **)(*piStack_8c + 0x14))(), -1 < lVar4)) {
        uVar10 = 0;
        uVar11 = 0;
        auStack_88[0] = 0;
        lVar9 = 1;
        if (uStack_90 != 0) {
          do {
            iVar5 = (**(code **)(*piStack_94 + 0xc))(piStack_94,1,&piStack_a0,auStack_88);
            if ((iVar5 != 0) &&
               (lVar9 = (**(code **)(*piStack_8c + 0xc))(piStack_8c,1,&piStack_a0,auStack_88),
               lVar9 != 0)) break;
            abStack_70[0] = 0;
            abStack_70[1] = 0;
            abStack_70[2] = 0;
            abStack_70[3] = 0;
            abStack_70[4] = 0;
            abStack_70[5] = 0;
            abStack_70[6] = 0;
            abStack_70[7] = 0;
            abStack_70[8] = 0;
            abStack_70[9] = 0;
            abStack_70[10] = 0;
            abStack_70[0xb] = 0;
            abStack_70[0xc] = 0;
            abStack_70[0xd] = 0;
            abStack_70[0xe] = 0;
            abStack_70[0xf] = 0;
            lVar4 = (**(code **)(*piStack_a0 + 0xc))(piStack_a0,abStack_70);
            if (lVar4 < 0) goto LAB_82e3eb9c;
            if ((int)lVar9 == 1) {
              pbVar6 = abStack_70;
              pdVar8 = &lbl_82154AC8;
              do {
                bVar2 = *(byte *)pdVar8;
                bVar3 = *pbVar6;
                if ((ulonglong)bVar2 - (ulonglong)bVar3 != 0) break;
                pdVar8 = (dword *)((int)pdVar8 + 1);
                pbVar6 = pbVar6 + 1;
              } while (pdVar8 != &lbl_82154AD8);
              if ((int)((ulonglong)bVar2 - (ulonglong)bVar3) != 0) goto LAB_82e3ea70;
            }
            else {
LAB_82e3ea70:
              auStack_80[0] = 0;
              lVar4 = (**(code **)(*piStack_a0 + 0x14))(piStack_a0,0,auStack_80);
              if (lVar4 < 0) goto LAB_82e3eb9c;
              if (0xffffffff < auStack_80[0]) {
                if (piStack_a0 != (int *)0x0) {
                  (**(code **)(*piStack_a0 + 8))();
                  piStack_a0 = (int *)0x0;
                }
                break;
              }
              if (param_3 < auStack_80[0] + uVar11) {
                uVar12 = auStack_80[0] & 0xffffffff;
                uVar7 = 0;
                if (uVar11 < param_3) {
                  uVar7 = (param_3 & 0xffffffff) - (uVar11 & 0xffffffff);
                  bVar1 = uVar12 <= (uVar7 & 0xffffffff);
                  uVar12 = uVar12 - uVar7;
                  if (bVar1) {
                    uVar12 = 0;
                  }
                }
                if ((uStack_90 - uVar10 & 0xffffffff) < (uVar12 & 0xffffffff)) {
                  uVar12 = uStack_90 - uVar10;
                }
                lVar4 = fn_82E3E1D0(param_1,piStack_a0,iStack_9c,uVar7 & 0xffffffff,uVar12);
                if (lVar4 < 0) goto LAB_82e3eb9c;
                uVar10 = uVar12 + uVar10;
                iStack_9c = (int)uVar12 + iStack_9c;
              }
              uVar11 = auStack_80[0] + uVar11;
            }
            if (piStack_a0 != (int *)0x0) {
              (**(code **)(*piStack_a0 + 8))();
              piStack_a0 = (int *)0x0;
            }
          } while ((uVar10 & 0xffffffff) < (ulonglong)uStack_90);
        }
        lVar4 = (**(code **)(*param_2 + 0x18))(param_2,uVar10);
      }
    }
LAB_82e3eb9c:
    if (iStack_9c != 0) {
      (**(code **)(*param_2 + 0x10))(param_2);
    }
    if (piStack_98 != (int *)0x0) {
      (**(code **)(*piStack_98 + 8))();
      piStack_98 = (int *)0x0;
    }
    if (piStack_a0 != (int *)0x0) {
      (**(code **)(*piStack_a0 + 8))();
      piStack_a0 = (int *)0x0;
    }
    if (piStack_94 != (int *)0x0) {
      (**(code **)(*piStack_94 + 8))();
      piStack_94 = (int *)0x0;
    }
    if (piStack_8c != (int *)0x0) {
      (**(code **)(*piStack_8c + 8))();
    }
  }
  return lVar4;
}
