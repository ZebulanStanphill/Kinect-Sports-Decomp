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

extern unsigned int fn_82FAD0A8();

/* WARNING: Inlined function: __savegprlr_29 */

int * fn_82FA9E80(int param_1,int param_2,int *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int **)(param_1 + 0x1c) == (int *)0x0) {
LAB_82fa9f1c:
    if (*(int *)(param_1 + 4) == 0) {
      piVar3 = (int *)(*(code *)**(undefined4 **)*param_3)((undefined4 *)*param_3,param_4);
    }
    else {
      piVar3 = *(int **)(param_1 + 4);
      if (*(char *)(*(int *)(param_1 + 4) + 0x10) == '\0') {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(piVar3,param_2,param_3,param_4);
      }
      else {
        *param_4 = piVar3[3];
      }
    }
  }
  else {
    iVar2 = param_2;
    if (param_2 != *(int *)(param_1 + 0x14)) {
      do {
        iVar2 = *(int *)(iVar2 + 0xc);
        if (iVar2 == *(int *)(param_1 + 0x14)) {
          bVar1 = true;
          break;
        }
        bVar1 = false;
      } while (iVar2 != 0);
      if (bVar1) goto LAB_82fa9f1c;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))();
    *param_3 = iVar2;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      *param_4 = *(int *)(param_1 + 0xc);
      piVar3 = (int *)fn_82FAD0A8(*param_3);
    }
  }
  return piVar3;
}
