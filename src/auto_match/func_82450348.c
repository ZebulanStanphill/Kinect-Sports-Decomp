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

longlong fn_82450348(int param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  double dVar8;
  uint uVar3;
  
  dVar8 = 0.0;
  piVar1 = *(int **)(**(int **)(**(int **)(param_1 + 0x40) + 8) +
                    (*(int **)(param_1 + 0x40))[0x81] * 4);
  uVar3 = fn_822ABA88(*(void **)(piVar1[4] * 4 + *piVar1),0);
  lVar2 = (longlong)(int)uVar3;
  lVar5 = 0;
  uVar7 = ZEXT48((void *)**(undefined4 **)(param_1 + 0x40));
  iVar4 = fn_8242C410((void *)**(undefined4 **)(param_1 + 0x40));
  if (0 < iVar4) {
    lVar6 = 0;
    do {
      piVar1 = *(int **)(**(int **)((int)uVar7 + 8) + (int)lVar6);
      uVar3 = fn_822ABA88(*(void **)(piVar1[4] * 4 + *piVar1),0);
      if ((*(int *)(*(int *)(uVar3 + 0x14) + 0x1d0) == 0) &&
         (((param_2 == 0 || (*(int *)(uVar3 + 0x24) != 0)) &&
          (dVar8 < (double)**(float **)(uVar3 + 0x1a0))))) {
        lVar2 = (longlong)(int)uVar3;
        dVar8 = (double)**(float **)(uVar3 + 0x1a0);
      }
      lVar5 = lVar5 + 1;
      lVar6 = lVar6 + 4;
      iVar4 = fn_8242C410((void *)uVar7);
    } while ((int)lVar5 < iVar4);
  }
  return lVar2;
}
