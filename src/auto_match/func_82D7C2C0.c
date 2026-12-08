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

extern void fn_82CE5410();
extern void fn_82CE6460();

void fn_82D7C2C0(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *param_1;
  *param_1 = (uint)((ulonglong)uVar6 - 0x80);
  if ((ulonglong)uVar6 - 0x80 == 0) {
    uVar1 = *(undefined4 *)(param_1[2] * 4 + param_1[1] + -4);
    param_1[2] = param_1[2] - 1;
    puVar4 = param_1;
    fn_82CE5410();
    (**(code **)(*(int *)puVar4[4] + 8))((int *)puVar4[4],uVar1,0x200);
    *param_1 = 0x200;
  }
  if ((param_1[3] & 0x80000000) == 0) {
    uVar5 = param_1[2] + 3;
    uVar6 = uVar5 >> 0x10;
    uVar3 = (uVar6 | uVar5) >> 8;
    uVar2 = (uVar3 | uVar6 | uVar5) >> 4;
    uVar3 = (uVar2 | uVar3 | uVar6 | uVar5) >> 2;
    uVar6 = uVar3 | uVar2 | (uVar6 | uVar5) >> 8 | uVar5 >> 0x10 | uVar5;
    uVar6 = (uVar6 >> 1 | uVar6) + 1;
    if ((int)uVar6 < 1) {
      fn_82CE5410();
      uVar6 = 1;
      puVar4 = param_1 + 4;
    }
    else {
      if ((int)(param_1[3] & 0x3fffffff) <= (int)uVar6) {
        return;
      }
      fn_82CE5410();
      puVar4 = (uint *)0x0;
    }
    fn_82CE6460(*(void **)(uVar3 + 0x10),param_1 + 1,4,(uint)puVar4,uVar6);
  }
  return;
}
