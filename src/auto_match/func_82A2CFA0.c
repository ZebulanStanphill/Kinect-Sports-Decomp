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

extern int IoCompleteRequest();
extern int KeWaitForSingleObject();
extern int KfAcquireSpinLock();
extern int KfReleaseSpinLock();
extern unsigned int lbl_8315D344;
extern unsigned int lbl_83219D04;

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82A2CFA0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    do {
      KeWaitForSingleObject(param_1 + 0x10,0,0,0,0);
      while( true ) {
        uVar4 = KfAcquireSpinLock(param_1 + 4);
        piVar1 = *(int **)(param_1 + 8);
        piVar2 = (int *)piVar1[1];
        iVar5 = *piVar1;
        *piVar2 = iVar5;
        *(int **)(iVar5 + 4) = piVar2;
        KfReleaseSpinLock(param_1 + 4,uVar4);
        if (piVar1 == (int *)(param_1 + 8)) break;
        lbl_83219D04 = lbl_83219D04 + 1;
        (**(code **)(&lbl_8315D344 + (uint)*(byte *)piVar1[8] * 4))
                  (*(undefined4 *)(*(int *)((byte *)piVar1[8] + 0x14) + 0x18),piVar1 + -0xc);
      }
    } while (*(int *)(param_1 + 0x20) == 0);
  }
  iVar5 = param_1 + 4;
  uVar4 = KfAcquireSpinLock(iVar5);
  piVar1 = *(int **)(param_1 + 8);
  while( true ) {
    piVar2 = (int *)piVar1[1];
    iVar3 = *piVar1;
    *piVar2 = iVar3;
    *(int **)(iVar3 + 4) = piVar2;
    KfReleaseSpinLock(iVar5,uVar4);
    if (piVar1 == (int *)(param_1 + 8)) break;
    piVar1[-8] = -0x3ffffd92;
    IoCompleteRequest(piVar1 + -0xc,1);
    uVar4 = KfAcquireSpinLock(iVar5);
    piVar1 = *(int **)(param_1 + 8);
  }
  return;
}
