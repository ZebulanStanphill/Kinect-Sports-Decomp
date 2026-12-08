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

extern int fn_822C5B18();
extern void fn_82359C18();
extern void fn_82381BC0();
extern void fn_82F63108();
extern unsigned int lbl_821B37B4;

void fn_82372938(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uStack_60;
  undefined4 *apuStack_5c [3];
  undefined *puStack_50;
  undefined4 *puStack_4c;
  undefined **ppuStack_40;
  undefined1 auStack_30 [24];
  
  iVar4 = *(int *)(param_1 + 0x204);
  if (iVar4 == 0) {
    return;
  }
  uStack_60 = 0;
  if (iVar4 == 1) {
    uStack_60 = *(undefined4 *)(*(int *)(param_1 + 0x260) + 0x1e0);
    iVar4 = *(int *)(*(int *)(param_1 + 0x260) + 0x1d8);
  }
  else {
    if (iVar4 != 2) goto LAB_8237299c;
    uStack_60 = *(undefined4 *)(*(int *)(param_1 + 0x260) + 0x21c);
    iVar4 = *(int *)(*(int *)(param_1 + 0x260) + 0x270);
  }
  if (iVar4 != 0) {
    return;
  }
LAB_8237299c:
  puStack_4c = &uStack_60;
  ppuStack_40 = &puStack_50;
  puStack_50 = &lbl_821B37B4;
  piVar1 = *(int **)(**(int **)(param_1 + 8) + 4);
  iVar4 = *(int *)(piVar1[4] * 4 + *piVar1);
  pvVar3 = (void *)fn_822C5B18(auStack_30,&puStack_50);
  puVar2 = *(undefined4 **)(iVar4 + 4);
  apuStack_5c[0] = (undefined4 *)*puVar2;
  while( true ) {
    if (apuStack_5c[0] == puVar2) {
      fn_82359C18(pvVar3);
      fn_82359C18(&puStack_50);
      return;
    }
    piVar1 = *(int **)((int)pvVar3 + 0x10);
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 4))(piVar1,apuStack_5c[0][4]);
    fn_82381BC0(apuStack_5c);
  }
                    /* WARNING: Subroutine does not return */
  fn_82F63108();
}
