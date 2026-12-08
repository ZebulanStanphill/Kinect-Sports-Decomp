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

extern unsigned int DAT_8214f260;
extern unsigned int DAT_8214f270;
extern unsigned int DAT_8214f280;
extern unsigned int DAT_8214f294;
extern unsigned int DAT_8214f2a8;
extern unsigned int DAT_8214f2b8;
extern unsigned int DAT_8214f2c8;
extern unsigned int DAT_8214f2e4;
extern unsigned int DAT_8214f310;
extern unsigned int DAT_8214f320;
extern unsigned int DAT_8214f330;
extern unsigned int DAT_8214f344;
extern unsigned int DAT_8214f358;
extern unsigned int DAT_8214f368;
extern unsigned int DAT_8214f378;
extern unsigned int DAT_8214f394;
extern unsigned int DAT_8214f3c0;
extern unsigned int DAT_8214f3d0;
extern unsigned int DAT_8214f3e0;
extern unsigned int DAT_8214f3f4;
extern unsigned int DAT_8214f408;
extern unsigned int DAT_8214f418;
extern unsigned int DAT_8214f428;
extern unsigned int DAT_8214f444;
extern unsigned int DAT_8214f470;
extern unsigned int DAT_8214f480;
extern unsigned int DAT_8214f490;
extern unsigned int DAT_8214f4a4;
extern unsigned int DAT_8214f4b8;
extern unsigned int DAT_8214f4c8;
extern unsigned int DAT_8214f4d8;
extern unsigned int DAT_8214f4f4;
extern unsigned int DAT_8214f520;
extern unsigned int DAT_8214f530;
extern unsigned int DAT_8214f540;
extern unsigned int DAT_8214f554;
extern unsigned int DAT_8214f568;
extern unsigned int DAT_8214f578;
extern unsigned int DAT_8214f588;
extern unsigned int DAT_8214f5a4;
extern unsigned int DAT_8214f5d0;
extern unsigned int DAT_8214f5e0;
extern unsigned int DAT_8214f5f0;
extern unsigned int DAT_8214f60c;
extern unsigned int DAT_8214f628;
extern unsigned int DAT_8214f638;
extern unsigned int DAT_8214f648;
extern unsigned int DAT_8214f664;
extern unsigned int DAT_8214f690;
extern unsigned int DAT_8214f6a0;
extern unsigned int DAT_8214f6b0;
extern unsigned int DAT_8214f6c4;
extern unsigned int DAT_8214f6d8;
extern unsigned int DAT_8214f6e8;
extern unsigned int DAT_8214f6f8;
extern unsigned int DAT_8214f714;
extern unsigned int DAT_8214f740;
extern unsigned int DAT_8214f750;
extern unsigned int DAT_8214f760;
extern unsigned int DAT_8214f774;
extern unsigned int DAT_8214f788;
extern unsigned int DAT_8214f798;
extern unsigned int DAT_8214f7a8;
extern unsigned int DAT_8214f7c4;
extern unsigned int DAT_8214f7f0;
extern unsigned int DAT_8214f800;
extern unsigned int DAT_8214f810;
extern unsigned int DAT_8214f824;
extern unsigned int DAT_8214f838;
extern unsigned int DAT_8214f848;
extern unsigned int DAT_8214f858;
extern unsigned int lbl_8214F874;
extern int trapWord();

