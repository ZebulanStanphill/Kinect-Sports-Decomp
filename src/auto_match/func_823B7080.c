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

extern void fn_82250928();
extern void fn_823831D8();
extern void fn_823B8DA0();
extern void fn_823B9060();
extern void fn_823BAFF8();
extern void fn_825AD4B8();
extern unsigned char fn_8288B760();
extern void fn_828AAF70();

void fn_823B7080(int param_1)

{
  undefined4 *puVar1;
  uchar uVar4;
  int *piVar2;
  int iVar3;
  undefined4 *apuStack_20 [2];
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar4 = fn_8288B760(*(int *)(param_1 + 0xc) + -0x68);
    if (uVar4 != '\0') {
      piVar2 = (int *)(*(int *)(param_1 + 0xc) + -0x68);
      if (*(int *)(param_1 + 0xc) == 0) {
        piVar2 = (int *)0x0;
      }
      iVar3 = (**(code **)(*piVar2 + 8))();
      fn_823BAFF8((void *)(iVar3 + 0x9c));
      piVar2 = (int *)(*(int *)(param_1 + 0xc) + -0x68);
      if (*(int *)(param_1 + 0xc) == 0) {
        piVar2 = (int *)0x0;
      }
      iVar3 = (**(code **)(*piVar2 + 8))();
      fn_823BAFF8((void *)(iVar3 + 0xf0));
      piVar2 = (int *)(*(int *)(param_1 + 0xc) + -0x68);
      if (*(int *)(param_1 + 0xc) == 0) {
        piVar2 = (int *)0x0;
      }
      iVar3 = (**(code **)(*piVar2 + 0x44))();
      fn_823831D8((void *)(iVar3 + 0xa8));
    }
    piVar2 = (int *)(*(int *)(param_1 + 0xc) + -0x68);
    if (*(int *)(param_1 + 0xc) == 0) {
      piVar2 = (int *)0x0;
    }
    iVar3 = (**(code **)(*piVar2 + 8))();
    fn_828AAF70((void *)(iVar3 + 0x144),'\0');
    piVar2 = (int *)(*(int *)(param_1 + 0xc) + -0x68);
    if (*(int *)(param_1 + 0xc) == 0) {
      piVar2 = (int *)0x0;
    }
    iVar3 = (**(code **)(*piVar2 + 8))();
    fn_828AAF70((void *)(iVar3 + 0x198),'\0');
  }
  fn_825AD4B8((void *)(param_1 + 0x6c));
  fn_823B8DA0((void *)(param_1 + 0x94));
  puVar1 = *(undefined4 **)(param_1 + 0x60);
  apuStack_20[0] = (undefined4 *)*puVar1;
  while (apuStack_20[0] != puVar1) {
    fn_823B9060(apuStack_20[0] + 6);
    fn_82250928(apuStack_20);
    puVar1 = *(undefined4 **)(param_1 + 0x60);
  }
  return;
}
