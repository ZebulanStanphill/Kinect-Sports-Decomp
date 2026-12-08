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

extern int fn_8226AE28();
extern unsigned int * fn_8226B4D0();
extern int fn_8226C610();
extern void fn_822811F8();
extern void fn_8265C9E0();
extern int fn_827EFC90();

void fn_82280D20(int param_1,int param_2)

{
  ulonglong uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_90 [120];
  
  uVar1 = 0x150;
  fn_8265C9E0(0x150);
  if ((uVar1 & 0xffffffff) == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = fn_8226B4D0((void *)uVar1,*(uint *)(param_1 + 0x14),(void *)(param_2 + 0x20),
                         (void *)(param_2 + 0x28),(void *)(param_2 + 0x30),*(uint *)(param_1 + 0x18)
                        );
  }
  *(void **)(param_1 + 0x7c) = pvVar2;
  uVar5 = 1;
  iVar3 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x14) + 0x1b4))();
  if (1 < iVar3) {
    do {
      fn_827EFC90(*(undefined4 *)(param_1 + 0x1c),uVar5 & 0xffff,*(undefined4 *)(param_1 + 0x7c),0);
      uVar5 = uVar5 + 1;
      iVar3 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x14) + 0x1b4))();
    } while ((int)uVar5 < iVar3);
  }
  fn_822811F8(auStack_90);
  uVar1 = 0xb4;
  fn_8265C9E0(0xb4);
  if ((uVar1 & 0xffffffff) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = fn_8226AE28();
  }
  *(undefined4 *)(param_1 + 0x84) = uVar4;
  fn_8226C610(*(undefined4 *)(param_1 + 0x7c));
  return;
}
