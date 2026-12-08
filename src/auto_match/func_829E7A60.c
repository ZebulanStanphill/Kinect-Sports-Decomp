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

extern void fn_829E8B10();
extern void fn_829E8B70();
extern int fn_829E8E50();
extern int fn_829E90F0();
extern int fn_829E9138();
extern int fn_829EBED0();
extern unsigned int lbl_820798D0;

/* WARNING: Inlined function: __savegprlr_25 */

int fn_829E7A60(int param_1,int param_2,uint param_3,undefined8 param_4,int *param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar9;
  int iVar10;
  longlong lVar8;
  ulonglong uVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uStack_d0;
  undefined1 auStack_c8 [8];
  longlong lStack_c0;
  float fStack_b4;
  undefined1 auStack_b0 [48];
  undefined **ppuStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    iVar2 = -0x7fff0001;
  }
  else {
    uStack_7c = 0;
    uStack_74 = 1;
    ppuStack_80 = &lbl_820798D0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 1;
    uStack_64 = 1;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 4;
    uStack_60 = 1;
    uStack_78 = 1;
    fn_829E8B70(&ppuStack_80);
    iVar3 = param_5[2] - *param_5;
    iVar4 = param_5[3] - param_5[1];
    fn_829E8E50(&ppuStack_80,(void *)(param_5[1] * param_3 + *param_5 + param_2),iVar3,iVar4,1,
                param_3,1,1);
    fn_829EBED0((int)&ppuStack_80,param_1 + 0x14,(void *)0x0);
    uVar13 = *(uint *)(param_1 + 0x28);
    uVar11 = (ulonglong)uVar13;
    fVar1 = 0.0;
    if (0 < (int)uVar13) {
      iVar2 = *(int *)(param_1 + 0x3c);
      do {
        iVar9 = 0;
        if (0 < *(int *)(param_1 + 0x24)) {
          pfVar6 = (float *)(iVar2 + -4);
          do {
            iVar9 = iVar9 + 1;
            pfVar6 = pfVar6 + 1;
            fVar1 = *pfVar6 + fVar1;
          } while (iVar9 < *(int *)(param_1 + 0x24));
        }
        iVar2 = *(int *)(param_1 + 0x38) + iVar2;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    iVar2 = *(int *)(param_1 + 0xc);
    iVar9 = *(int *)(param_1 + 8);
    iVar5 = 0;
    if (0 < (int)uVar13) {
      pfVar6 = (float *)(*(int *)(param_1 + 0x48) + -4);
      iVar10 = *(int *)(param_1 + 0x24);
      do {
        iVar12 = 0;
        if (0 < iVar10) {
          pfVar7 = (float *)(iVar5 * *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) + -4);
          do {
            pfVar7 = pfVar7 + 1;
            iVar12 = iVar12 + 1;
            pfVar6 = pfVar6 + 1;
            *pfVar6 = *pfVar7 * (211676.0 / fVar1);
            iVar10 = *(int *)(param_1 + 0x24);
          } while (iVar12 < iVar10);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x28));
    }
    iVar2 = fn_829E9138(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x48),
                        (longlong)iVar2 * (longlong)iVar9,auStack_c8,auStack_b0,10);
    if (-1 < iVar2) {
      iVar2 = fn_829E90F0(*(void **)(param_1 + 4),&uStack_d0);
      if (iVar2 == 0) {
        uVar11 = uStack_d0 >> 0x20;
        if (9 < uVar11) {
          uVar11 = 10;
        }
        if (uVar11 != 0) {
          pfVar6 = &fStack_b4;
          uVar14 = uVar11;
          do {
            pfVar7 = pfVar6 + 1;
            pfVar6 = pfVar6 + 1;
            *pfVar6 = *pfVar7 * 0.15259022;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
          if (uVar11 != 0) {
            lVar8 = ((uVar11 - 1 & 0xffffffff) >> 1) + 1;
            pfVar6 = &fStack_b4;
            uVar13 = 0;
            do {
              uStack_d0 = (ulonglong)*param_5;
              pfVar7 = pfVar6 + 1;
              pfVar6 = pfVar6 + 2;
              fVar1 = *pfVar6;
              param_5[((uVar13 >> 1) + 2) * 2] =
                   (int)(*pfVar7 * (float)(longlong)iVar3 + (float)(longlong)uStack_d0);
              lStack_c0 = (longlong)param_5[1];
              param_5[uVar13 + 5] = (int)(fVar1 * (float)(longlong)iVar4 + (float)lStack_c0);
              lVar8 = lVar8 + -1;
              uVar13 = uVar13 + 2;
            } while (lVar8 != 0);
          }
        }
      }
    }
    fn_829E8B10(&ppuStack_80);
  }
  return iVar2;
}
