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

undefined4
fn_82CB0760(int param_1,longlong param_2,int param_3,int param_4,int param_5,undefined8 param_6,
           int param_7,int param_8)

{
  undefined2 *puVar1;
  undefined2 uVar3;
  undefined4 uVar2;
  int *in_stack_0000005c;
  uint in_stack_00000064;
  undefined4 in_stack_0000006c;
  
  if (*in_stack_0000005c == 0) {
    if (param_7 == 0) {
      uVar2 = *(undefined4 *)(param_4 * 4 + param_3);
    }
    else {
      puVar1 = *(undefined2 **)(param_3 + 4);
      uVar3 = (**(code **)(param_1 + 0xbac))(param_2 + -8,in_stack_00000064,in_stack_0000006c);
      *puVar1 = uVar3;
      **(undefined2 **)(param_1 + 0x778) = uVar3;
      uVar2 = *(undefined4 *)(param_1 + 0x778);
    }
  }
  else if (param_8 == 0) {
    uVar2 = *(undefined4 *)((param_5 + 2) * 4 + param_3);
  }
  else {
    puVar1 = *(undefined2 **)(param_3 + 0xc);
    uVar3 = (**(code **)(param_1 + 0xbac))
                      (param_2 + ((ulonglong)in_stack_00000064 & 0x1fffffff) * -8,in_stack_00000064,
                       in_stack_0000006c);
    *puVar1 = uVar3;
    **(undefined2 **)(param_1 + 0x77c) = uVar3;
    uVar2 = *(undefined4 *)(param_1 + 0x77c);
  }
  return uVar2;
}