undefined8 fn_82E35B70(int *param_1)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  ulonglong uVar7;
  int iVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  int iVar12;
  
  iVar3 = *param_1;
  if (*(int *)(iVar3 + 0x50) < 16000) {
    return 0;
  }
  param_1[0x1d9f] = 0x42200000;
  param_1[0x1da0] = 0x41a00000;
  param_1[0x1da1] = 0x41a00000;
  param_1[0x1da2] = 0x40800000;
  iVar12 = *(int *)(iVar3 + 0x50);
  if (iVar12 < 0xac44) {
    if (31999 < iVar12) {
      iVar12 = 0x10;
      if (*(int *)(iVar3 + 0xec) != 0x100) {
        iVar12 = 0x20;
      }
      param_1[0x1de7] = iVar12;
      if (*(float *)(iVar3 + 0x30) <= 1.7) {
        param_1[0x1da1] = 0x41200000;
      }
      else {
        param_1[0x1da1] = 0x40c00000;
      }
      goto LAB_82e35c48;
    }
    if (0x5621 < iVar12) {
      param_1[0x1da0] = 0x41a00000;
      param_1[0x1da1] = 0x41200000;
      param_1[0x1de7] = 0x20;
      param_1[0x1d9f] = 0x41f00000;
      goto LAB_82e35c48;
    }
    iVar12 = 8;
  }
  else {
    iVar12 = 0x20;
  }
  param_1[0x1de7] = iVar12;
