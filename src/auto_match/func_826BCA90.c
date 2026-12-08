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

extern int fn_826BCA20();

char * fn_826BCA90(ulonglong param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  ulonglong uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  char cVar8;
  ulonglong uVar7;
  
  uVar3 = param_3 - 1;
  uVar6 = 0;
  pcVar4 = (char *)(uVar3 + param_2);
  *(undefined1 *)(uVar3 + param_2) = 0;
  if (param_4 == 2) {
    pcVar5 = (char *)0x0;
    uVar7 = 1;
    do {
      if (uVar3 <= uVar6) break;
      pcVar4 = pcVar4 + -1;
      if ((uVar7 & param_1) == 0) {
        cVar8 = '0';
      }
      else {
        cVar8 = '1';
        pcVar5 = pcVar4;
      }
      *pcVar4 = cVar8;
      uVar2 = uVar7 & 0x7fffffff;
      uVar7 = uVar2 << 1;
      if (uVar2 == 0) {
        uVar7 = 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x20);
    pcVar4 = pcVar5;
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)(param_2 + param_3 + -2);
    }
  }
  else if (param_4 == 8) {
    uVar6 = 0;
    if (uVar3 != 0) {
      do {
        bVar1 = (byte)param_1;
        param_1 = (param_1 & 0xffffffff) >> 3;
        pcVar4 = pcVar4 + -1;
        *pcVar4 = (bVar1 & 7) + 0x30;
        if (param_1 == 0) {
          return pcVar4;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
  }
  else {
    if (param_4 != 0x10) {
      pcVar4 = (char *)fn_826BCA20(param_1);
      return pcVar4;
    }
    if (uVar3 != 0) {
      do {
        pcVar4 = pcVar4 + -1;
        cVar8 = (char)(param_1 & 0xf);
        if ((param_1 & 0xf) < 10) {
          cVar8 = cVar8 + '0';
        }
        else {
          cVar8 = cVar8 + 'W';
        }
        param_1 = (param_1 & 0xffffffff) >> 4;
        *pcVar4 = cVar8;
        if (param_1 == 0) {
          return pcVar4;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
  }
  return pcVar4;
}
