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

extern int fn_82A1EFC0();
extern int fn_82BD82D0();
extern void fn_82BD8860();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82BD8970(longlong param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  longlong lVar5;
  int *piVar6;
  void *pvVar4;
  
  lVar5 = -0x7fffbffb;
  pvVar4 = (void *)param_1;
  iVar3 = fn_82BD82D0(pvVar4);
  if (iVar3 == 0) {
LAB_82bd8ae4:
    *(undefined8 *)((int)pvVar4 + 0x38) = 0;
  }
  else {
    piVar1 = *(int **)((int)pvVar4 + 0x188);
    piVar6 = (int *)((int)pvVar4 + 0x188);
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)((int)pvVar4 + 0x4c) = 0;
      goto LAB_82bd8ae4;
    }
    iVar3 = *piVar1;
    if (*(longlong *)(iVar3 + 0x18) == *(longlong *)((int)pvVar4 + 0x10)) {
      iVar2 = *piVar6;
      if (iVar2 != 0) {
        if (iVar2 == *(int *)((int)pvVar4 + 0x18c)) {
          *(undefined4 *)((int)pvVar4 + 0x18c) = 0;
        }
        *piVar6 = *(int *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      memcpy(param_1 + 0x148,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
      *(undefined4 *)((int)pvVar4 + 0x174) = 1;
      fn_82BD8860((int)pvVar4,piVar1);
      lVar5 = param_1;
      if (param_1 < 0) {
        piVar1[1] = *piVar6;
        *piVar6 = (int)piVar1;
        if (*(int *)((int)pvVar4 + 0x18c) == 0) {
          *(int **)((int)pvVar4 + 0x18c) = piVar1;
        }
      }
      else {
        *(longlong *)((int)pvVar4 + 0x38) = *(longlong *)((int)pvVar4 + 0x38) + 0x14;
      }
    }
    else {
      *(int *)((int)pvVar4 + 0x13c) = *(int *)((int)pvVar4 + 0x13c) + 1;
      if (*(int *)((int)pvVar4 + 0x174) == 0) {
        lVar5 = 0;
      }
      else {
        piVar1 = *(int **)((int)pvVar4 + 0x180);
        piVar6 = (int *)((int)pvVar4 + 0x180);
        if (piVar1 == (int *)0x0) goto LAB_82bd8b18;
        if (piVar1 == *(int **)((int)pvVar4 + 0x184)) {
          *(undefined4 *)((int)pvVar4 + 0x184) = 0;
        }
        *piVar6 = piVar1[1];
        piVar1[1] = 0;
        memcpy(*(undefined4 *)(*piVar1 + 8),param_1 + 0x148,0x2a);
        *(undefined4 *)(*piVar1 + 4) = 0x2a;
        fn_82BD8860((int)pvVar4,piVar1);
        lVar5 = param_1;
        if (param_1 < 0) {
          *(undefined4 *)(*piVar1 + 4) = 0;
          piVar1[1] = *piVar6;
          *piVar6 = (int)piVar1;
          if (*(int *)((int)pvVar4 + 0x184) == 0) {
            *(int **)((int)pvVar4 + 0x184) = piVar1;
          }
        }
        else {
          *(undefined4 *)((int)pvVar4 + 0x174) = 0;
        }
      }
    }
  }
  if (-1 < (int)lVar5) {
    *(longlong *)((int)pvVar4 + 0x10) = *(longlong *)((int)pvVar4 + 0x10) + 0x14;
    *(int *)((int)pvVar4 + 0x140) = *(int *)((int)pvVar4 + 0x140) + 1;
  }
LAB_82bd8b18:
  if (0 < *(longlong *)((int)pvVar4 + 0x38)) {
    *(longlong *)((int)pvVar4 + 0x38) = *(longlong *)((int)pvVar4 + 0x38) + -0x14;
  }
  piVar6 = (int *)((int)pvVar4 + 400);
  piVar1 = *(int **)((int)pvVar4 + 400);
  while ((piVar1 != (int *)0x0 && (*(int *)*piVar1 != 0x103))) {
    iVar3 = *piVar6;
    if (iVar3 != 0) {
      if (iVar3 == *(int *)((int)pvVar4 + 0x194)) {
        *(undefined4 *)((int)pvVar4 + 0x194) = 0;
      }
      *piVar6 = *(int *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + -2;
    *(int *)(*piVar1 + 0xc) = *(int *)(*piVar1 + 0xc) + 2;
    *(undefined4 *)(*piVar1 + 4) = 0;
    fn_82A1EFC0(*(undefined4 *)(*piVar1 + 8),0,*(undefined4 *)(*piVar1 + 0xc));
    piVar1[1] = 0;
    if (*(int *)((int)pvVar4 + 0x184) == 0) {
      *(int **)((int)pvVar4 + 0x180) = piVar1;
    }
    else {
      *(int **)(*(int *)((int)pvVar4 + 0x184) + 4) = piVar1;
    }
    *(int **)((int)pvVar4 + 0x184) = piVar1;
    piVar1 = (int *)*piVar6;
  }
  return 0;
}
