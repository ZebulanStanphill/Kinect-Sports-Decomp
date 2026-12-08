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

extern void fn_826909B0();

void fn_8270AA60(uint *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *param_1;
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
  uVar1 = *(uint *)(param_2 + 0x18) >> (uVar1 & 0x3f);
  uVar4 = uVar1 - 1 >> 3 & 0x1ffffffc;
  *(uint *)(uVar4 + param_2 + 0x20) = *(uint *)(uVar4 + param_2 + 0x20) & ~(1 << (uVar1 - 1 & 0x1f))
  ;
  pvVar2 = *(void **)(param_2 + 0x1c);
  iVar3 = uVar1 << (*param_1 & 0x3f);
  if (uVar1 < 0x21) {
    *(short *)((int)pvVar2 + iVar3 + -2) = (short)uVar1;
    *(short *)((int)pvVar2 + 0xc) = (short)uVar1;
  }
  else {
    *(undefined2 *)((int)pvVar2 + iVar3 + -2) = 0x21;
    *(undefined2 *)((int)pvVar2 + 0xc) = 0x21;
    *(uint *)((int)pvVar2 + iVar3 + -8) = uVar1;
    *(uint *)((int)pvVar2 + 0x10) = uVar1;
  }
  *(int *)((int)pvVar2 + 8) = param_2;
  fn_826909B0(param_1 + 2,pvVar2);
  return;
}
