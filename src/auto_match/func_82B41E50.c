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

extern int LZCOUNT();

longlong fn_82B41E50(uint *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar5;
  longlong lVar4;
  
  piVar1 = (int *)*param_1;
  uVar2 = -1 << (param_2 + 1U & 0x1f);
  if ((~(uint)piVar1 & 1) == 0) {
    uVar2 = (uint)piVar1 & uVar2;
    if (uVar2 == 0) {
      return -1;
    }
    return 0x1e - LZCOUNT(uVar2 & ~(uVar2 - 1));
  }
  puVar5 = (uint *)((int)piVar1 + (param_2 + 1U >> 3 & 0x1ffffffc) + 4);
  puVar3 = (uint *)(piVar1 + *piVar1);
  do {
    if (puVar3 <= puVar5) {
      uVar2 = *puVar3 & uVar2;
      if (uVar2 == 0) {
        return -1;
      }
      lVar4 = ((longlong)((int)puVar3 - (int)piVar1 >> 2) - 1U & 0x7ffffff) * 0x20 -
              LZCOUNT(uVar2 & ~(uVar2 - 1));
LAB_82b41ef0:
      return lVar4 + 0x1e;
    }
    uVar2 = *puVar5 & uVar2;
    if (uVar2 != 0) {
      lVar4 = ((longlong)((int)puVar5 - (int)piVar1 >> 2) - 1U & 0x7ffffff) * 0x20 -
              LZCOUNT(uVar2 & ~(uVar2 - 1));
      goto LAB_82b41ef0;
    }
    puVar5 = puVar5 + 1;
    uVar2 = 0xffffffff;
  } while( true );
}
