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

extern int fn_82250A18();
extern int fn_8225F160();
extern int fn_8229C290();
extern void fn_8229CAD0();
extern void fn_8229CB40();
extern int fn_82358FD8();
extern int fn_8249ABC0();
extern void fn_828AAF70();
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8229C6F0(void *param_1,int param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  longlong lVar6;
  bool bVar7;
  undefined1 auStack_230 [520];
  
  if (param_3 != 0) {
    iVar4 = fn_8249ABC0();
    piVar2 = *(int **)(iVar4 + 0x1c);
    piVar2[0x34] = param_2;
    piVar2[9] = 1;
    *(undefined4 *)(*piVar2 + 0x10) = 0;
    if (*(int *)(iVar4 + 0x70) != 0) {
      iVar4 = *(int *)(*(int *)(iVar4 + 0x70) + 0xd54);
      iVar3 = *(int *)(iVar4 + 0x14);
      if (((iVar3 != 0) && (*(int *)(iVar4 + 0x18) == 0)) &&
         (piVar2 = *(int **)(iVar3 + 0x18), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x84))();
      }
    }
    *(undefined4 *)((int)param_1 + 0x6c) = 0;
  }
  iVar4 = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    iVar4 = fn_82250A18();
  }
  bVar1 = *(byte *)(iVar4 + 4);
  iVar4 = fn_8225F160();
  lVar6 = (ulonglong)*(uint *)(iVar4 + 0x40) - 2;
  if ((lVar6 - (((ulonglong)*(uint *)(iVar4 + 0x40) - 3) + (ulonglong)(lVar6 == 0)) &
      (ulonglong)bVar1) != 0) {
    piVar2 = *(int **)(*(int *)((int)param_1 + 0x4c) + 0x84);
    if (piVar2 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar2 + 8))();
      fn_828AAF70((void *)(iVar4 + 0x48),'\x01');
    }
    if (0.0 < *(float *)((int)param_1 + 0x18)) {
      piVar2 = *(int **)(*(int *)((int)param_1 + 0x4c) + 0x84);
      if (piVar2 == (int *)0x0) {
        bVar7 = true;
      }
      else {
        iVar4 = (**(code **)(*piVar2 + 8))();
        cVar5 = (**(code **)(*(int *)(iVar4 + 0x9c) + 0x3c))();
        bVar7 = cVar5 != '\0';
      }
      if (!bVar7) {
        if (*(int *)((int)param_1 + 0x20) != 0) {
          return;
        }
        fn_82358FD8(*(void **)((int)param_1 + 0x4c),(int)auStack_230,0x100,-0x7de5506c);
        if (*(int *)((int)param_1 + 0x10) == 0) {
          fn_8229CAD0(param_1,(uint)auStack_230);
        }
        else {
          fn_8229CB40(param_1,(int)auStack_230,(int)auStack_230);
        }
        *(undefined4 *)((int)param_1 + 0x20) = 1;
        return;
      }
    }
  }
  fn_8229C290(param_1);
  return;
}
