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

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82F25D98(short *param_1)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short sVar6;
  short *psVar7;
  short sVar8;
  short sVar9;
  short sVar11;
  undefined1 *puVar10;
  short *psVar12;
  longlong lVar13;
  short sStack_220;
  undefined1 auStack_21e [28];
  short sStack_202;
  short asStack_200 [15];
  short asStack_1e2 [209];
  short sStack_40;
  undefined1 auStack_3e [28];
  short sStack_22;
  
  psVar12 = param_1 + 1;
  psVar4 = asStack_200;
  lVar2 = 0xe;
  psVar3 = psVar12;
  do {
    lVar13 = 7;
    do {
      psVar7 = psVar3;
      psVar5 = psVar4;
      sVar1 = psVar7[0xf];
      sVar9 = psVar7[0x11];
      sVar8 = psVar7[0x10];
      sVar11 = sVar1;
      if (sVar9 < sVar1) {
        sVar11 = sVar9;
        sVar9 = sVar1;
      }
      if (sVar8 < sVar9) {
        sVar9 = sVar8;
      }
      if (sVar9 < sVar11) {
        sVar9 = sVar11;
      }
      sVar11 = psVar7[0x12];
      sVar1 = psVar7[0x11];
      psVar5[1] = sVar9;
      sVar9 = sVar8;
      if (sVar11 < sVar8) {
        sVar9 = sVar11;
        sVar11 = sVar8;
      }
      if (sVar1 < sVar11) {
        sVar11 = sVar1;
      }
      if (sVar11 < sVar9) {
        sVar11 = sVar9;
      }
      psVar5[2] = sVar11;
      lVar13 = lVar13 + -1;
      psVar4 = psVar5 + 2;
      psVar3 = psVar7 + 2;
    } while (lVar13 != 0);
    lVar2 = lVar2 + -1;
    psVar3 = psVar7 + 4;
    psVar4 = psVar5 + 4;
  } while (lVar2 != 0);
  psVar3 = asStack_200;
  lVar2 = 2;
  psVar4 = param_1;
  do {
    psVar3 = psVar3 + -0x10;
    lVar13 = 0xe;
    do {
      psVar4 = psVar4 + 0x10;
      psVar3 = psVar3 + 0x10;
      *psVar3 = *psVar4;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    lVar2 = lVar2 + -1;
    psVar3 = asStack_1e2;
    psVar4 = param_1 + 0xf;
  } while (lVar2 != 0);
  puVar10 = auStack_21e;
  lVar2 = 2;
  psVar4 = psVar12;
  do {
    psVar3 = (short *)(puVar10 + -2);
    psVar4 = psVar4 + 1;
    lVar13 = 7;
    do {
      sVar1 = psVar4[-1];
      sVar9 = psVar4[-2];
      sVar8 = *psVar4;
      sVar11 = sVar9;
      sVar6 = sVar1;
      if (sVar9 < sVar1) {
        sVar11 = sVar1;
        sVar6 = sVar9;
      }
      if (sVar8 < sVar11) {
        sVar11 = sVar8;
      }
      if (sVar11 < sVar6) {
        sVar11 = sVar6;
      }
      sVar9 = psVar4[1];
      psVar3[1] = sVar11;
      sVar11 = sVar1;
      if (sVar1 < sVar8) {
        sVar11 = sVar8;
        sVar8 = sVar1;
      }
      if (sVar9 < sVar11) {
        sVar11 = sVar9;
      }
      if (sVar11 < sVar8) {
        sVar11 = sVar8;
      }
      psVar4 = psVar4 + 2;
      psVar3 = psVar3 + 2;
      *psVar3 = sVar11;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    lVar2 = lVar2 + -1;
    puVar10 = auStack_3e;
    psVar4 = param_1 + 0xf1;
  } while (lVar2 != 0);
  sStack_220 = *psVar12;
  sVar1 = *param_1;
  sVar9 = sVar1;
  if (sStack_220 < sVar1) {
    sVar9 = sStack_220;
    sStack_220 = sVar1;
  }
  if (param_1[0x10] < sStack_220) {
    sStack_220 = param_1[0x10];
  }
  if (sStack_220 < sVar9) {
    sStack_220 = sVar9;
  }
  sStack_202 = param_1[0xe];
  sVar1 = param_1[0xf];
  sVar9 = sVar1;
  if (sStack_202 < sVar1) {
    sVar9 = sStack_202;
    sStack_202 = sVar1;
  }
  if (param_1[0x1f] < sStack_202) {
    sStack_202 = param_1[0x1f];
  }
  if (sStack_202 < sVar9) {
    sStack_202 = sVar9;
  }
  sStack_40 = param_1[0xe0];
  sVar1 = param_1[0xf0];
  sVar9 = param_1[0xf1];
  sVar8 = sVar1;
  if (sStack_40 < sVar1) {
    sVar8 = sStack_40;
    sStack_40 = sVar1;
  }
  if (sVar9 < sStack_40) {
    sStack_40 = sVar9;
  }
  if (sStack_40 < sVar8) {
    sStack_40 = sVar8;
  }
  sStack_22 = param_1[0xfe];
  sVar1 = param_1[0xff];
  sVar9 = sVar1;
  if (sStack_22 < sVar1) {
    sVar9 = sStack_22;
    sStack_22 = sVar1;
  }
  if (param_1[0xef] < sStack_22) {
    sStack_22 = param_1[0xef];
  }
  if (sStack_22 < sVar9) {
    sStack_22 = sVar9;
  }
  (*lbl_8325F86C)(param_1,&sStack_220);
  return;
}
