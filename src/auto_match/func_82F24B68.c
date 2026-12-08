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

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82F24B68(short *param_1)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  short sVar5;
  short sVar6;
  short *psVar7;
  short *psVar8;
  short sVar10;
  short sVar11;
  undefined1 *puVar9;
  short sVar12;
  short *psVar13;
  longlong lVar14;
  longlong lVar15;
  short sStack_230;
  undefined1 auStack_22e [28];
  short sStack_212;
  undefined1 auStack_210 [2];
  short asStack_20e [14];
  undefined1 auStack_1f2 [418];
  short sStack_50;
  undefined1 auStack_4e [28];
  short sStack_32;
  
  psVar13 = param_1 + 1;
  psVar3 = asStack_20e;
  lVar14 = 0xe;
  psVar7 = psVar13;
  do {
    lVar15 = 7;
    do {
      psVar4 = psVar3;
      psVar8 = psVar7;
      sVar10 = *psVar8;
      sVar1 = psVar8[0x10];
      sVar11 = psVar8[0xf];
      sVar12 = psVar8[0x11];
      sVar5 = psVar8[0x20];
      sVar2 = sVar10;
      sVar6 = sVar1;
      if (sVar1 < sVar10) {
        sVar2 = sVar1;
        sVar6 = sVar10;
      }
      sVar10 = sVar12;
      if (sVar5 < sVar12) {
        sVar10 = sVar5;
        sVar5 = sVar12;
      }
      if (sVar2 < sVar5) {
        if (sVar10 < sVar6) {
          if (sVar10 < sVar2) {
            sVar10 = sVar2;
          }
          if (sVar10 < sVar11) {
            if (sVar5 < sVar6) {
              sVar6 = sVar5;
            }
            if (sVar6 < sVar11) goto LAB_82f24c68;
            *psVar4 = sVar11;
          }
          else {
LAB_82f24c44:
            *psVar4 = sVar10;
          }
        }
        else if (sVar6 < sVar11) {
          if (sVar10 < sVar11) goto LAB_82f24c44;
          *psVar4 = sVar11;
        }
        else {
LAB_82f24c68:
          *psVar4 = sVar6;
        }
      }
      else if (sVar5 < sVar11) {
        if (sVar2 < sVar11) {
          *psVar4 = sVar2;
        }
        else {
          *psVar4 = sVar11;
        }
      }
      else {
        *psVar4 = sVar5;
      }
      sVar10 = psVar8[1];
      sVar11 = psVar8[0x11];
      sVar12 = psVar8[0x12];
      sVar5 = psVar8[0x21];
      sVar6 = sVar10;
      if (sVar11 < sVar10) {
        sVar6 = sVar11;
        sVar11 = sVar10;
      }
      sVar10 = sVar12;
      if (sVar5 < sVar12) {
        sVar10 = sVar5;
        sVar5 = sVar12;
      }
      if (sVar6 < sVar5) {
        if (sVar10 < sVar11) {
          if (sVar10 < sVar6) {
            sVar10 = sVar6;
          }
          if (sVar10 < sVar1) {
            if (sVar5 < sVar11) {
              sVar11 = sVar5;
            }
            if (sVar11 < sVar1) goto LAB_82f24d3c;
            psVar4[1] = sVar1;
          }
          else {
LAB_82f24d18:
            psVar4[1] = sVar10;
          }
        }
        else if (sVar11 < sVar1) {
          if (sVar10 < sVar1) goto LAB_82f24d18;
          psVar4[1] = sVar1;
        }
        else {
LAB_82f24d3c:
          psVar4[1] = sVar11;
        }
      }
      else if (sVar5 < sVar1) {
        if (sVar6 < sVar1) {
          psVar4[1] = sVar6;
        }
        else {
          psVar4[1] = sVar1;
        }
      }
      else {
        psVar4[1] = sVar5;
      }
      lVar15 = lVar15 + -1;
      psVar7 = psVar8 + 2;
      psVar3 = psVar4 + 2;
    } while (lVar15 != 0);
    lVar14 = lVar14 + -1;
    psVar7 = psVar8 + 4;
    psVar3 = psVar4 + 4;
    if (lVar14 == 0) {
      puVar9 = auStack_210;
      lVar14 = 2;
      psVar7 = param_1;
      do {
        psVar3 = (short *)(puVar9 + -0x20);
        lVar15 = 7;
        do {
          sVar10 = psVar7[0x10];
          sVar1 = *psVar7;
          sVar11 = psVar7[0x20];
          sVar12 = sVar1;
          sVar5 = sVar10;
          if (sVar10 < sVar1) {
            sVar12 = sVar10;
            sVar5 = sVar1;
          }
          if (sVar11 < sVar5) {
            sVar5 = sVar11;
          }
          if (sVar5 < sVar12) {
            sVar5 = sVar12;
          }
          sVar1 = psVar7[0x30];
          psVar3[0x10] = sVar5;
          sVar12 = sVar11;
          if (sVar11 < sVar10) {
            sVar12 = sVar10;
            sVar10 = sVar11;
          }
          if (sVar1 < sVar12) {
            sVar12 = sVar1;
          }
          if (sVar12 < sVar10) {
            sVar12 = sVar10;
          }
          psVar3 = psVar3 + 0x20;
          *psVar3 = sVar12;
          lVar15 = lVar15 + -1;
          psVar7 = psVar7 + 0x20;
        } while (lVar15 != 0);
        lVar14 = lVar14 + -1;
        puVar9 = auStack_1f2;
        psVar7 = param_1 + 0xf;
      } while (lVar14 != 0);
      puVar9 = auStack_22e;
      lVar14 = 2;
      psVar7 = psVar13;
      do {
        psVar3 = (short *)(puVar9 + -2);
        psVar8 = psVar7 + 1;
        lVar15 = 7;
        do {
          sVar10 = psVar8[-1];
          sVar1 = psVar8[-2];
          sVar11 = *psVar8;
          sVar12 = sVar1;
          sVar5 = sVar10;
          if (sVar1 < sVar10) {
            sVar12 = sVar10;
            sVar5 = sVar1;
          }
          if (sVar11 < sVar12) {
            sVar12 = sVar11;
          }
          if (sVar12 < sVar5) {
            sVar12 = sVar5;
          }
          sVar1 = psVar8[1];
          *(short *)(puVar9 + (-2 - (int)psVar7) + (int)psVar8) = sVar12;
          sVar12 = sVar10;
          if (sVar10 < sVar11) {
            sVar12 = sVar11;
            sVar11 = sVar10;
          }
          if (sVar1 < sVar12) {
            sVar12 = sVar1;
          }
          if (sVar12 < sVar11) {
            sVar12 = sVar11;
          }
          psVar8 = psVar8 + 2;
          psVar3 = psVar3 + 2;
          *psVar3 = sVar12;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
        lVar14 = lVar14 + -1;
        puVar9 = auStack_4e;
        psVar7 = param_1 + 0xf1;
      } while (lVar14 != 0);
      sStack_230 = *psVar13;
      sVar10 = *param_1;
      sVar1 = sVar10;
      if (sStack_230 < sVar10) {
        sVar1 = sStack_230;
        sStack_230 = sVar10;
      }
      if (param_1[0x10] < sStack_230) {
        sStack_230 = param_1[0x10];
      }
      if (sStack_230 < sVar1) {
        sStack_230 = sVar1;
      }
      sStack_212 = param_1[0xe];
      sVar10 = param_1[0xf];
      sVar1 = sVar10;
      if (sStack_212 < sVar10) {
        sVar1 = sStack_212;
        sStack_212 = sVar10;
      }
      if (param_1[0x1f] < sStack_212) {
        sStack_212 = param_1[0x1f];
      }
      if (sStack_212 < sVar1) {
        sStack_212 = sVar1;
      }
      sStack_50 = param_1[0xe0];
      sVar10 = param_1[0xf0];
      sVar1 = param_1[0xf1];
      sVar11 = sVar10;
      if (sStack_50 < sVar10) {
        sVar11 = sStack_50;
        sStack_50 = sVar10;
      }
      if (sVar1 < sStack_50) {
        sStack_50 = sVar1;
      }
      if (sStack_50 < sVar11) {
        sStack_50 = sVar11;
      }
      sStack_32 = param_1[0xfe];
      sVar10 = param_1[0xff];
      sVar1 = sVar10;
      if (sStack_32 < sVar10) {
        sVar1 = sStack_32;
        sStack_32 = sVar10;
      }
      if (param_1[0xef] < sStack_32) {
        sStack_32 = param_1[0xef];
      }
      if (sStack_32 < sVar1) {
        sStack_32 = sVar1;
      }
      (*lbl_8325F86C)(param_1,&sStack_230);
      return;
    }
  } while( true );
}
