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

extern int fn_82A3FF60();
extern void fn_82A4F4E0();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82A595E8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 0x210);
  puVar4 = (undefined4 *)(param_1 + 0x20);
  uVar3 = 0;
  do {
    piVar5 = (int *)*puVar4;
    while (piVar5 != (int *)0x0) {
      if (piVar5 == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *piVar5;
        piVar5 = (int *)piVar5[1];
      }
      iVar2 = iVar2 + -1;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
    }
    if (iVar2 == 0) break;
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 10;
  } while (uVar3 < 0xd);
  iVar2 = *(int *)(param_1 + 0x21c);
  uVar3 = *(uint *)(param_1 + 0x228);
  if (iVar2 != *(int *)(param_1 + 0x218)) {
    if (*(void **)(param_1 + 0x214) != (void *)0x0) {
      fn_82A4F4E0(*(void **)(param_1 + 0x214));
      *(undefined4 *)(param_1 + 0x214) = 0;
    }
    iVar1 = fn_82A3FF60(0xffffffff83219d50,iVar2,0x20970006,0x20);
    *(int *)(param_1 + 0x214) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff8007000e;
    }
    *(int *)(param_1 + 0x218) = iVar2;
  }
  if (uVar3 <= *(uint *)(param_1 + 0x224)) {
    return 0;
  }
  if (*(void **)(param_1 + 0x220) != (void *)0x0) {
    fn_82A4F4E0(*(void **)(param_1 + 0x220));
    *(undefined4 *)(param_1 + 0x220) = 0;
  }
  iVar2 = fn_82A3FF60(0xffffffff83219d50,uVar3,0x20970006,0x20);
  *(int *)(param_1 + 0x220) = iVar2;
  if (iVar2 == 0) {
    return 0xffffffff8007000e;
  }
  *(uint *)(param_1 + 0x224) = uVar3;
  return 0;
}
