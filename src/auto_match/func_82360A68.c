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
extern void fn_8234B0C8();
extern void fn_827F5708();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82360A68(int param_1,int param_2)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  
  uVar4 = 0;
  piVar1 = *(int **)(**(int **)(param_1 + 8) + param_2 * 4);
  pvVar2 = *(void **)(piVar1[4] * 4 + *piVar1);
  if (*(int *)((int)pvVar2 + 8) != 0) {
    dVar5 = 0.0;
    dVar6 = 1.0;
    do {
      uVar3 = fn_822ABA88(pvVar2,uVar4);
      pvVar2 = *(void **)(*(int *)(uVar3 + 0x118) + 0x2e4);
      if (pvVar2 != (void *)0x0) {
        fn_827F5708(pvVar2,(float)dVar6);
      }
      fn_8234B0C8((void *)(*(int *)(uVar3 + 0x118) + 0x2c0),(float)dVar5);
      uVar4 = uVar4 + 1;
      pvVar2 = *(void **)(piVar1[4] * 4 + *piVar1);
    } while (uVar4 < *(uint *)((int)pvVar2 + 8));
  }
  return;
}
