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
extern int fn_826824B0();
extern unsigned int fn_82693A98();
extern int fn_82695520();
extern int fn_82695FA0();
extern int fn_826961B0();
extern void fn_82696330();
extern void fn_82696480();
extern int fn_82696AD0();
extern void fn_82696BC8();
extern int fn_826A18A8();
extern void fn_826A1F38();
extern unsigned int * fn_826A2AB8();
extern int fn_826A2CB0();
extern int fn_826A87D8();
extern void fn_826A9138();
extern int fn_826AB790();
extern int fn_826AE0C0();
extern int fn_826B0F90();
extern void fn_826B2BE8();
extern void fn_826B35F0();

/* WARNING: Inlined function: __savegprlr_25 */

bool fn_826B3798(void *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar8;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined8 uVar3;
  uint uVar7;
  int *piVar9;
  int iVar10;
  ulonglong uVar11;
  uint *puVar12;
  longlong lVar13;
  bool bVar14;
  undefined1 uStack_b0;
  undefined1 uStack_af;
  char acStack_ae [6];
  int iStack_a8;
  int iStack_a4;
  byte bStack_a0;
  undefined1 auStack_90 [8];
  undefined4 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  int iStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (param_2[1] == 0) {
LAB_826b3df8:
    bVar14 = false;
  }
  else {
    if (param_2[4] != 0) {
      uStack_88 = 0;
      auStack_90[0] = 4;
      fn_82695FA0(param_2[4],auStack_90);
      fn_82696330(auStack_90);
    }
    if ((param_2[2] != 0) &&
       (uVar11 = (ulonglong)*(uint *)(param_2[2] + 4) - 1, -1 < (longlong)uVar11)) {
      lVar13 = (uVar11 & 0x1fffffff) << 3;
      do {
        piVar9 = (int *)(*(int *)param_2[2] + (int)lVar13);
        iVar4 = *piVar9;
        if (piVar9[1] < 0) {
          if (iVar4 == 0) {
LAB_826b3834:
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = (int *)(iVar4 + 0x10);
          }
        }
        else {
          piVar9 = (int *)(iVar4 + 0x68);
          if (iVar4 == 0) goto LAB_826b3834;
        }
        if (piVar9 == (int *)0x0) goto LAB_826b3df8;
        cVar8 = (**(code **)(*piVar9 + 0x10))(piVar9,param_1,*param_2,param_2[1]);
        if (cVar8 != '\0') {
          if (param_2[4] == 0) goto LAB_826b3908;
          iVar4 = (**(code **)(*piVar9 + 8))(piVar9);
          if ((iVar4 < 2) || (bVar14 = true, 5 < iVar4)) {
            bVar14 = false;
          }
          pvVar5 = (void *)param_2[4];
          if (bVar14) {
            piVar9 = piVar9 + -0x1a;
            goto LAB_826b38f8;
          }
          fn_82696BC8(pvVar5,piVar9 + -4);
          goto LAB_826b3908;
        }
        uVar11 = uVar11 - 1;
        lVar13 = lVar13 + -8;
      } while (-1 < (longlong)uVar11);
    }
    if ((param_2[5] & 1) == 0) {
      iVar4 = param_2[1];
      lVar13 = fn_826B0F90(param_1,*param_2);
      if ((lVar13 == 0) || (iVar4 == 0)) {
        bVar14 = lVar13 != 0;
      }
      else {
        fn_82695FA0(iVar4);
        bVar14 = true;
      }
      if (!bVar14) {
        if (4 < *(byte *)((int)param_1 + 0x7c)) {
          puVar12 = (uint *)((int)param_1 + 0x78);
          cVar8 = fn_826A18A8((ulonglong)*(uint *)((int)param_1 + 0x78) + 0x110,*param_2,
                              -(6 < *(byte *)((int)param_1 + 0x7c)) & 1);
          if (cVar8 == '\0') {
            if ((5 < *(byte *)((int)param_1 + 0x7c)) &&
               (cVar8 = fn_826A18A8((ulonglong)*puVar12 + 0xf8,*param_2,
                                    -(6 < *(byte *)((int)param_1 + 0x7c)) & 1), cVar8 != '\0')) {
              if (*(int *)((int)param_1 + 0xcc) == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = *(int *)(*(int *)((int)param_1 + 0xcc) * 4 + *(int *)((int)param_1 + 200) +
                                -4);
              }
              if (((iVar4 != 0) && (*(int *)(iVar4 + 0x18) != 0)) &&
                 (iVar4 = *(int *)(*(int *)(iVar4 + 0x18) + 4), iVar4 != 0)) {
                puStack_5c = auStack_80;
                *(uint *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1U & 0x8fffffff;
                uStack_58 = param_2[2];
                iStack_60 = *puVar12 + 0xf4;
                auStack_80[0] = 0;
                uStack_54 = 0;
                uStack_50 = 0;
                uStack_4c = 0;
                fn_826AE0C0(param_1,&iStack_60);
                (**(code **)(*(int *)(iVar4 + 0x10) + 0x38))(&iStack_a8,iVar4 + 0x10,puVar12);
                iVar6 = fn_8267B890(*(void **)(*puVar12 + 0x288),0x48);
                if (iVar6 == 0) {
                  pvVar5 = (void *)0x0;
                }
                else {
                  uVar2 = *(undefined4 *)(iVar4 + 0x14);
                  uVar3 = fn_82696AD0(auStack_80,param_1);
                  pvVar5 = (void *)fn_826AB790(iVar6,uVar2,uVar3,&iStack_a8);
                }
                fn_82696BC8((void *)param_2[1],pvVar5);
                fn_826B35F0(param_1,*puVar12 + 0xf8,param_2[1]);
                if (((bStack_a0 & 2) == 0) && (iStack_a8 != 0)) {
                  fn_826824B0();
                }
                iStack_a8 = 0;
                if (((bStack_a0 & 1) == 0) && (iStack_a4 != 0)) {
                  fn_826824B0();
                }
                iStack_a4 = 0;
                fn_82696330(auStack_80);
                fn_826824B0(iVar4);
                if (pvVar5 == (void *)0x0) goto LAB_826b3908;
                goto LAB_826b3ad0;
              }
            }
          }
          else {
            if (*(int *)((int)param_1 + 0xcc) == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *(int *)(*(int *)((int)param_1 + 0xcc) * 4 + *(int *)((int)param_1 + 200) + -4
                              );
            }
            if (iVar4 != 0) {
              pvVar5 = (void *)fn_8267B890(*(void **)(*puVar12 + 0x288),0x48);
              if (pvVar5 == (void *)0x0) {
                pvVar5 = (void *)0x0;
              }
              else {
                pvVar5 = fn_826A2AB8(pvVar5,(int)param_1);
              }
              fn_826A2CB0(pvVar5,*(undefined4 *)(iVar4 + 0x20));
              iVar6 = 0;
              if (0 < *(int *)(iVar4 + 0x20)) {
                do {
                  iVar1 = *(int *)(iVar4 + 0x1c);
                  iVar10 = 0;
                  uVar7 = *(int *)(iVar4 + 0x24) - iVar6;
                  if (uVar7 <= (uint)((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 0xc) >> 4) +
                                     (*(int *)(iVar1 + 0x1c) + -1) * 0x20)) {
                    iVar10 = *(int *)((uVar7 >> 3 & 0x1ffffffc) + *(int *)(iVar1 + 0x18)) +
                             (uVar7 & 0x1f) * 0x10;
                  }
                  fn_826A1F38((int)pvVar5,iVar6,iVar10);
                  iVar6 = iVar6 + 1;
                } while (iVar6 < *(int *)(iVar4 + 0x20));
              }
              uVar7 = *puVar12;
              iVar6 = fn_826961B0(auStack_70,pvVar5);
              fn_826B2BE8(param_1,uVar7 + 0x110,iVar6);
              fn_82696330(auStack_70);
              uStack_b0 = 7;
              (**(code **)(*(int *)((int)pvVar5 + 0x10) + 0x28))
                        ((int)pvVar5 + 0x10,puVar12,(ulonglong)*puVar12 + 0x114,iVar4 + 0x28,
                         &uStack_b0);
              uStack_af = 7;
              (**(code **)(*(int *)((int)pvVar5 + 0x10) + 0x28))
                        ((int)pvVar5 + 0x10,puVar12,(ulonglong)*puVar12 + 0x118,iVar4 + 0x38,
                         &uStack_af);
              fn_82696BC8((void *)param_2[1],pvVar5);
LAB_826b3ad0:
              fn_826824B0(pvVar5);
              goto LAB_826b3908;
            }
          }
        }
        cVar8 = fn_826A18A8((ulonglong)*(uint *)((int)param_1 + 0x78) + 0xf4,*param_2,
                            -(6 < *(byte *)((int)param_1 + 0x7c)) & 1);
        if (cVar8 == '\0') goto LAB_826b3cb0;
        piVar9 = *(int **)((int)param_1 + 0x74);
        pvVar5 = (void *)param_2[1];
LAB_826b38f8:
        fn_82696480(pvVar5,piVar9);
      }
    }
    else {
LAB_826b3cb0:
      iVar4 = *(int *)((int)param_1 + 0x74);
      if (iVar4 == 0) goto LAB_826b3df8;
      cVar8 = (**(code **)(*(int *)(iVar4 + 0x68) + 0x2c))
                        (iVar4 + 0x68,(int *)((int)param_1 + 0x78),*param_2,param_2[1]);
      if (cVar8 == '\0') {
        iVar4 = *(int *)(*(int *)((int)param_1 + 0x78) + 0x2a0);
        if (((((param_2[5] & 2) == 0) && (uVar7 = fn_82693A98((void *)*param_2), uVar7 != 0)) &&
            (*(char *)**(undefined4 **)*param_2 == '_')) &&
           (fn_826A87D8(acStack_ae,param_1,param_2), acStack_ae[0] != '\0')) {
          return acStack_ae[0] == '\x01';
        }
        if ((iVar4 == 0) ||
           (cVar8 = (**(code **)(*(int *)(iVar4 + 0x10) + 0x10))
                              (iVar4 + 0x10,param_1,*param_2,param_2[1]), cVar8 == '\0')) {
          if ((param_2[5] & 4) == 0) {
            fn_826A9138(param_1,0xffffffff82007a70,**(undefined4 **)*param_2);
          }
          goto LAB_826b3df8;
        }
        if (param_2[4] != 0) {
          fn_826961B0(auStack_70,iVar4);
          goto LAB_826b3d04;
        }
      }
      else if (param_2[4] != 0) {
        fn_82695520(auStack_70,*(undefined4 *)((int)param_1 + 0x74));
LAB_826b3d04:
        fn_82695FA0(param_2[4],auStack_70);
        fn_82696330(auStack_70);
      }
    }
LAB_826b3908:
    bVar14 = true;
  }
  return bVar14;
}
