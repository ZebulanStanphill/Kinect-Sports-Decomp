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

void fn_82A2BBD8(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  
  memset(param_2,0,0x24);
  *param_2 = 0x24;
  param_2[1] = 0xf0;
  bVar1 = param_2[2];
  bVar4 = *(char *)(param_1 + 0xce) == '\0';
  param_2[2] = bVar4 | bVar1 & 0xfe;
  bVar5 = (byte)(((ulonglong)(*(uint *)(param_1 + 0xc4) >> 0x1e) & 1) << 1);
  param_2[2] = bVar5 | bVar4 | bVar1 & 0xfc;
  param_2[2] = (*(byte *)(param_1 + 0x90) & 1) << 3 | bVar5 | bVar4 | bVar1 & 0xf4;
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  uVar3 = *(uint *)(param_1 + 0x4c) >> 0xc;
  param_2[3] = (char)uVar3;
  param_2[5] = (char)uVar2;
  param_2[6] = (char)((uint)uVar2 >> 8);
  param_2[4] = (char)(uVar3 >> 8);
  param_2[7] = (char)((uint)uVar2 >> 0x10);
  if (*(uint *)(param_1 + 0x54) < *(uint *)(param_1 + 0x4c)) {
    param_2[2] = param_2[2] | 4;
  }
  puVar7 = (undefined4 *)(param_1 + 0xac);
  puVar6 = (undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x9c);
  lVar8 = 5;
  *(int *)(param_2 + 0x20) = *(int *)(param_1 + 0xa4) + *(int *)(param_1 + 0xa0);
  do {
    puVar7 = puVar7 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar7;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  return;
}