LAB_82e35c48:
  if ((*(int *)(iVar3 + 0x310) == 1) && (0.68 <= *(float *)(iVar3 + 0x30))) {
    fVar1 = (float)param_1[0x1da1];
    if (*(int *)(iVar3 + 0x50) < 32000) {
      if (10.0 <= fVar1) {
        fVar1 = 10.0;
      }
    }
    else if (6.0 <= fVar1) {
      fVar1 = 6.0;
    }
    param_1[0x1da1] = (int)fVar1;
    param_1[0x1da2] = 0x40800000;
  }
  uVar4 = param_1[0x1de7];
  uVar7 = (longlong)((int)uVar4 >> 2) + (ulonglong)((int)uVar4 < 0 && (uVar4 & 3) != 0);
  iVar8 = (int)uVar7;
  param_1[0x1de8] = iVar8;
  iVar12 = (int)uVar4 / iVar8;
  param_1[0x1de9] = iVar12;
  trapWord(6,uVar7,0);
  trapWord(5,uVar7 & ~((((ulonglong)uVar4 & 0x7fffffff) << 1 | (ulonglong)(uVar4 >> 0x1f)) - 1),
           0xffff);
  if (*(int *)(iVar3 + 0x50) < 0x5623) {
    iVar5 = iVar12 << 4;
  }
  else {
    iVar5 = iVar12 << 3;
  }
  param_1[0x1dea] = iVar5 + iVar12;
  uVar2 = *(ushort *)(iVar3 + 0x6e);
  param_1[0x1da7] = 4;
  iVar5 = 5 << (uVar2 - 0x10 & 0x3f);
  param_1[0x1da5] = 4;
  fVar1 = (float)(longlong)((param_1[0x1dea] - iVar12) * iVar8 * iVar5 * iVar5);
  param_1[0x1deb] = (int)fVar1;
  param_1[0x1dec] = (int)(1.0 / fVar1);
  if (*(int *)(iVar3 + 0x50) == 0xac44) {
    param_1[0x1da6] = 7;
  }
  else {
    param_1[0x1da6] = 5;
  }
  param_1[0x1da8] = 7;
  iVar3 = *(int *)(iVar3 + 0x50);
  if (iVar3 < 0x2ee00) {
    if (iVar3 < 0x2b110) {
      if (iVar3 < 96000) {
        if (iVar3 < 0x15888) {
          if (iVar3 < 48000) {
            if (iVar3 < 0xac44) {
              if (iVar3 < 32000) {
                if (iVar3 < 0x5622) {
                  param_1[0x1d94] = (int)&lbl_8214F874;
                  puVar11 = &DAT_8214f810;
                  param_1[0x1d8d] = (int)&DAT_8214f7f0;
                  puVar10 = &DAT_8214f824;
                  param_1[0x1d8e] = (int)&DAT_8214f800;
                  puVar9 = &DAT_8214f838;
                  puVar6 = &DAT_8214f848;
                  param_1[0x1d93] = (int)&DAT_8214f858;
                }
                else {
                  param_1[0x1d8d] = (int)&DAT_8214f740;
                  param_1[0x1d8e] = (int)&DAT_8214f750;
                  puVar11 = &DAT_8214f760;
                  param_1[0x1d93] = (int)&DAT_8214f7a8;
                  puVar10 = &DAT_8214f774;
                  param_1[0x1d94] = (int)&DAT_8214f7c4;
                  puVar9 = &DAT_8214f788;
                  puVar6 = &DAT_8214f798;
                }
              }
              else {
                param_1[0x1d8d] = (int)&DAT_8214f690;
                param_1[0x1d8e] = (int)&DAT_8214f6a0;
                puVar11 = &DAT_8214f6b0;
                param_1[0x1d93] = (int)&DAT_8214f6f8;
                puVar10 = &DAT_8214f6c4;
                param_1[0x1d94] = (int)&DAT_8214f714;
                puVar9 = &DAT_8214f6d8;
                puVar6 = &DAT_8214f6e8;
              }
            }
            else {
              param_1[0x1d8d] = (int)&DAT_8214f5d0;
              param_1[0x1d8e] = (int)&DAT_8214f5e0;
              puVar11 = &DAT_8214f5f0;
              param_1[0x1d93] = (int)&DAT_8214f648;
              puVar10 = &DAT_8214f60c;
              param_1[0x1d94] = (int)&DAT_8214f664;
              puVar9 = &DAT_8214f628;
              puVar6 = &DAT_8214f638;
            }
          }
          else {
            param_1[0x1d8d] = (int)&DAT_8214f520;
            param_1[0x1d8e] = (int)&DAT_8214f530;
            puVar11 = &DAT_8214f540;
            param_1[0x1d93] = (int)&DAT_8214f588;
            puVar10 = &DAT_8214f554;
            param_1[0x1d94] = (int)&DAT_8214f5a4;
            puVar9 = &DAT_8214f568;
            puVar6 = &DAT_8214f578;
          }
        }
        else {
          param_1[0x1d8d] = (int)&DAT_8214f470;
          param_1[0x1d8e] = (int)&DAT_8214f480;
          puVar11 = &DAT_8214f490;
          param_1[0x1d93] = (int)&DAT_8214f4d8;
          puVar10 = &DAT_8214f4a4;
          param_1[0x1d94] = (int)&DAT_8214f4f4;
          puVar9 = &DAT_8214f4b8;
          puVar6 = &DAT_8214f4c8;
        }
      }
      else {
        param_1[0x1d8d] = (int)&DAT_8214f3c0;
        param_1[0x1d8e] = (int)&DAT_8214f3d0;
        puVar11 = &DAT_8214f3e0;
        param_1[0x1d93] = (int)&DAT_8214f428;
        puVar10 = &DAT_8214f3f4;
        param_1[0x1d94] = (int)&DAT_8214f444;
        puVar9 = &DAT_8214f408;
        puVar6 = &DAT_8214f418;
      }
    }
    else {
      param_1[0x1d8d] = (int)&DAT_8214f310;
      param_1[0x1d8e] = (int)&DAT_8214f320;
      puVar11 = &DAT_8214f330;
      param_1[0x1d93] = (int)&DAT_8214f378;
      puVar10 = &DAT_8214f344;
      param_1[0x1d94] = (int)&DAT_8214f394;
      puVar9 = &DAT_8214f358;
      puVar6 = &DAT_8214f368;
    }
  }
  else {
    param_1[0x1d8d] = (int)&DAT_8214f260;
    param_1[0x1d8e] = (int)&DAT_8214f270;
    puVar11 = &DAT_8214f280;
    param_1[0x1d93] = (int)&DAT_8214f2c8;
    puVar10 = &DAT_8214f294;
    param_1[0x1d94] = (int)&DAT_8214f2e4;
    puVar9 = &DAT_8214f2a8;
    puVar6 = &DAT_8214f2b8;
  }
  param_1[0x1d8f] = (int)puVar11;
  param_1[0x1d90] = (int)puVar10;
  param_1[0x1d91] = (int)puVar9;
  param_1[0x1d92] = (int)puVar6;
  param_1[0x1d8c] = 1;
  if (iVar8 < 4) {
    param_1[0x1d8c] = 1;
  }
  return 0;
}
