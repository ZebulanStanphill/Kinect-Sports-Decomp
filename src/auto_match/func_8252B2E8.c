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

extern int fn_8251FA58();
extern int fn_82522ED8();
extern int fn_8252BAB8();
extern int fn_8263CBB0();
extern float lbl_82196288;
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8252B2E8(void *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  fn_8252BAB8(param_1,&lbl_82196288,(void *)0x0,(void *)0x0);
  if (*(int *)((int)param_1 + 0x8d0) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x8cc) != 0) {
      iVar5 = 0;
      do {
        piVar2 = *(int **)(*(int *)((int)param_1 + 0x8d0) + iVar5);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))();
          puVar3 = *(undefined4 **)(*(int *)((int)param_1 + 0x8d0) + iVar5);
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          *(undefined4 *)(*(int *)((int)param_1 + 0x8d0) + iVar5) = 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar4 < *(uint *)((int)param_1 + 0x8cc));
    }
    fn_82522ED8(*(undefined4 *)((int)param_1 + 0x8d0));
    *(undefined4 *)((int)param_1 + 0x8d0) = 0;
  }
  if (*(int *)((int)param_1 + 0x8d4) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x8cc) != 0) {
      iVar5 = 0;
      do {
        piVar2 = *(int **)(iVar5 + *(int *)((int)param_1 + 0x8d4));
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))();
          puVar3 = *(undefined4 **)(iVar5 + *(int *)((int)param_1 + 0x8d4));
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0x8d4)) = 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar4 < *(uint *)((int)param_1 + 0x8cc));
    }
    fn_82522ED8(*(undefined4 *)((int)param_1 + 0x8d4));
    *(undefined4 *)((int)param_1 + 0x8d4) = 0;
  }
  if (*(int *)((int)param_1 + 0x8d8) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x8cc) != 0) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(*(int *)((int)param_1 + 0x8d8) + iVar5 + 4);
        if (iVar1 != 0) {
          fn_8251FA58(iVar1 + -4);
          *(undefined4 *)(*(int *)((int)param_1 + 0x8d8) + iVar5 + 4) = 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 8;
      } while (uVar4 < *(uint *)((int)param_1 + 0x8cc));
    }
    fn_82522ED8(*(undefined4 *)((int)param_1 + 0x8d8));
    *(undefined4 *)((int)param_1 + 0x8d8) = 0;
  }
  fn_8263CBB0(lbl_8320A898,0xb,0,0x100000);
  fn_8263CBB0(lbl_8320A898,8,0,0x800000);
  fn_8263CBB0(lbl_8320A898,0xe,0,0x20000);
  if (*(int *)((int)param_1 + 0x8dc) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x8cc) != 0) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(iVar5 + *(int *)((int)param_1 + 0x8dc));
        if (iVar1 != 0) {
          fn_8251FA58(iVar1);
          *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0x8dc)) = 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar4 < *(uint *)((int)param_1 + 0x8cc));
    }
    fn_82522ED8(*(undefined4 *)((int)param_1 + 0x8dc));
    *(undefined4 *)((int)param_1 + 0x8dc) = 0;
  }
  if (*(int *)((int)param_1 + 0x8e0) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x8cc) != 0) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(*(int *)((int)param_1 + 0x8e0) + iVar5);
        if (iVar1 != 0) {
          fn_8251FA58(iVar1);
          *(undefined4 *)(*(int *)((int)param_1 + 0x8e0) + iVar5) = 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar4 < *(uint *)((int)param_1 + 0x8cc));
    }
    fn_82522ED8(*(undefined4 *)((int)param_1 + 0x8e0));
    *(undefined4 *)((int)param_1 + 0x8e0) = 0;
  }
  if (*(int *)((int)param_1 + 0x8e4) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x8cc) != 0) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(iVar5 + *(int *)((int)param_1 + 0x8e4));
        if (iVar1 != 0) {
          fn_8251FA58(iVar1);
          *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0x8e4)) = 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar4 < *(uint *)((int)param_1 + 0x8cc));
    }
    fn_82522ED8(*(undefined4 *)((int)param_1 + 0x8e4));
    *(undefined4 *)((int)param_1 + 0x8e4) = 0;
  }
  if (*(int *)((int)param_1 + 0x8f4) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x8f0) != 0) {
      iVar5 = 0;
      do {
        piVar2 = *(int **)(*(int *)((int)param_1 + 0x8f4) + iVar5);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))();
          puVar3 = *(undefined4 **)(*(int *)((int)param_1 + 0x8f4) + iVar5);
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          *(undefined4 *)(*(int *)((int)param_1 + 0x8f4) + iVar5) = 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar4 < *(uint *)((int)param_1 + 0x8f0));
    }
    fn_82522ED8(*(undefined4 *)((int)param_1 + 0x8f4));
    *(undefined4 *)((int)param_1 + 0x8f4) = 0;
  }
  if (*(int *)((int)param_1 + 0x8f8) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x8f0) != 0) {
      iVar5 = 0;
      do {
        piVar2 = *(int **)(iVar5 + *(int *)((int)param_1 + 0x8f8));
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))();
          puVar3 = *(undefined4 **)(iVar5 + *(int *)((int)param_1 + 0x8f8));
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(puVar3,1);
          }
          *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0x8f8)) = 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar4 < *(uint *)((int)param_1 + 0x8f0));
    }
    fn_82522ED8(*(undefined4 *)((int)param_1 + 0x8f8));
    *(undefined4 *)((int)param_1 + 0x8f8) = 0;
  }
  if (*(int *)((int)param_1 + 0x8fc) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x8f0) != 0) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(*(int *)((int)param_1 + 0x8fc) + iVar5 + 4);
        if (iVar1 != 0) {
          fn_8251FA58(iVar1 + -4);
          *(undefined4 *)(*(int *)((int)param_1 + 0x8fc) + iVar5 + 4) = 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 8;
      } while (uVar4 < *(uint *)((int)param_1 + 0x8f0));
    }
    fn_82522ED8(*(undefined4 *)((int)param_1 + 0x8fc));
    *(undefined4 *)((int)param_1 + 0x8fc) = 0;
  }
  if (*(int *)((int)param_1 + 0x900) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x8f0) != 0) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(iVar5 + *(int *)((int)param_1 + 0x900));
        if (iVar1 != 0) {
          fn_8251FA58(iVar1);
          *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0x900)) = 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar4 < *(uint *)((int)param_1 + 0x8f0));
    }
    fn_82522ED8(*(undefined4 *)((int)param_1 + 0x900));
    *(undefined4 *)((int)param_1 + 0x900) = 0;
  }
  if (*(int *)((int)param_1 + 0x904) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x8f0) != 0) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(*(int *)((int)param_1 + 0x904) + iVar5);
        if (iVar1 != 0) {
          fn_8251FA58(iVar1);
          *(undefined4 *)(*(int *)((int)param_1 + 0x904) + iVar5) = 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar4 < *(uint *)((int)param_1 + 0x8f0));
    }
    fn_82522ED8(*(undefined4 *)((int)param_1 + 0x904));
    *(undefined4 *)((int)param_1 + 0x904) = 0;
  }
  if (*(int *)((int)param_1 + 0x908) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x8f0) != 0) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(iVar5 + *(int *)((int)param_1 + 0x908));
        if (iVar1 != 0) {
          fn_8251FA58(iVar1);
          *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0x908)) = 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar4 < *(uint *)((int)param_1 + 0x8f0));
    }
    fn_82522ED8(*(undefined4 *)((int)param_1 + 0x908));
    *(undefined4 *)((int)param_1 + 0x908) = 0;
  }
  *(undefined4 *)((int)param_1 + 0x8cc) = 0;
  *(undefined4 *)((int)param_1 + 0x8f0) = 0;
  return;
}
