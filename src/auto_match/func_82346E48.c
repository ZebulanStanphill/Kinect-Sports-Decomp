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

extern int fn_823412E8();
extern void fn_825300A8();
extern void fn_827F57E8();
extern unsigned int lbl_8327F844;

void fn_82346E48(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(**(int **)(param_1 + 0xc) + 0x118);
  pvVar3 = *(void **)(iVar1 + 0x10);
  fn_827F57E8(pvVar3,0.0,4.0);
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  uVar4 = 0;
  iVar1 = *(int *)(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x108) = *(undefined4 *)(iVar1 + 0x10c);
  *puVar2 = 0x3f800000;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x48) = 0;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x2c) != 0) {
    if (lbl_8327F844 != 0) {
      uVar4 = 0;
      fn_825300A8(*(float *)(*(int *)(param_1 + 0x10) + 0x34),(int)pvVar3);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2c) = uVar4;
  }
  fn_823412E8(param_1);
  return;
}
