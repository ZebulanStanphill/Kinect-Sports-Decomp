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
extern void fn_82687270();
extern int fn_82687F98();
extern int fn_826D6828();
extern int fn_826F30F0();
extern int fn_82768968();
extern int sync();

/* WARNING: Inlined function: __savegprlr_23 */

bool fn_826F42C8(undefined8 param_1,ulonglong param_2,int *param_3,int param_4,void *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar5;
  int iVar6;
  ulonglong uVar4;
  char cVar8;
  int iVar7;
  uint uVar9;
  
  uVar9 = 0;
  piVar5 = (int *)param_2;
  if (*(int *)(param_4 + 0x4c) != 0) {
    iVar7 = 0;
    do {
      iVar3 = *(int *)(*(int *)(param_4 + 0x48) + iVar7);
      iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x1c) + 0xc) + 0x20) + 0x98);
      sync(1);
      while (iVar1 != 0) {
        piVar2 = *(int **)(iVar1 + 4);
        iVar6 = (**(code **)(*piVar2 + 0x38))(piVar2);
        if ((iVar6 != 0) && (uVar4 = param_2, fn_826D6828(piVar5,piVar2), (uVar4 & 0xff) != 0)) {
          iVar7 = *(int *)(iVar3 + 0x1c);
          if ((*(char *)(iVar7 + 0x40) == '\0') || (*(uint *)(iVar7 + 0x1c) <= *(uint *)(iVar1 + 8))
             ) {
            fn_826F30F0(iVar7 + 0x18,param_3);
          }
          else {
            fn_82687F98(param_3,(ulonglong)*(uint *)(iVar7 + 0x20) +
                                ((ulonglong)*(uint *)(iVar1 + 8) & 0x1fffffff) * 8);
          }
          return true;
        }
        iVar1 = *(int *)(iVar1 + 0xc);
        sync(1);
      }
      uVar9 = uVar9 + 1;
      iVar7 = iVar7 + 4;
    } while (uVar9 < *(uint *)(param_4 + 0x4c));
  }
  cVar8 = (**(code **)(*piVar5 + 0x40))(param_2);
  if ((cVar8 == '\0') && (iVar7 = (**(code **)(*piVar5 + 0x3c))(param_2), iVar7 != 0)) {
    piVar5[5] = piVar5[5] | 0x40;
  }
  if (*param_3 == 0) {
    iVar7 = fn_8267B890(param_5,0x2c);
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = fn_82768968(iVar7,param_2,param_3[1]);
    }
    if ((void *)*param_3 != (void *)0x0) {
      fn_82687270((void *)*param_3);
    }
    *param_3 = iVar7;
  }
  return *param_3 != 0;
}
