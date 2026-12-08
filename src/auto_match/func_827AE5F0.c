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

extern int fn_8267B890();
extern int fn_826824B0();
extern void fn_82696BC8();
extern int fn_827AE550();

void fn_827AE5F0(int param_1)

{
  int iVar1;
  char cVar3;
  void *pvVar2;
  
  if (((*(int **)(param_1 + 8) == (int *)0x0) ||
      (iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))(), iVar1 != 0x1f)) ||
     (cVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x40))(), cVar3 != '\0')) {
    iVar1 = fn_8267B890(*(void **)(*(int *)(*(int *)(param_1 + 0x18) + 0x78) + 0x288),0x40);
    if (iVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)fn_827AE550(iVar1,*(undefined4 *)(param_1 + 0x18));
    }
  }
  else {
    pvVar2 = (void *)(*(int *)(param_1 + 8) + -0x10);
    if (*(int *)(param_1 + 8) == 0) {
      pvVar2 = (void *)0x0;
    }
    if (pvVar2 != (void *)0x0) {
      *(uint *)((int)pvVar2 + 8) = *(int *)((int)pvVar2 + 8) + 1U & 0x8fffffff;
    }
  }
  fn_82696BC8(*(void **)(param_1 + 4),pvVar2);
  if (pvVar2 != (void *)0x0) {
    fn_826824B0(pvVar2);
  }
  return;
}
