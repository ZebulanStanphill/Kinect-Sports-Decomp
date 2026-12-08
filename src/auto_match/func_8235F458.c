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

extern int fn_8235DBF0();
extern void fn_8235F3E8();
extern void fn_82507738();
extern int fn_82536590();
extern int fn_82547C80();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8235F458(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  undefined4 auStack_50 [6];
  
  if (*(int *)(param_1 + 0x2bb4) != 0) {
    *(undefined4 *)(param_1 + 0x2bb4) = 0;
    if ((*(int **)(param_1 + 0x2c00) != (int *)0x0) &&
       (piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x2cdc) + 0x93c) + 0x78),
       piVar1 != (int *)0x0)) {
      do {
        if (*piVar1 == **(int **)(param_1 + 0x2c00)) {
          piVar1[0x75] = 0x3c23d70a;
          break;
        }
        piVar1 = (int *)piVar1[0x79];
      } while (piVar1 != (int *)0x0);
    }
    fn_8235F3E8(param_1,*(int *)(param_1 + 0x640));
    uVar2 = 0;
    auStack_50[0] = 1;
    dVar5 = 0.0;
    *(undefined4 *)(param_1 + 0x2c98) = 0;
    iVar4 = *(int *)(*(int *)(param_1 + 0x2bc0) + 0x8c0);
    if (*(int *)(iVar4 + 0x9c) != 0) {
      iVar3 = 0;
      do {
        fn_82507738(param_1 + 0xd20,(void *)(*(int *)(iVar4 + 0x98) + iVar3),fn_8235DBF0,
                    (int)auStack_50);
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x1a0;
      } while (uVar2 < *(uint *)(iVar4 + 0x9c));
    }
    *(undefined4 *)(*(int *)(param_1 + 0x2bc0) + 0x1d0) = 0;
    iVar4 = *(int *)(param_1 + 0x2bd4);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) == 2)) {
      *(undefined4 *)(iVar4 + 0xc) = 3;
    }
    *(float *)(param_1 + 0x2be0) = (float)dVar5;
    *(undefined4 *)(param_1 + 0x2bd8) = 0;
    iVar4 = 0;
    *(undefined4 *)(param_1 + 0x2bdc) = 0;
    piVar1 = (int *)(param_1 + 0x2bc4);
    do {
      if (*(int *)((*(int *)(param_1 + 0x2b2c) * 0x1a + iVar4 + 0x587) * 4 + param_1) != 0) {
        fn_82547C80((ulonglong)*(uint *)(*piVar1 + 0x8c0) + 0xd0,1,0);
      }
      iVar4 = iVar4 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar4 < 4);
    if (*(int *)(param_1 + 0x2b30) != 0) {
      fn_82536590(param_1 + 0x14dc,0);
    }
  }
  return;
}
