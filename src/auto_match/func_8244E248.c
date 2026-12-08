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

extern unsigned int fn_822ABA88();
extern int fn_8242C410();
extern int fn_82437130();
extern int fn_8243D2D8();
extern void fn_8244FE38();
extern int fn_82450238();
extern int fn_82450348();
extern int fn_82508078();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8244E248(double param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  void *pvVar10;
  double dVar11;
  
  iVar4 = *(int *)((int)param_2 + 0x44);
  if (*(char *)(iVar4 + 0xe0) == '\0') {
    uVar6 = 1;
    lVar7 = 0;
    uVar9 = ZEXT48((void *)**(undefined4 **)((int)param_2 + 0x40));
    iVar2 = fn_8242C410((void *)**(undefined4 **)((int)param_2 + 0x40));
    pvVar10 = (void *)uVar9;
    if (0 < iVar2) {
      lVar8 = 0;
      do {
        piVar1 = *(int **)(**(int **)((int)uVar9 + 8) + (int)lVar8);
        uVar3 = fn_822ABA88(*(void **)(piVar1[4] * 4 + *piVar1),0);
        pvVar10 = (void *)uVar9;
        if ((*(int *)(*(int *)(uVar3 + 0x14) + 0x1d0) == 0) &&
           (**(float **)(uVar3 + 0x1a0) < *(float *)(iVar4 + 0xd8))) {
          uVar6 = 0;
          break;
        }
        lVar7 = lVar7 + 1;
        lVar8 = lVar8 + 4;
        iVar2 = fn_8242C410(pvVar10);
        pvVar10 = (void *)uVar9;
      } while ((int)lVar7 < iVar2);
    }
    if ((*(float *)(iVar4 + 0xdc) <= *(float *)((int)param_2 + 0x38)) || ((uVar6 & 0xff) == 0)) {
      if ((*(float *)((int)param_2 + 0x38) < *(float *)(iVar4 + 0xdc)) || ((uVar6 & 0xff) != 0))
      goto LAB_8244e498;
      uVar5 = 0xffffffff821b9fdc;
    }
    else {
      uVar5 = 0xffffffff821b9fcc;
    }
    pvVar10 = *(void **)((int)pvVar10 + 0xa4);
    iVar4 = fn_82437130(param_2,uVar5);
    fn_82508078(pvVar10,iVar4,0);
    *(undefined1 *)(*(int *)((int)param_2 + 0x44) + 0xe0) = 1;
  }
  else if (*(char *)(iVar4 + 0xf0) == '\0') {
    iVar2 = fn_82450348(param_2,1);
    if (*(float *)(iVar4 + 0xec) < **(float **)(iVar2 + 0x1a0)) {
      uVar3 = fn_82450238(param_2,iVar2);
      if (uVar3 < 4) {
        pvVar10 = *(void **)(**(int **)((int)param_2 + 0x40) + 0xa4);
        iVar4 = fn_82437130(param_2,0xffffffff821b9fe8);
        fn_82508078(pvVar10,iVar4,0);
      }
      *(undefined1 *)(*(int *)((int)param_2 + 0x44) + 0xf0) = 1;
    }
  }
  else if (*(char *)(iVar4 + 0xf8) == '\0') {
    iVar2 = fn_82450348(param_2,1);
    if (*(float *)(iVar4 + 0xf4) < **(float **)(iVar2 + 0x1a0)) {
      if ((*(float **)(iVar2 + 0x1a0))[8] == 0.0) {
        uVar3 = fn_82450238(param_2,iVar2);
        if (uVar3 < 4) {
          uVar5 = 0xffffffff821ba000;
        }
        else {
          iVar4 = fn_82450238(param_2,iVar2);
          if (iVar4 == 5) {
            uVar5 = 0xffffffff821ba00c;
          }
          else {
            uVar5 = 0xffffffff821ba018;
          }
        }
      }
      else {
        uVar5 = 0xffffffff821b9ff4;
      }
      pvVar10 = *(void **)(**(int **)((int)param_2 + 0x40) + 0xa4);
      iVar4 = fn_82437130(param_2,uVar5);
      fn_82508078(pvVar10,iVar4,0);
      *(undefined1 *)(*(int *)((int)param_2 + 0x44) + 0xf8) = 1;
    }
  }
LAB_8244e498:
  uVar6 = (ulonglong)*(uint *)((int)param_2 + 0x44);
  if (*(int *)(*(uint *)((int)param_2 + 0x44) + 0x11c) == 0) {
    lVar7 = 0;
    uVar9 = ZEXT48((void *)**(undefined4 **)((int)param_2 + 0x40));
    iVar4 = fn_8242C410((void *)**(undefined4 **)((int)param_2 + 0x40));
    if (0 < iVar4) {
      dVar11 = (double)*(float *)((int)uVar6 + 0x120);
      lVar8 = 0;
      do {
        piVar1 = *(int **)(**(int **)((int)uVar9 + 8) + (int)lVar8);
        uVar3 = fn_822ABA88(*(void **)(piVar1[4] * 4 + *piVar1),0);
        if (dVar11 < (double)**(float **)(uVar3 + 0x1a0)) {
          *(undefined4 *)((int)uVar6 + 0x11c) = 1;
          fn_8243D2D8((ulonglong)*(uint *)(**(int **)((int)param_2 + 0x40) + 0x174) + 8,
                      0xffffffff821ba020,0,0);
          break;
        }
        lVar7 = lVar7 + 1;
        lVar8 = lVar8 + 4;
        iVar4 = fn_8242C410((void *)uVar9);
      } while ((int)lVar7 < iVar4);
    }
  }
  iVar4 = *(int *)((int)param_2 + 0x44);
  if (((*(char *)(iVar4 + 0xfc) == '\0') && (0.0 <= *(float *)(iVar4 + 0x108))) &&
     (*(float *)(iVar4 + 0x108) = (float)((double)*(float *)(iVar4 + 0x108) + param_1),
     *(float *)(*(int *)((int)param_2 + 0x44) + 0x104) <
     *(float *)(*(int *)((int)param_2 + 0x44) + 0x108))) {
    fn_8244FE38(param_2);
  }
  return;
}
