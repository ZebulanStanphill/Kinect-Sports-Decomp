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

extern int fn_82522ED8();
extern int fn_82547650();
extern int fn_8258A5B8();
extern void fn_8259C558();
extern void fn_825BF428();
extern void fn_825C7200();
extern void fn_825E51A8();
extern void fn_825E6D20();
extern void fn_825E7A60();
extern int fn_825E8220();
extern void fn_82645688();
extern void fn_8265CA20();
extern int fn_82A1F238();
extern void fn_82BFE3B0();
extern int fn_82BFE530();
extern unsigned int lbl_821C6530;
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_8258A018(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 auStack_60 [2];
  undefined1 auStack_58 [8];
  code *pcStack_50;
  
  *param_1 = &lbl_821C6530;
  piVar9 = (int *)param_1[0x2eae];
  fn_825E8220(auStack_58,piVar9 + 6);
  do {
  } while (*piVar9 != 0);
  (*pcStack_50)(auStack_58);
  fn_82547650();
  fn_82645688(lbl_8320A898);
  if (param_1[0x2eae] != 0) {
    fn_8258A5B8();
  }
  iVar5 = 0;
  if (0 < (int)param_1[4]) {
    piVar9 = param_1 + 0x2eaf;
    do {
      if (1 < iVar5) break;
      if (piVar9[-3] != 0) {
        puVar1 = (undefined4 *)*piVar9;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x36];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x38];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x3a];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x3c];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x3e];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        iVar3 = (-0x8c03 - (int)param_1) + (int)piVar9;
        lVar6 = 3;
        do {
          iVar7 = 0;
          do {
            puVar1 = (undefined4 *)param_1[iVar3 + iVar7];
            if (puVar1 != (undefined4 *)0x0) {
              (**(code **)*puVar1)(puVar1,1);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < 4);
          lVar6 = lVar6 + -1;
          iVar3 = iVar3 + 8;
        } while (lVar6 != 0);
        lVar6 = 2;
        piVar8 = piVar9;
        do {
          piVar8 = piVar8 + 2;
          puVar1 = (undefined4 *)*piVar8;
          if (puVar1 != (undefined4 *)0x0) {
            (**(code **)*puVar1)(puVar1,1);
          }
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
        puVar1 = (undefined4 *)piVar9[8];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x22];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x24];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[6];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x26];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x34];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x28];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x2b];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x2d];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
        puVar1 = (undefined4 *)piVar9[0x2f];
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(puVar1,1);
        }
      }
      iVar5 = iVar5 + 1;
      piVar9 = piVar9 + 1;
    } while (0 < (int)param_1[4]);
  }
  puVar1 = (undefined4 *)param_1[0x2ed9];
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  puVar1 = (undefined4 *)param_1[12000];
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  puVar1 = (undefined4 *)param_1[0x2ee1];
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  puVar1 = (undefined4 *)param_1[0x2ee2];
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  iVar5 = param_1[0xb];
  if (iVar5 != 0) {
    fn_825E6D20((void *)(iVar5 + 8));
    fn_8265CA20(iVar5);
  }
  iVar5 = param_1[0xc];
  if (iVar5 != 0) {
    piVar9 = (int *)(iVar5 + 8);
    lVar6 = 2;
    do {
      piVar9 = piVar9 + 1;
      fn_8265CA20(*piVar9);
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    fn_8265CA20(iVar5);
  }
  fn_8265CA20(param_1[0x2e7a]);
  pvVar2 = (void *)param_1[0x2e79];
  if (pvVar2 != (void *)0x0) {
    fn_825C7200(pvVar2);
    fn_8265CA20((int)pvVar2);
  }
  piVar9 = (int *)param_1[0x2e78];
  if (piVar9 != (int *)0x0) {
    lVar6 = 4;
    piVar8 = piVar9;
    do {
      iVar5 = *piVar8;
      if (iVar5 != 0) {
        uVar10 = 0;
        while( true ) {
          auStack_60[0] = 0;
          iVar3 = fn_82BFE530(*(void **)(iVar5 + 0x14),auStack_60);
          if (-1 < iVar3) {
            uVar10 = auStack_60[0];
          }
          if (iVar3 != 0) break;
          fn_82A1F238(uVar10);
        }
        if (*(void **)(iVar5 + 0x14) != (void *)0x0) {
          fn_82BFE3B0(*(void **)(iVar5 + 0x14));
          *(undefined4 *)(iVar5 + 0x14) = 0;
        }
        if (*(void **)(iVar5 + 0x10) != (void *)0x0) {
          fn_82BFE3B0(*(void **)(iVar5 + 0x10));
          *(undefined4 *)(iVar5 + 0x10) = 0;
        }
        fn_8265CA20(iVar5);
      }
      lVar6 = lVar6 + -1;
      piVar8 = piVar8 + 1;
    } while (lVar6 != 0);
    fn_8259C558(piVar9 + 4);
    fn_8265CA20((int)piVar9);
  }
  fn_825E7A60(param_1 + 0x2e86);
  puVar1 = (undefined4 *)param_1[0x2eab];
  fn_82522ED8(*puVar1);
  fn_82522ED8(puVar1[4]);
  fn_82522ED8(puVar1);
  if (param_1[0x2e95] != 0) {
    uVar4 = 0;
    if (param_1[0x2e99] != 0) {
      do {
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)param_1[0x2e99]);
    }
    param_1[0x2e96] = param_1[0x2e95];
    param_1[0x2e99] = 0;
    fn_82522ED8();
  }
  fn_825BF428(param_1 + 0x2e7b);
  lVar6 = 1;
  param_1 = param_1 + 0x2e78;
  do {
    param_1 = param_1 + -0x1734;
    fn_825E51A8((int)param_1);
    lVar6 = lVar6 + -1;
  } while (-1 < lVar6);
  return;
}
