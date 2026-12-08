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

extern int fn_822C72E0();
extern int fn_8255FD70();
extern void fn_8265CA20();
extern unsigned int lbl_83265A28;

void fn_822E5B78(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uStack_30;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1bc) + 0x1e4);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x130) != 0)) &&
     (*(int *)(iVar2 + 0x134) == *(int *)(param_1 + 0x14))) {
    fn_8255FD70(&uStack_30,*(void **)(*(int *)(param_1 + 0x118) + 0x24));
    iVar2 = (*((unsigned int *)(&(uStack_30)) + 0));
    if ((*((unsigned int *)(&(uStack_30)) + 0)) != (*((unsigned int *)(&(uStack_30)) + 1))) {
      lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
      iVar1 = (int)((float)(longlong)((*((unsigned int *)(&(uStack_30)) + 1)) - (*((unsigned int *)(&(uStack_30)) + 0)) >> 2) *
                   ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0));
      puVar3 = (undefined4 *)(iVar1 * 4 + (*((unsigned int *)(&(uStack_30)) + 0)));
      uStack_30 = (longlong)iVar1;
      fn_822C72E0(*(void **)(*(int *)(param_1 + 0x114) + 0x20),(void *)*puVar3);
    }
    if (iVar2 != 0) {
      fn_8265CA20(iVar2);
    }
  }
  return;
}
