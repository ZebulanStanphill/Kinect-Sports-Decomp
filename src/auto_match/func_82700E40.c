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

extern void fn_826CD508();
extern int fn_826F7A80();
extern int fn_826FB5B0();
extern int fn_826FBAE8();
extern unsigned int lbl_831F12E0;

/* WARNING: Inlined function: __savegprlr_25 */

extern unsigned int lbl_831F12E1;

void fn_82700E40(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char acStack_50 [16];
  
  if ((((param_2 & 0xff) != 0) && ((*(byte *)(param_1 + 0xac8) & 1) != 0)) &&
     ((*(byte *)(param_1 + 0xac8) & 2) == 0)) {
    fn_826CD508((void *)(param_1 + 0xacc),0);
    *(undefined1 *)(param_1 + 0xac8) = 0;
  }
  if ((*(byte *)(param_1 + 0xac8) & 1) == 0) {
    acStack_50[0] = '\0';
    if ((*(int *)(param_1 + 0xadc) == 0) ||
       (piVar2 = (int *)fn_826F7A80(param_1), piVar2 == (int *)0x0)) {
      uVar1 = *(uint *)(param_1 + 0x60);
      uVar4 = (ulonglong)uVar1;
      if (0 < (int)uVar1) {
        iVar3 = uVar1 << 3;
        do {
          piVar2 = *(int **)(*(int *)(param_1 + 0x5c) + iVar3 + -4);
          acStack_50[1] = 0;
          (**(code **)(*piVar2 + 0xc4))(piVar2,param_1 + 0xacc,acStack_50,param_2,acStack_50 + 1);
          uVar4 = uVar4 - 1;
          iVar3 = iVar3 + -8;
        } while (0 < (longlong)uVar4);
      }
    }
    else {
      acStack_50[1] = 0;
      (**(code **)(*piVar2 + 0xc4))(piVar2,param_1 + 0xacc,acStack_50,param_2,acStack_50 + 1);
    }
    if (acStack_50[0] == '\0') {
      fn_826FBAE8(param_1 + 0xacc,0,*(undefined4 *)(param_1 + 0xad0),lbl_831F12E0);
    }
    else {
      fn_826FB5B0(lbl_831F12E1);
    }
    *(undefined1 *)(param_1 + 0xac8) = 1;
    if ((param_2 & 0xff) != 0) {
      *(undefined1 *)(param_1 + 0xac8) = 3;
    }
    return;
  }
  return;
}
