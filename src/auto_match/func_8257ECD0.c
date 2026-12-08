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

extern int fn_8255B0D8();
extern int fn_8257EE08();
extern int fn_825907D0();

bool fn_8257ECD0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  uint *puVar5;
  bool bVar6;
  longlong lVar7;
  
  iVar1 = *param_1;
  if (param_1[0xf] != 0) {
    iVar3 = *(int *)(*(int *)(iVar1 + 0x844) + 0x358);
    if (((iVar3 == 0) || (*(int *)(iVar3 + 0x11c) != 0)) ||
       (bVar6 = true, *(float *)(iVar3 + 0x88) < *(float *)(iVar3 + 0x94))) {
      bVar6 = false;
    }
    if (!bVar6) {
      return true;
    }
    fn_8255B0D8();
    sVar4 = 1;
    param_1[0xf] = 0;
    puVar5 = (uint *)(iVar1 + 0x58);
    lVar7 = 4;
    do {
      if ((sVar4 != 0) &&
         (uVar2 = *puVar5, *puVar5 = (uint)((ulonglong)uVar2 - 1), (ulonglong)uVar2 - 1 == 0)) {
        puVar5[4] = 0x3f000000;
      }
      puVar5 = puVar5 + 1;
      sVar4 = sVar4 << 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  iVar3 = fn_825907D0(iVar1);
  if (iVar3 == 0) {
    while (iVar3 = fn_8257EE08(iVar1 + 0x7a4), iVar3 != 0) {
      fn_825907D0(iVar1);
    }
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x88c) * 0xc + iVar1 + 0x85c);
  if (iVar1 == 0) {
    bVar6 = false;
  }
  else {
    bVar6 = *(int *)(iVar1 + 4) != *(int *)(iVar1 + 8);
  }
  return bVar6;
}
