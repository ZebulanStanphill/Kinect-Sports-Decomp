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

extern int fn_82A1EFC0();

void fn_83039B20(int param_1,undefined4 *param_2)

{
  char cVar1;
  byte *pbVar2;
  short *psVar3;
  float *pfVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  fn_82A1EFC0(param_2,0,0x18);
  cVar1 = *(char *)(param_1 + 0x4c);
  if ((((cVar1 == '\x04') || (cVar1 == '\x05')) || (cVar1 == '\x06')) || (cVar1 == '\a')) {
    uVar6 = 0;
    if (*(char *)(param_1 + 0x4d) != '\0') {
      pfVar4 = (float *)(param_2 + -1);
      do {
        pbVar2 = (byte *)(uVar6 + param_1);
        uVar6 = uVar6 + 1;
        pfVar4 = pfVar4 + 1;
        *pfVar4 = (float)*pbVar2 * 0.0078125 - 1.0;
      } while (uVar6 < *(byte *)(param_1 + 0x4d));
    }
  }
  else if (((cVar1 == '\0') || (cVar1 == '\x01')) || ((cVar1 == '\x02' || (cVar1 == '\x03')))) {
    uVar6 = 0;
    if (*(char *)(param_1 + 0x4d) != '\0') {
      pfVar4 = (float *)(param_2 + -1);
      psVar3 = (short *)(param_1 + -2);
      do {
        psVar3 = psVar3 + 1;
        uVar6 = uVar6 + 1;
        pfVar4 = pfVar4 + 1;
        *pfVar4 = (float)(longlong)*psVar3 * 3.0517578e-05;
      } while (uVar6 < *(byte *)(param_1 + 0x4d));
    }
  }
  else if ((((cVar1 == '\b') || (cVar1 == '\t')) || ((cVar1 == '\n' || (cVar1 == '\v')))) &&
          (uVar6 = 0, *(char *)(param_1 + 0x4d) != '\0')) {
    puVar5 = param_2;
    do {
      uVar6 = uVar6 + 1;
      *puVar5 = *(undefined4 *)((param_1 - (int)param_2) + (int)puVar5);
      puVar5 = puVar5 + 1;
    } while (uVar6 < *(byte *)(param_1 + 0x4d));
  }
  param_2[6] = *(undefined4 *)(param_1 + 0x20);
  param_2[7] = *(undefined4 *)(param_1 + 0x24);
  param_2[8] = *(undefined4 *)(param_1 + 0x28);
  param_2[9] = *(undefined4 *)(param_1 + 0x2c);
  param_2[10] = *(undefined4 *)(param_1 + 0x48);
  param_2[0xb] = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(param_2 + 0xc) = *(undefined1 *)(param_1 + 0x4f);
  return;
}
