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

void fn_83039958(undefined4 *param_1,float *param_2)

{
  char cVar1;
  float fVar2;
  float fVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  float *pfVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined2 uStack_a;
  
  cVar1 = *(char *)(param_1 + 0x13);
  if ((((cVar1 == '\x04') || (cVar1 == '\x05')) || (cVar1 == '\x06')) || (cVar1 == '\a')) {
    uVar7 = 0;
    if (*(char *)((int)param_1 + 0x4d) != '\0') {
      pfVar6 = param_2;
      do {
        fVar3 = *pfVar6 * 127.0 + 128.0;
        if (255.0 < fVar3) {
          fVar3 = 255.0;
        }
        pfVar6 = pfVar6 + 1;
        (*((unsigned char *)(&(uStack_a)) + 1)) = (undefined1)(longlong)fVar3;
        *(undefined1 *)(uVar7 + (int)param_1) = (undefined1)uStack_a;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(byte *)((int)param_1 + 0x4d));
    }
  }
  else if (((cVar1 == '\0') || (cVar1 == '\x01')) || ((cVar1 == '\x02' || (cVar1 == '\x03')))) {
    uVar7 = 0;
    if (*(char *)((int)param_1 + 0x4d) != '\0') {
      puVar4 = (undefined2 *)((int)param_1 + -2);
      pfVar6 = param_2;
      do {
        fVar3 = *pfVar6 * 32767.0;
        if (((32767.0 <= fVar3) || (fVar2 = -32768.0, -32768.0 < fVar3)) &&
           (fVar2 = fVar3, 32767.0 <= fVar3)) {
          fVar2 = 32767.0;
        }
        uStack_a = (undefined2)(int)fVar2;
        uVar7 = uVar7 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = uStack_a;
        pfVar6 = pfVar6 + 1;
      } while (uVar7 < *(byte *)((int)param_1 + 0x4d));
    }
  }
  else if (((((cVar1 == '\b') || (cVar1 == '\t')) || (cVar1 == '\n')) || (cVar1 == '\v')) &&
          (uVar7 = 0, *(char *)((int)param_1 + 0x4d) != '\0')) {
    puVar5 = param_1;
    do {
      uVar7 = uVar7 + 1;
      *puVar5 = *(undefined4 *)(((int)param_2 - (int)param_1) + (int)puVar5);
      puVar5 = puVar5 + 1;
    } while (uVar7 < *(byte *)((int)param_1 + 0x4d));
  }
  param_1[8] = param_2[6];
  uVar8 = 1;
  param_1[9] = param_2[7];
  param_1[10] = param_2[8];
  param_1[0xb] = param_2[9];
  param_1[0x12] = param_2[10];
  if ((float)param_1[0x11] == param_2[0xb]) {
    uVar8 = *(undefined1 *)(param_2 + 0xc);
  }
  *(undefined1 *)((int)param_1 + 0x4f) = uVar8;
  return;
}
