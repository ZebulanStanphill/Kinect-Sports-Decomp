typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned int uint;
typedef unsigned int undefined4;
extern int fn_822B7900(void *, int);
extern int fn_8235A3B8();
extern int fn_8251F720(int, int);
extern int fn_8251FA58(int);
extern int fn_8251FBA8(int);
extern int fn_8265CA60();
extern int fn_8265CAA0(int);
extern int XMemCpy(int, int, int);
extern int atexit();
extern void fn_8313CAF8(void);
extern unsigned int lbl_83298F5C;
extern char lbl_83298EF8[];

int fn_822C3D90(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar5;
  unsigned int flag;
  int *A;
  int *dst;
  int p;
  undefined4 auStack_30[1];
  int r30;

  iVar5 = 0;
  iVar1 = fn_8251F720(param_2, 0);
  if (iVar1 != 0) {
    iVar2 = fn_8251FBA8(iVar1);
    iVar5 = fn_8265CA60();
    XMemCpy(iVar5, iVar1, iVar2);
  }
  *(undefined4 **)(iVar5 + 0x24) = auStack_30;
  A = *(int **)(param_1 + 0x1c);
  dst = *(int **)(iVar5 + 0x24);
  auStack_30[0] = *(undefined4 *)(param_1 + 0x114);
  flag = lbl_83298F5C;
  p = *(int *)(*(int *)((A[4] * 4) + *A) + 0x48);
  dst[1] = p;
  if ((flag & 1) == 0) {
    lbl_83298F5C = flag | 1;
    fn_8235A3B8();
    atexit(fn_8313CAF8);
  }
  r30 = fn_822B7900(lbl_83298EF8, iVar5);
  fn_8265CAA0(iVar5);
  if ((unsigned int)iVar1 != 0) {
    fn_8251FA58(iVar1);
  }
  return r30;
}
