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

extern int fn_822B83D0();
extern int fn_8255FD70();
extern void fn_8265CA20();
extern void fn_82F63108();
extern unsigned int lbl_83265A28;

void fn_822FB9A0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_30;
  
  iVar2 = fn_8255FD70(&uStack_30,(void *)**(undefined4 **)(param_1 + 0x58));
  iVar1 = (*((unsigned int *)(&(uStack_30)) + 0));
  if (*(int *)(param_1 + 0x90) == 0) {
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    iVar2 = (int)((float)(longlong)((*((unsigned int *)(&(uStack_30)) + 1)) - (*((unsigned int *)(&(uStack_30)) + 0)) >> 2) *
                 ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0));
    uStack_30 = (longlong)iVar2;
  }
  else {
    if (*(int *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
      fn_82F63108(iVar2);
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x90) + 4))
                      (*(int **)(param_1 + 0x90),(*((unsigned int *)(&(uStack_30)) + 1)) - (*((unsigned int *)(&(uStack_30)) + 0)) >> 2);
  }
  fn_822B83D0(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(iVar2 * 4 + iVar1));
  if (iVar1 != 0) {
    fn_8265CA20(iVar1);
  }
  return;
}
