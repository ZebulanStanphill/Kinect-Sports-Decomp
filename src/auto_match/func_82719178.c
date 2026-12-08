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
extern void fn_8267C498();
extern void fn_826944C8();
extern void fn_82696330();
extern int fn_826A76D0();
extern unsigned char fn_826A7720();
extern int fn_826AA930();
extern int fn_826BD928();
extern void fn_826C7030();
extern int fn_82700248();
extern int fn_827167C8();

/* WARNING: Inlined function: __savegprlr_17 */

undefined8 fn_82719178(int *param_1,int *param_2)

{
  uint uVar1;
  bool bVar2;
  uchar uVar9;
  int *piVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  char cVar10;
  longlong lVar3;
  int iVar8;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int iVar18;
  int aiStack_b0 [4];
  undefined1 auStack_a0 [20];
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  
  if (((uint)param_1[0x23] >> 4 & 1) == 0) {
    return 0;
  }
  uVar12 = 0;
  if (*(char *)(param_2 + 3) != '\0') goto LAB_8271948c;
  iVar8 = *param_2;
  if (iVar8 == 0x400) {
LAB_82719210:
    param_1[0x2e] = 1;
  }
  else if (iVar8 == 0x800) {
LAB_82719208:
    param_1[0x2e] = 2;
  }
  else {
    if (iVar8 != 0x1000) {
      if (iVar8 == 0x2000) goto LAB_82719208;
      if (iVar8 != 0x4000) {
        if (iVar8 == 0x8000) goto LAB_82719210;
        if (iVar8 != 0x10000) goto LAB_82719218;
        if (((uint)param_1[0x23] >> 0xd & 1) == 0) goto LAB_82719208;
      }
    }
    param_1[0x2e] = 0;
  }
LAB_82719218:
  if (*(int *)(param_1[0x27] + 0x10) != 0) {
    iVar8 = *param_2;
    if (iVar8 == 0x400) {
      lVar3 = 2;
    }
    else if (iVar8 == 0x800) {
      lVar3 = 3;
    }
    else if (iVar8 == 0x2000) {
      lVar3 = 1;
    }
    else {
      lVar3 = -(ulonglong)(iVar8 != 0x4000);
    }
    piVar4 = *(int **)(param_1[0x27] + 0x10);
    (**(code **)(*piVar4 + 4))(piVar4,param_1,lVar3);
  }
  iVar8 = *param_2;
  uVar14 = 0;
  uVar13 = 0;
  if (iVar8 == 0x2000) {
    uVar14 = 1;
  }
  else if (iVar8 == 0x4000) {
    uVar14 = 2;
  }
  else if (iVar8 == 0x400) {
    uVar14 = 4;
  }
  else if (iVar8 == 0x800) {
    uVar14 = 8;
  }
  else if (iVar8 == 0x10000) {
    uVar14 = 0x10;
  }
  else if (iVar8 == 0x8000) {
    uVar14 = 0x20;
  }
  else if (iVar8 == 0x1000) {
    uVar14 = 0x40;
  }
  else if (iVar8 == 0x20000) {
    uVar9 = fn_826A7720(param_2);
    uVar13 = (uint)(char)uVar9;
  }
  fn_827167C8(param_1);
  if ((((ulonglong)(uint)param_1[8] != 0) &&
      (piVar4 = (int *)fn_826BD928((ulonglong)(uint)param_1[8] + 0x68), piVar4 != (int *)0x0)) &&
     (uVar15 = 0, *(int *)(param_1[0x27] + 0x28) != 0)) {
    iVar8 = 0;
    do {
      uVar1 = *(uint *)(*(int *)(param_1[0x27] + 0x24) + iVar8);
      uVar11 = uVar1 & uVar14;
      if ((CONCAT44(uVar11,uVar11) != 0) ||
         ((0 < (int)uVar13 && (((int)uVar1 >> 9 & 0x7fU) == uVar13)))) {
        iVar5 = (**(code **)(*piVar4 + 0x5c))(piVar4);
        uVar17 = (ulonglong)*(uint *)(*(int *)(param_1[0x27] + 0x24) + iVar8 + 8);
        if (uVar17 != 0) {
          iVar18 = 0;
          uVar16 = uVar17;
          do {
            iVar6 = *(int *)(*(int *)(*(int *)(param_1[0x27] + 0x24) + iVar8 + 4) + iVar18);
            if ((*(int *)(iVar6 + 0xc) == 0) || (bVar2 = false, **(char **)(iVar6 + 8) == '\0')) {
              bVar2 = true;
            }
            if (!bVar2) {
              iVar6 = fn_8267B890(*(void **)(*(int *)(iVar5 + 0x78) + 0x288),0x20);
              if (iVar6 == 0) {
                pvVar7 = (void *)0x0;
              }
              else {
                pvVar7 = (void *)fn_826AA930(iVar6,(int *)(iVar5 + 0x78),
                                             *(undefined4 *)
                                              (*(int *)(*(int *)(param_1[0x27] + 0x24) + iVar8 + 4)
                                              + iVar18));
              }
              fn_826C7030((int)piVar4,(uint)pvVar7,4);
              if (pvVar7 != (void *)0x0) {
                fn_8267C498(pvVar7);
              }
            }
            uVar16 = uVar16 - 1;
            iVar18 = iVar18 + 4;
          } while (uVar16 != 0);
          if (uVar17 != 0) {
            uVar12 = 1;
          }
        }
      }
      uVar15 = uVar15 + 1;
      iVar8 = iVar8 + 0x10;
    } while (uVar15 < *(uint *)(param_1[0x27] + 0x28));
  }
LAB_8271948c:
  uVar17 = (**(code **)(*param_1 + 0x5c))(param_1);
  if ((uVar17 & 0xffffffff) != 0) {
    fn_826A76D0(aiStack_b0,param_2,uVar17 + 0x78);
    if (*(int *)(aiStack_b0[0] + 0x10) != 0) {
      auStack_a0[0] = 0;
      cVar10 = (**(code **)(param_1[0x1a] + 0x2c))
                         (param_1 + 0x1a,uVar17 + 0x78,aiStack_b0,auStack_a0);
      if (cVar10 != '\0') {
        uVar12 = 1;
        lVar3 = (**(code **)(*param_1 + 0x40))(param_1);
        iVar8 = fn_82700248(lVar3 + 0xa2c,4);
        if (iVar8 != 0) {
          iVar5 = *param_2;
          iStack_8c = param_2[1];
          iStack_88 = param_2[2];
          iStack_84 = param_2[3];
          *(undefined4 *)(iVar8 + 4) = 2;
          param_1[1] = param_1[1] + 1;
          if (*(void **)(iVar8 + 8) != (void *)0x0) {
            fn_8267C498(*(void **)(iVar8 + 8));
          }
          *(int **)(iVar8 + 8) = param_1;
          if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
            fn_8267C498(*(void **)(iVar8 + 0xc));
          }
          *(undefined4 *)(iVar8 + 0xc) = 0;
          *(int *)(iVar8 + 0x10) = iVar5;
          *(int *)(iVar8 + 0x14) = iStack_8c;
          *(int *)(iVar8 + 0x18) = iStack_88;
          *(int *)(iVar8 + 0x1c) = iStack_84;
        }
      }
      fn_82696330(auStack_a0);
    }
    lVar3 = (ulonglong)*(uint *)(aiStack_b0[0] + 8) - 1;
    *(int *)(aiStack_b0[0] + 8) = (int)lVar3;
    if (lVar3 == 0) {
      fn_826944C8(aiStack_b0[0]);
    }
  }
  return uVar12;
}
