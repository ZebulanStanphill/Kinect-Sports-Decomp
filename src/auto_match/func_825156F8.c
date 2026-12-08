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

extern int fn_82515798();

undefined8 fn_825156F8(int param_1,uint param_2)

{
  unsigned int stack0x0000001c = 0;

  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 **ppuVar4;
  uint uStack0000001c;
  undefined4 *puStack_10;
  undefined4 *apuStack_c [3];
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  puStack_10 = puVar1;
  puVar3 = (undefined4 *)puVar1[1];
  while (*(char *)((int)puVar3 + 0x49) == '\0') {
    if ((uint)puVar3[3] < param_2) {
      puVar3 = (undefined4 *)puVar3[2];
    }
    else {
      puStack_10 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  if ((puStack_10 == *(undefined4 **)(param_1 + 4)) || (param_2 < (uint)puStack_10[3])) {
    ppuVar4 = apuStack_c;
    apuStack_c[0] = *(undefined4 **)(param_1 + 4);
  }
  else {
    ppuVar4 = &puStack_10;
  }
  if (*ppuVar4 == puVar1) {
    uVar2 = 0;
  }
  else {
    uStack0000001c = param_2;
    uVar2 = fn_82515798(param_1,&stack0x0000001c);
  }
  return uVar2;
}
