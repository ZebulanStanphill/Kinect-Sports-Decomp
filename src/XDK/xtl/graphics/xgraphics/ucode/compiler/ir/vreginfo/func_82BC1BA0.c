typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_82B7BD28(int, int);
extern int fn_82BAFE48(int, int);
extern void fn_82BC0A30(int, int);
extern void fn_82BC13C0();
extern void fn_82BC2958(int, int, int);
extern int fn_82BC3A28(unsigned *, unsigned *, int);
extern int fn_82BC43D8(int, int);
extern void fn_82BC5538(int, int);
extern void fn_82BC5580(int, int);
extern unsigned lbl_820E3514;
extern int lbl_820E3600[];

unsigned *fn_82BC1BA0(unsigned *param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar4;
  unsigned iVar3;
  int uVar5;
  int uVar2;
  unsigned *puVar7;
  int uVar6;

  fn_82BC13C0();
  *param_1 = (unsigned)&lbl_820E3514;
  iVar1 = *(int *)(param_4 + 0xab0);
  iVar4 = (lbl_820E3600[0xa0 / 4] + 6) * 4;
  iVar3 = *(unsigned *)(iVar4 + iVar1);
  if (iVar3 == 0) {
    uVar5 = fn_82BAFE48(*(int *)(iVar1 + 0xac), 0xf);
    uVar2 = *(int *)(param_4 + 0x5ac);
    puVar7 = (unsigned *)fn_82B7BD28(uVar2, 0x3c4);
    *puVar7 = uVar2;
    if (puVar7 + 1 != 0) {
      uVar6 = fn_82BC3A28(puVar7 + 1, param_1, param_4);
    } else {
      uVar6 = 0;
    }
    fn_82BC5580(*(int *)(iVar1 + 0xa4), uVar6);
    fn_82BC2958(uVar6, 0, uVar5);
    fn_82BC0A30(uVar5, uVar6);
    *(int *)(iVar4 + iVar1) = uVar6;
  } else {
    uVar5 = *(int *)(iVar3 + 0x1c);
  }
  uVar6 = fn_82BC43D8(0x31, param_4);
  fn_82BC2958(uVar6, 1, uVar5);
  fn_82BC2958(uVar6, 0, (int)param_1);
  fn_82BC0A30((int)param_1, uVar6);
  fn_82BC5538(*(int *)(iVar1 + 0xa4), uVar6);
  return param_1;
}
