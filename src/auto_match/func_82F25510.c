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

extern int (*lbl_8325F86C)();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82F25510(short *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar8;
  short *psVar6;
  short *psVar7;
  undefined1 *puVar9;
  short sVar10;
  short *psVar11;
  longlong lVar12;
  short *psVar13;
  short sVar14;
  longlong lVar15;
  short sStack_240;
  undefined1 auStack_23e [28];
  short sStack_222;
  short asStack_220 [15];
  short asStack_202 [209];
  short sStack_60;
  undefined1 auStack_5e [28];
  short sStack_42;
  
  psVar11 = param_1 + 1;
  psVar6 = asStack_220;
  lVar12 = 0xe;
  psVar1 = psVar11;
  do {
    lVar15 = 0xe;
    do {
      psVar13 = psVar6;
      psVar7 = psVar1;
      sVar14 = *psVar7;
      sVar8 = psVar7[0xf];
      sVar5 = psVar7[0x10];
      sVar10 = psVar7[-1];
      sVar3 = psVar7[0x20];
      sVar2 = psVar7[0x1f];
      sVar4 = sVar10;
      if (sVar10 < sVar14) {
        sVar4 = sVar14;
        sVar14 = sVar10;
      }
      if (psVar7[1] < sVar4) {
        sVar4 = psVar7[1];
      }
      if (sVar4 < sVar14) {
        sVar4 = sVar14;
      }
      sVar14 = sVar5;
      if (sVar8 < sVar5) {
        sVar14 = sVar8;
        sVar8 = sVar5;
      }
      if (psVar7[0x11] < sVar8) {
        sVar8 = psVar7[0x11];
      }
      if (sVar8 < sVar14) {
        sVar8 = sVar14;
      }
      sVar14 = sVar3;
      if (sVar2 < sVar3) {
        sVar14 = sVar2;
        sVar2 = sVar3;
      }
      if (psVar7[0x21] < sVar2) {
        sVar2 = psVar7[0x21];
      }
      if (sVar2 < sVar14) {
        sVar2 = sVar14;
      }
      sVar14 = sVar8;
      if (sVar8 < sVar4) {
        sVar14 = sVar4;
        sVar4 = sVar8;
      }
      if (sVar2 < sVar14) {
        sVar14 = sVar2;
      }
      if (sVar14 < sVar4) {
        sVar14 = sVar4;
      }
      psVar6 = psVar13 + 1;
      *psVar6 = sVar14;
      lVar15 = lVar15 + -1;
      psVar1 = psVar7 + 1;
    } while (lVar15 != 0);
    lVar12 = lVar12 + -1;
    psVar1 = psVar7 + 3;
    psVar6 = psVar13 + 3;
  } while (lVar12 != 0);
  psVar6 = asStack_220;
  lVar12 = 2;
  psVar1 = param_1;
  do {
    psVar6 = psVar6 + -0x10;
    lVar15 = 7;
    do {
      sVar14 = psVar1[0x10];
      sVar8 = *psVar1;
      sVar5 = psVar1[0x20];
      sVar10 = sVar8;
      sVar3 = sVar14;
      if (sVar14 < sVar8) {
        sVar10 = sVar14;
        sVar3 = sVar8;
      }
      if (sVar5 < sVar3) {
        sVar3 = sVar5;
      }
      if (sVar3 < sVar10) {
        sVar3 = sVar10;
      }
      sVar8 = psVar1[0x30];
      psVar6[0x10] = sVar3;
      sVar10 = sVar5;
      if (sVar5 < sVar14) {
        sVar10 = sVar14;
        sVar14 = sVar5;
      }
      if (sVar8 < sVar10) {
        sVar10 = sVar8;
      }
      if (sVar10 < sVar14) {
        sVar10 = sVar14;
      }
      psVar6 = psVar6 + 0x20;
      *psVar6 = sVar10;
      lVar15 = lVar15 + -1;
      psVar1 = psVar1 + 0x20;
    } while (lVar15 != 0);
    lVar12 = lVar12 + -1;
    psVar6 = asStack_202;
    psVar1 = param_1 + 0xf;
  } while (lVar12 != 0);
  puVar9 = auStack_23e;
  lVar12 = 2;
  psVar6 = psVar11;
  do {
    psVar1 = (short *)(puVar9 + -2);
    psVar7 = psVar6 + 1;
    lVar15 = 7;
    do {
      sVar14 = psVar7[-1];
      sVar8 = psVar7[-2];
      sVar5 = *psVar7;
      sVar10 = sVar8;
      sVar3 = sVar14;
      if (sVar8 < sVar14) {
        sVar10 = sVar14;
        sVar3 = sVar8;
      }
      if (sVar5 < sVar10) {
        sVar10 = sVar5;
      }
      if (sVar10 < sVar3) {
        sVar10 = sVar3;
      }
      sVar8 = psVar7[1];
      *(short *)(puVar9 + (-2 - (int)psVar6) + (int)psVar7) = sVar10;
      sVar10 = sVar14;
      if (sVar14 < sVar5) {
        sVar10 = sVar5;
        sVar5 = sVar14;
      }
      if (sVar8 < sVar10) {
        sVar10 = sVar8;
      }
      if (sVar10 < sVar5) {
        sVar10 = sVar5;
      }
      psVar7 = psVar7 + 2;
      psVar1 = psVar1 + 2;
      *psVar1 = sVar10;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    lVar12 = lVar12 + -1;
    puVar9 = auStack_5e;
    psVar6 = param_1 + 0xf1;
  } while (lVar12 != 0);
  sStack_240 = *psVar11;
  sVar14 = *param_1;
  sVar8 = sVar14;
  if (sStack_240 < sVar14) {
    sVar8 = sStack_240;
    sStack_240 = sVar14;
  }
  if (param_1[0x10] < sStack_240) {
    sStack_240 = param_1[0x10];
  }
  if (sStack_240 < sVar8) {
    sStack_240 = sVar8;
  }
  sStack_222 = param_1[0xe];
  sVar14 = param_1[0xf];
  sVar8 = sVar14;
  if (sStack_222 < sVar14) {
    sVar8 = sStack_222;
    sStack_222 = sVar14;
  }
  if (param_1[0x1f] < sStack_222) {
    sStack_222 = param_1[0x1f];
  }
  if (sStack_222 < sVar8) {
    sStack_222 = sVar8;
  }
  sStack_60 = param_1[0xe0];
  sVar14 = param_1[0xf0];
  sVar8 = param_1[0xf1];
  sVar5 = sVar14;
  if (sStack_60 < sVar14) {
    sVar5 = sStack_60;
    sStack_60 = sVar14;
  }
  if (sVar8 < sStack_60) {
    sStack_60 = sVar8;
  }
  if (sStack_60 < sVar5) {
    sStack_60 = sVar5;
  }
  sStack_42 = param_1[0xfe];
  sVar14 = param_1[0xff];
  sVar8 = sVar14;
  if (sStack_42 < sVar14) {
    sVar8 = sStack_42;
    sStack_42 = sVar14;
  }
  if (param_1[0xef] < sStack_42) {
    sStack_42 = param_1[0xef];
  }
  if (sStack_42 < sVar8) {
    sStack_42 = sVar8;
  }
  (*lbl_8325F86C)(param_1,&sStack_240);
  return;
}
