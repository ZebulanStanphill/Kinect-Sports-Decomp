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

extern void fn_826944C8();
extern void fn_82694D70();
extern void fn_82696330();
extern int fn_826A8AA8();
extern int fn_826A98D8();
extern int fn_826AE0C0();
extern int fn_826B0F90();
extern int fn_826F5C10();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_826B1788(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined8 uVar2;
  char cVar6;
  uint uVar3;
  int iVar4;
  int *piVar5;
  longlong lVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  int *piVar10;
  int iStack_80;
  int iStack_7c;
  char *apcStack_78 [2];
  undefined1 auStack_70 [16];
  int *piStack_60;
  undefined1 *puStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (*(int *)(*param_2 + 0x10) == 0) {
LAB_826b17b0:
    uVar2 = 0;
  }
  else {
    puStack_5c = auStack_70;
    iVar4 = *(int *)(*(int *)(param_1 + 0x78) + 8);
    piVar10 = (int *)(param_1 + 0x78);
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
    iStack_80 = *(int *)(*(int *)(param_1 + 0x78) + 8);
    *(int *)(iStack_80 + 8) = *(int *)(iStack_80 + 8) + 1;
    auStack_70[0] = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 4;
    iStack_7c = iVar4;
    piStack_60 = param_2;
    piStack_58 = param_3;
    cVar6 = fn_826AE0C0(param_1,&piStack_60);
    if (cVar6 == '\0') {
      uVar3 = fn_826A8AA8(piVar10,param_2,&iStack_7c,&iStack_80);
      if ((uVar3 & 0xff) != 0) {
        iVar4 = fn_826A98D8(param_1,&iStack_7c,4);
        if (iVar4 != 0) {
          uVar2 = (**(code **)(*(int *)(iVar4 + 0x68) + 0x2c))
                            (iVar4 + 0x68,piVar10,&iStack_80,auStack_70);
          fn_82696330(auStack_70);
          lVar7 = (ulonglong)*(uint *)(iStack_80 + 8) - 1;
          *(int *)(iStack_80 + 8) = (int)lVar7;
          if (lVar7 == 0) {
            fn_826944C8(iStack_80);
          }
          lVar7 = (ulonglong)*(uint *)(iStack_7c + 8) - 1;
          *(int *)(iStack_7c + 8) = (int)lVar7;
          if (lVar7 != 0) {
            return uVar2;
          }
          fn_826944C8(iStack_7c);
          return uVar2;
        }
LAB_826b1898:
        fn_82696330(auStack_70);
        lVar7 = (ulonglong)*(uint *)(iStack_80 + 8) - 1;
        *(int *)(iStack_80 + 8) = (int)lVar7;
        if (lVar7 == 0) {
          fn_826944C8(iStack_80);
        }
        lVar7 = (ulonglong)*(uint *)(iStack_7c + 8) - 1;
        *(int *)(iStack_7c + 8) = (int)lVar7;
        if (lVar7 == 0) {
          fn_826944C8(iStack_7c);
        }
        goto LAB_826b17b0;
      }
      if ((param_3 != (int *)0x0) && (uVar9 = (ulonglong)(uint)param_3[1] - 1, -1 < (longlong)uVar9)
         ) {
        lVar7 = (uVar9 & 0x1fffffff) << 3;
        do {
          piVar5 = (int *)((int)lVar7 + *param_3);
          iVar4 = *piVar5;
          if (piVar5[1] < 0) {
            if (iVar4 == 0) {
LAB_826b1988:
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)(iVar4 + 0x10);
            }
          }
          else {
            piVar5 = (int *)(iVar4 + 0x68);
            if (iVar4 == 0) goto LAB_826b1988;
          }
          if ((piVar5 != (int *)0x0) &&
             (cVar6 = (**(code **)(*piVar5 + 0x2c))(piVar5,piVar10,param_2,auStack_70),
             cVar6 != '\0')) goto LAB_826b1b3c;
          uVar9 = uVar9 - 1;
          lVar7 = lVar7 + -8;
        } while (-1 < (longlong)uVar9);
      }
      iVar4 = fn_826B0F90(param_1,param_2);
      if ((iVar4 == 0) &&
         ((iVar4 = *(int *)(param_1 + 0x74), iVar4 == 0 ||
          (cVar6 = (**(code **)(*(int *)(iVar4 + 0x68) + 0x2c))
                             (iVar4 + 0x68,piVar10,param_2,auStack_70), cVar6 == '\0')))) {
        if (*(byte *)(param_1 + 0x7c) < 7) {
          if (*(int *)(*param_2 + 4) == 0) {
            fn_82694D70((void *)*param_2);
          }
          iVar4 = *piVar10;
          puVar8 = (undefined4 *)*param_2;
          iVar1 = puVar8[1];
          if (((*(int *)(*(int *)(iVar4 + 0xf4) + 4) != iVar1) &&
              (*(int *)(*(int *)(iVar4 + 0x100) + 4) != iVar1)) &&
             (*(int *)(*(int *)(iVar4 + 0xfc) + 4) != iVar1)) goto LAB_826b1a9c;
        }
        else {
          iVar4 = *piVar10;
          puVar8 = (undefined4 *)*param_2;
          if (((*(undefined4 **)(iVar4 + 0xf4) != puVar8) &&
              (*(undefined4 **)(iVar4 + 0x100) != puVar8)) &&
             (*(undefined4 **)(iVar4 + 0xfc) != puVar8)) {
LAB_826b1a9c:
            if (*(char *)*puVar8 == '_') {
              apcStack_78[0] = (char *)0x0;
              iVar4 = fn_826F5C10((void *)*puVar8,apcStack_78,-(6 < *(byte *)(param_1 + 0x7c)) & 1);
              if (((iVar4 != -1) && (*apcStack_78[0] == '\0')) &&
                 (iVar4 = (**(code **)(**(int **)(param_1 + 0x74) + 0x50))
                                    (*(int **)(param_1 + 0x74),iVar4), iVar4 != 0))
              goto LAB_826b1b3c;
            }
            iVar4 = *(int *)(*piVar10 + 0x2a0);
            if ((iVar4 == 0) ||
               (cVar6 = (**(code **)(*(int *)(iVar4 + 0x10) + 0x2c))
                                  (iVar4 + 0x10,piVar10,param_2,auStack_70), cVar6 == '\0'))
            goto LAB_826b1898;
          }
        }
      }
LAB_826b1b3c:
      fn_82696330(auStack_70);
      lVar7 = (ulonglong)*(uint *)(iStack_80 + 8) - 1;
      *(int *)(iStack_80 + 8) = (int)lVar7;
      if (lVar7 == 0) {
        fn_826944C8(iStack_80);
      }
      lVar7 = (ulonglong)*(uint *)(iStack_7c + 8) - 1;
      *(int *)(iStack_7c + 8) = (int)lVar7;
      iVar4 = iStack_7c;
    }
    else {
      fn_82696330(auStack_70);
      lVar7 = (ulonglong)*(uint *)(iStack_80 + 8) - 1;
      *(int *)(iStack_80 + 8) = (int)lVar7;
      if (lVar7 == 0) {
        fn_826944C8(iStack_80);
      }
      lVar7 = (ulonglong)*(uint *)(iVar4 + 8) - 1;
      *(int *)(iVar4 + 8) = (int)lVar7;
    }
    if (lVar7 == 0) {
      fn_826944C8(iVar4);
    }
    uVar2 = 1;
  }
  return uVar2;
}
