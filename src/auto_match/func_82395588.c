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

extern unsigned int DAT_831d44f8;
extern unsigned int DAT_831d4508;
extern unsigned int DAT_831d450c;
extern void fn_822315A0();
extern void fn_82358058();
extern int fn_82397BA8();
extern void fn_82399990();
extern void fn_82399AD0();
extern void fn_8239C468();
extern void fn_824C5630();
extern int fn_8251FA58();
extern void fn_82529320();
extern void fn_82552B50();
extern void fn_8265CA20();
extern unsigned int lbl_821B4200;
extern unsigned int lbl_821B50B0;

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Removing unreachable block (ram,0x82395638) */

void fn_82395588(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  *param_1 = &lbl_821B50B0;
  if (param_1[0x5e] == 0) {
    fn_82399990(param_1);
  }
  else {
    fn_82399AD0(param_1);
  }
  fn_8239C468(param_1,1);
  iVar1 = param_1[0xb9];
  if (iVar1 != 0) {
    if (*(void **)(iVar1 + 8) != (void *)0x0) {
      fn_82529320(*(void **)(iVar1 + 8),0);
    }
    if (*(void **)(iVar1 + 4) != (void *)0x0) {
      fn_822315A0(*(void **)(iVar1 + 4));
    }
    fn_8265CA20(iVar1);
  }
  fn_82552B50(param_1 + 0x91,'\x01');
  *(undefined4 *)param_1[0xb7] = 0;
  iVar1 = param_1[0x7a];
  if (iVar1 != param_1[0x7b]) {
    for (iVar4 = iVar1; iVar4 != param_1[0x7b]; iVar4 = iVar4 + 0x20) {
    }
    param_1[0x7b] = iVar1;
  }
  if (param_1[0x67] != 0) {
    fn_8251FA58(param_1[0x67]);
    param_1[0x67] = 0;
  }
  fn_82397BA8(param_1);
  puVar2 = (undefined4 *)param_1[0xb8];
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  puVar2 = (undefined4 *)param_1[0xb7];
  param_1[0xb8] = 0;
  param_1[0x85] = 0;
  param_1[0x83] = param_1[0xaa];
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    fn_8265CA20((int)puVar2);
  }
  if (param_1[0x2ed] != 0) {
    fn_8265CA20(param_1[0x2ed]);
  }
  param_1[0x2ed] = 0;
  param_1[0x2ef] = 0;
  param_1[0x2ee] = 0;
  if (DAT_831d4508 == 0) {
    DAT_831d4508 = 0;
    DAT_831d450c = 0xff;
    DAT_831d44f8 = 0;
  }
  param_1[0x235] = &lbl_821B4200;
  if ((void *)param_1[0x231] != (void *)0x0) {
    fn_822315A0((void *)param_1[0x231]);
  }
  fn_824C5630(param_1 + 0x220);
  if ((void *)param_1[0x210] != (void *)0x0) {
    fn_822315A0((void *)param_1[0x210]);
  }
  piVar3 = (int *)param_1[0x20c];
  piVar5 = (int *)*piVar3;
  *piVar3 = (int)piVar3;
  *(undefined4 *)(param_1[0x20c] + 4) = param_1[0x20c];
  param_1[0x20d] = 0;
  if (piVar5 != (int *)param_1[0x20c]) {
    do {
      piVar3 = (int *)*piVar5;
      if ((void *)piVar5[3] != (void *)0x0) {
        fn_822315A0((void *)piVar5[3]);
      }
      fn_8265CA20((int)piVar5);
      piVar5 = piVar3;
    } while (piVar3 != (int *)param_1[0x20c]);
  }
  fn_8265CA20(param_1[0x20c]);
  iVar1 = param_1[0x7a];
  if (iVar1 != 0) {
    for (iVar4 = iVar1; iVar4 != param_1[0x7b]; iVar4 = iVar4 + 0x20) {
    }
    fn_8265CA20(iVar1);
  }
  param_1[0x7a] = 0;
  param_1[0x7c] = 0;
  param_1[0x7b] = 0;
  if (param_1[0x75] != 0) {
    fn_8265CA20(param_1[0x75]);
  }
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  if (param_1[0x71] != 0) {
    fn_8265CA20(param_1[0x71]);
  }
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  if (param_1[0x6d] != 0) {
    fn_8265CA20(param_1[0x6d]);
  }
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  if (param_1[0x69] != 0) {
    fn_8265CA20(param_1[0x69]);
  }
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  fn_82358058(param_1);
  return;
}
