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

extern void fn_8234C320();
extern void fn_823985A8();
extern int fn_8239C4D8();
extern void fn_823A5108();
extern int fn_823A5188();
extern void fn_823B3FE0();

void fn_823A59D8(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 auStack_20 [4];
  
  pvVar2 = *(void **)(param_1 + 8);
  iVar1 = *(int *)((int)pvVar2 + 8);
  if ((*(int *)(iVar1 + 0x58) == *(int *)(iVar1 + 0x54)) || (*(int *)(iVar1 + 0x58) == 0)) {
    if ((*(int *)(iVar1 + 0x1e4) == 0) || (*(int *)(*(int *)(iVar1 + 0x1e4) + 0x150) == 0)) {
      iVar1 = fn_823A5188();
      if (iVar1 == 0) {
        return;
      }
      fn_823985A8(*(void **)(*(int *)(param_1 + 8) + 8));
      iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 8) + 0x1e4) + 0xa8);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1d0) != 1)) {
        *(int *)(iVar1 + 0x1d0) = *(int *)(iVar1 + 0x1d0) + 1;
      }
      pvVar2 = *(void **)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 8) + 0x1e4) + 0x1e4);
      if (pvVar2 != (void *)0x0) {
        auStack_20[0] = 0;
        fn_823B3FE0(pvVar2,auStack_20);
      }
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 8) + 0x1f8);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x24) != 0)) &&
         (pvVar2 = (void *)((uint)(*(int *)(iVar1 + 0x214) != 0) * 0x2c + 0x268 +
                           *(int *)(iVar1 + 0x118)), *(int *)((int)pvVar2 + 0x18) != 0)) {
        fn_8234C320(0,pvVar2);
      }
      (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 8) + 8) + 0x2e0) + 0x58))();
      fn_8239C4D8(*(undefined4 *)(*(int *)(param_1 + 8) + 8));
      pvVar2 = *(void **)(param_1 + 8);
      iVar1 = 5;
    }
    else {
      iVar1 = 2;
    }
    fn_823A5108(pvVar2,iVar1);
  }
  return;
}
