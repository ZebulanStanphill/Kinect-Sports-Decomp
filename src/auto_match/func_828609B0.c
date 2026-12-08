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

extern void fn_82851B30();
extern int fn_82860998();
extern int fn_828609A0();
extern unsigned int lbl_8201F918;

void fn_828609B0(ulonglong param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  char *pcVar6;
  ulonglong uVar7;
  code *pcVar8;
  
  pbVar5 = &lbl_8201F918;
  uVar7 = param_1;
  do {
    bVar1 = *(byte *)uVar7;
    bVar2 = *pbVar5;
    if (bVar1 == 0) break;
    uVar7 = uVar7 + 1;
    pbVar5 = pbVar5 + 1;
  } while (bVar1 == bVar2);
  if (bVar1 == bVar2) {
    pcVar8 = fn_82860998;
  }
  else {
    pcVar6 = "D3DRS_CULLMODE";
    uVar7 = param_1;
    do {
      cVar3 = *(char *)uVar7;
      cVar4 = *pcVar6;
      if (cVar3 == '\0') break;
      uVar7 = uVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 == cVar4);
    if (cVar3 != cVar4) {
      fn_82851B30(param_1,param_2);
      return;
    }
    pcVar8 = fn_828609A0;
  }
  *param_2 = pcVar8;
  return;
}
