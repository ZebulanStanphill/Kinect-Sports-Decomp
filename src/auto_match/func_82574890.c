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

extern int LZCOUNT();
extern int fn_8251FA58();
extern int fn_82522ED8();
extern int fn_8262FEC8();
extern void fn_82631578();
extern void fn_82631920();
extern void fn_82645838();
extern void fn_8265CA20();
extern unsigned int lbl_8320A898;
extern int (*lbl_832810E4)();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82574890(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  longlong lVar12;
  
  piVar11 = (int *)param_1[4];
  while (piVar11 != (int *)0x0) {
    piVar2 = (int *)piVar11[4];
    if ((*piVar11 != 0) && ((code *)piVar11[3] != (code *)0x0)) {
      (*(code *)piVar11[3])();
    }
    *piVar11 = 0;
    piVar11[2] = 0;
    piVar11[3] = 0;
    fn_82522ED8(piVar11);
    piVar11 = piVar2;
  }
  piVar11 = (int *)param_1[3];
  while (piVar11 != (int *)0x0) {
    puVar8 = (undefined4 *)*piVar11;
    piVar2 = (int *)piVar11[1];
    if (puVar8 != (undefined4 *)0x0) {
      (**(code **)*puVar8)(puVar8,1);
      *piVar11 = 0;
    }
    fn_82522ED8(piVar11);
    piVar11 = piVar2;
  }
  param_1[3] = 0;
  piVar11 = (int *)param_1[5];
  while (piVar11 != (int *)0x0) {
    puVar8 = (undefined4 *)*piVar11;
    piVar2 = (int *)piVar11[1];
    if (puVar8 != (undefined4 *)0x0) {
      (**(code **)*puVar8)(puVar8,1);
      *piVar11 = 0;
    }
    fn_82522ED8(piVar11);
    piVar11 = piVar2;
  }
  param_1[5] = 0;
  piVar11 = (int *)param_1[6];
  while (piVar11 != (int *)0x0) {
    puVar8 = (undefined4 *)*piVar11;
    piVar2 = (int *)piVar11[1];
    if (puVar8 != (undefined4 *)0x0) {
      (**(code **)*puVar8)(puVar8,1);
      *piVar11 = 0;
    }
    fn_82522ED8(piVar11);
    piVar11 = piVar2;
  }
  param_1[6] = 0;
  piVar11 = (int *)param_1[7];
  while (piVar11 != (int *)0x0) {
    puVar8 = (undefined4 *)*piVar11;
    piVar2 = (int *)piVar11[1];
    if (puVar8 != (undefined4 *)0x0) {
      (**(code **)*puVar8)(puVar8,1);
      *piVar11 = 0;
    }
    fn_82522ED8(piVar11);
    piVar11 = piVar2;
  }
  param_1[7] = 0;
  piVar11 = (int *)param_1[8];
  while (piVar11 != (int *)0x0) {
    puVar8 = (undefined4 *)*piVar11;
    piVar2 = (int *)piVar11[1];
    if (puVar8 != (undefined4 *)0x0) {
      (**(code **)*puVar8)(puVar8,1);
      *piVar11 = 0;
    }
    fn_82522ED8(piVar11);
    piVar11 = piVar2;
  }
  param_1[8] = 0;
  piVar11 = (int *)param_1[9];
  while (piVar11 != (int *)0x0) {
    puVar8 = (undefined4 *)*piVar11;
    piVar2 = (int *)piVar11[1];
    if (puVar8 != (undefined4 *)0x0) {
      (**(code **)*puVar8)(puVar8,1);
      *piVar11 = 0;
    }
    fn_82522ED8(piVar11);
    piVar11 = piVar2;
  }
  puVar8 = (undefined4 *)param_1[0x24];
  param_1[9] = 0;
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)(puVar8,1);
    param_1[0x24] = 0;
  }
  puVar8 = (undefined4 *)param_1[0x29];
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)(puVar8,1);
    param_1[0x29] = 0;
  }
  puVar8 = (undefined4 *)param_1[0x22];
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)(puVar8,1);
    param_1[0x22] = 0;
  }
  puVar8 = (undefined4 *)param_1[0x20];
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)(puVar8,1);
    param_1[0x20] = 0;
  }
  puVar8 = (undefined4 *)param_1[0x21];
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)(puVar8,1);
    param_1[0x21] = 0;
  }
  puVar8 = (undefined4 *)param_1[0x23];
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)(puVar8,1);
    param_1[0x23] = 0;
  }
  puVar8 = (undefined4 *)param_1[0x25];
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)(puVar8,1);
    param_1[0x25] = 0;
  }
  puVar8 = (undefined4 *)param_1[0x26];
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)(puVar8,1);
    param_1[0x26] = 0;
  }
  puVar8 = (undefined4 *)param_1[0x27];
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)(puVar8,1);
    param_1[0x27] = 0;
  }
  puVar8 = (undefined4 *)param_1[0x28];
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)(puVar8,1);
    param_1[0x28] = 0;
  }
  puVar8 = (undefined4 *)param_1[0x2a];
  iVar7 = 0;
  if (puVar8 != (undefined4 *)0x0) {
    iVar7 = (**(code **)*puVar8)(puVar8,1);
    param_1[0x2a] = 0;
  }
  uVar9 = 0;
  do {
    piVar11 = (int *)0x0;
    if (uVar9 == 0) {
      piVar11 = param_1 + 0x18;
    }
    else if (uVar9 == 1) {
      piVar11 = param_1 + 0x1c;
    }
    else if (uVar9 < 3) {
      piVar11 = param_1 + 0x1a;
    }
    else if (uVar9 == 3) {
      piVar11 = param_1 + 0x1e;
    }
    iVar4 = *piVar11;
    while (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x1e4);
      if (*(int *)(iVar4 + 0x1b4) != 0) {
        if (*(char *)(iVar4 + 0x1a8) == '\0') {
          if (*(char *)(iVar4 + 0x1a7) == '\0') {
            fn_8251FA58(*(int *)(iVar4 + 0x1b4));
          }
          else {
            fn_82522ED8();
          }
        }
        *(undefined4 *)(iVar4 + 0x1b4) = 0;
      }
      if ((uVar9 == 0) && (*(int *)(iVar4 + 0x1d0) != 0)) {
        fn_8265CA20(*(int *)(iVar4 + 0x1d0));
        *(undefined4 *)(iVar4 + 0x1d0) = 0;
      }
      iVar7 = fn_82522ED8(iVar4);
      iVar4 = iVar3;
    }
    uVar9 = uVar9 + 1;
    *piVar11 = 0;
    piVar11[1] = 0;
  } while (uVar9 < 4);
  puVar5 = (uint *)param_1[0x16];
  if (puVar5 != (uint *)0x0) {
    uVar9 = 0;
    uVar6 = *puVar5 & 0xf;
    if (uVar6 - 1 < 9) {
      if (uVar6 == 2) {
        if (*(uint **)((int)lbl_8320A898 + 0x3144) == puVar5) goto LAB_82574e10;
      }
      else {
        if (uVar6 == 3) {
          puVar8 = (undefined4 *)((int)lbl_8320A898 + 0x31b0);
          lVar12 = 0x1a;
          do {
            if ((uint *)*puVar8 == puVar5) {
              uVar9 = 1;
            }
            puVar8 = puVar8 + 1;
            lVar12 = lVar12 + -1;
          } while (lVar12 != 0);
        }
        else if (uVar6 == 4) {
          uVar9 = (uint)(*(uint **)((int)lbl_8320A898 + 0x3148) == puVar5);
          if (*(uint **)((int)lbl_8320A898 + 0x3158) == puVar5) {
            uVar9 = 1;
          }
        }
        else {
          if (uVar6 == 5) {
            iVar7 = *(int *)((int)lbl_8320A898 + 0x2ed8);
          }
          else if (uVar6 == 6) {
            iVar7 = *(int *)((int)lbl_8320A898 + 0x3248);
          }
          else {
            if (uVar6 != 7) {
              if ((uVar6 == 8) || (uVar6 != 1)) {
                uVar9 = 0;
              }
              else {
                puVar8 = (undefined4 *)((int)lbl_8320A898 + 0x315c);
                lVar12 = 0x10;
                do {
                  if ((uint *)*puVar8 == puVar5) {
                    uVar9 = 1;
                  }
                  puVar8 = puVar8 + 1;
                  lVar12 = lVar12 + -1;
                } while (lVar12 != 0);
              }
              goto LAB_82574e08;
            }
            iVar7 = *(int *)((int)lbl_8320A898 + 0x3244);
          }
          uVar9 = (uint)LZCOUNT((int)puVar5 - iVar7) >> 5;
        }
LAB_82574e08:
        if (uVar9 != 0) {
LAB_82574e10:
          fn_82631920(lbl_8320A898,(void *)0x0);
        }
      }
    }
    fn_82645838((void *)param_1[0x16]);
    iVar7 = fn_8262FEC8((void *)param_1[0x16]);
    param_1[0x16] = 0;
  }
  puVar5 = (uint *)param_1[0x17];
  if (puVar5 == (uint *)0x0) goto LAB_82574f4c;
  bVar1 = false;
  uVar9 = *puVar5 & 0xf;
  if (uVar9 - 1 < 9) {
    if (uVar9 == 2) {
      if (*(uint **)((int)lbl_8320A898 + 0x3144) == puVar5) goto LAB_82574f30;
    }
    else {
      if (uVar9 == 3) {
        puVar8 = (undefined4 *)((int)lbl_8320A898 + 0x31b0);
        lVar12 = 0x1a;
        do {
          if ((uint *)*puVar8 == puVar5) {
            bVar1 = true;
          }
          puVar8 = puVar8 + 1;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      else if (uVar9 == 4) {
        bVar1 = *(uint **)((int)lbl_8320A898 + 0x3148) == puVar5;
        if (*(uint **)((int)lbl_8320A898 + 0x3158) == puVar5) {
          bVar1 = true;
        }
      }
      else {
        if (uVar9 == 5) {
          puVar10 = *(uint **)((int)lbl_8320A898 + 0x2ed8);
        }
        else if (uVar9 == 6) {
          puVar10 = *(uint **)((int)lbl_8320A898 + 0x3248);
        }
        else {
          if (uVar9 != 7) {
            if ((uVar9 == 8) || (uVar9 != 1)) {
              bVar1 = false;
            }
            else {
              puVar8 = (undefined4 *)((int)lbl_8320A898 + 0x315c);
              lVar12 = 0x10;
              do {
                if ((uint *)*puVar8 == puVar5) {
                  bVar1 = true;
                }
                puVar8 = puVar8 + 1;
                lVar12 = lVar12 + -1;
              } while (lVar12 != 0);
            }
            goto LAB_82574f28;
          }
          puVar10 = *(uint **)((int)lbl_8320A898 + 0x3244);
        }
        bVar1 = puVar5 == puVar10;
      }
LAB_82574f28:
      if (bVar1) {
LAB_82574f30:
                    /* WARNING: Subroutine does not return */
        fn_82631578(lbl_8320A898,0);
      }
    }
  }
  fn_82645838((void *)param_1[0x17]);
  iVar7 = fn_8262FEC8((void *)param_1[0x17]);
  param_1[0x17] = 0;
LAB_82574f4c:
  if (lbl_832810E4 != (code *)0x0) {
    iVar7 = (*lbl_832810E4)(*param_1,param_1);
  }
  return iVar7;
}
