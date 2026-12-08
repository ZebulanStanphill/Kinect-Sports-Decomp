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

extern void fn_82A4F4E0();
extern int fn_82A776F0();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82A77C10(int *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  
  if (param_1[0x2e] != 0) {
    iVar2 = (**(code **)(*param_1 + 8))();
    if ((iVar2 == 0) || (param_1[0x1f] != 0)) {
      piVar1 = (int *)param_1[0x42];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x28))
                  (piVar1,*(undefined4 *)(param_1[0x2e] + 4),
                   *(uint *)(param_1[0x2e] + 8) & 0x10000000);
      }
      pvVar3 = (void *)param_1[0x2e];
      if (*(int *)((int)pvVar3 + 0x24) == 0) {
        fn_82A4F4E0(pvVar3);
      }
      else {
        *(undefined4 *)((int)pvVar3 + 0x24) = 0;
      }
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      param_1[0x30] = 0;
    }
    else {
      *(uint *)(param_1[0x2e] + 8) = *(uint *)(param_1[0x2e] + 8) | 0x80;
    }
  }
  if (param_1[0x2c] != 0) {
    do {
      pvVar3 = (void *)fn_82A776F0(param_1 + 0x21);
      piVar1 = (int *)param_1[0x42];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x28))
                  (piVar1,*(undefined4 *)((int)pvVar3 + 4),*(uint *)((int)pvVar3 + 8) & 0x10000000);
      }
      if (*(int *)((int)pvVar3 + 0x24) == 0) {
        fn_82A4F4E0(pvVar3);
      }
      else {
        *(undefined4 *)((int)pvVar3 + 0x24) = 0;
      }
    } while (param_1[0x2c] != 0);
  }
  if (param_1[0x2e] == 0) {
    if ((int *)param_1[0x42] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x42] + 0xc))();
    }
  }
  return;
}
