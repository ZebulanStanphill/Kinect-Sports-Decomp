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

extern int fn_82E44FF8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82E452F8(undefined8 param_1,short *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  short *psVar3;
  ulonglong uVar4;
  short sVar5;
  uint uVar6;
  int *piVar7;
  int aiStack_50 [2];
  undefined4 uStack_48;
  short *psStack_44;
  short *psStack_40;
  
  psStack_44 = (short *)0x0;
  psStack_40 = (short *)0x0;
  uStack_48 = 0;
  uVar6 = 0;
  memset(param_3,0,0x110);
  *param_3 = 0x110;
  param_3[1] = 6;
  param_3[2] = 2;
  param_3[3] = 3;
  if (param_2 == (short *)0x0) {
    uVar2 = 0xffffffff80070057;
  }
  else {
    uVar4 = 1000;
    uVar2 = 0;
    psVar3 = param_2;
    do {
      if (*psVar3 == 0) break;
      uVar4 = uVar4 - 1;
      psVar3 = psVar3 + 1;
    } while (uVar4 != 0);
    if ((uVar4 & 0xffffffff) == 0) {
      uVar2 = 0xffffffff80070057;
    }
    else {
      aiStack_50[0] = 1000 - (int)uVar4;
    }
  }
  if ((-1 < (int)uVar2) && (psVar3 = param_2 + aiStack_50[0], param_2 < psVar3)) {
    piVar7 = param_3 + 3;
    psStack_44 = param_2;
    psStack_40 = psVar3;
    if (psVar3 <= param_2) {
      sVar5 = 0;
      uStack_48 = 0x80004005;
      goto LAB_82e453f8;
    }
    do {
      sVar5 = *psStack_44;
LAB_82e453f8:
      if ((((sVar5 == 0x2c) || (sVar5 == 0x20)) || (sVar5 == 0xd)) || (sVar5 == 10)) {
        psStack_44 = psStack_44 + 1;
        if (psVar3 < psStack_44) {
          psStack_44 = psVar3;
        }
      }
      else {
        iVar1 = fn_82E44FF8(&uStack_48,aiStack_50,10);
        if (iVar1 == 0) {
          return 0xffffffff80070057;
        }
        uVar6 = uVar6 + 1;
        piVar7 = piVar7 + 1;
        *piVar7 = aiStack_50[0];
        psVar3 = psStack_40;
        if ((uint)(param_3[2] * param_3[1]) <= uVar6) {
          return uVar2;
        }
      }
    } while (psStack_44 < psVar3);
  }
  return uVar2;
}
