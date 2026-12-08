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

extern void fn_8229ACA0();
extern void fn_8229F758();
extern int fn_8242C1B8();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82437A38(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  double dVar5;
  
  iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xa0);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x40) != 1)) {
    fn_8229ACA0(*(int *)(**(int **)(param_1 + 0x40) + 0xd4),0);
    uVar1 = **(undefined4 **)(param_1 + 0x40);
    if ((*(undefined4 **)(param_1 + 0x40))[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
      fn_8242C1B8(uVar1);
    }
                    /* WARNING: Subroutine does not return */
    fn_8242C1B8(uVar1);
  }
  iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd0);
  fn_8229ACA0(*(int *)(**(int **)(param_1 + 0x40) + 0xd4),iVar4);
  if ((*(int **)(param_1 + 0x40))[0x3e] != 0) {
    iVar2 = **(int **)(param_1 + 0x40);
    pvVar3 = *(void **)(*(int *)(iVar2 + 0xd4) + 0xc);
    if (*(int *)(*(int *)(iVar2 + 0x174) + 0xc4) == 0) {
      dVar5 = 0.0;
    }
    else {
      dVar5 = 0.0;
      fn_8229F758(pvVar3,0.0,0.0,0.0,iVar4);
      pvVar3 = *(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0xc);
    }
    fn_8229F758(pvVar3,(float)dVar5,(float)dVar5,(float)dVar5,iVar4);
  }
  if ((*(undefined4 **)(param_1 + 0x40))[0x3e] == 0) {
                    /* WARNING: Subroutine does not return */
    fn_8242C1B8(**(undefined4 **)(param_1 + 0x40));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x1cc) = 1;
  return;
}
