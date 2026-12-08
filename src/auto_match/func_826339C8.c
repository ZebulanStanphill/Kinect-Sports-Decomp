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

extern int memset();

void fn_826339C8(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar4 = (uint *)param_1[0x1b];
  puVar3 = puVar4 + param_1[0x1c] * 2;
  for (; puVar4 < puVar3; puVar4 = puVar4 + 2) {
    if (((1 << (puVar4[1] >> 0xc & 0xf) & 0x607eU) != 0) && ((puVar4[1] & 0x800) == 0)) {
      uVar1 = *puVar4 & 0xfff;
      if ((uVar1 <= param_2) && (param_2 < (*puVar4 >> 0xc & 7) + uVar1)) goto LAB_82633a4c;
    }
  }
  puVar4 = (uint *)0x0;
LAB_82633a4c:
  if (puVar4 != (uint *)0x0) {
    uVar1 = *puVar4;
    uVar2 = 2 << ((param_2 - (uVar1 & 0xfff)) * 2 & 0x3e);
    if (param_3 == 0) {
      *puVar4 = ((~uVar2 & 0xfff) << 0x10 | 0xf000ffff) & uVar1;
    }
    else {
      *puVar4 = uVar1 & 0xf000ffff | (uVar2 << 0x10 | uVar1) & 0xfff0000;
    }
    if (((((~(ulonglong)*(uint *)(*param_1 + 0x4db4) & 0xffffffff) >> 5 & 1) != 0) && (param_3 != 0)
        ) && (param_2 == param_1[0x19] - 1U)) {
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 0x1f) = 0;
      memset(param_1 + 0x20,0,0x20);
      memset(param_1 + 0x28,0,0x20);
      memset(param_1 + 0x30,0,0x20);
      memset(param_1 + 0x38,0,0x20);
    }
  }
  return;
}
