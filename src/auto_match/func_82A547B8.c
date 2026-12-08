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

extern int dataCacheBlockTouch();
extern double fn_82A70900();
extern unsigned int lbl_8208A038;
extern int memset();

/* WARNING: Inlined function: __savegprlr_17 */

undefined8 fn_82A547B8(void *param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  short sVar9;
  undefined8 uVar8;
  short sVar10;
  int *piVar11;
  int iVar12;
  short sVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  short sVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  float fStack_b0;
  
  iVar3 = *(int *)(param_3 + 0x38);
  dataCacheBlockTouch(0xffffffff8208a038);
  dataCacheBlockTouch(0xffffffff8208a0b8);
  iVar16 = *(int *)((int)param_1 + 0xe0);
  if ((0 < iVar16) && (0 < *(short *)(param_3 + 0x76))) {
    uVar15 = 0;
    uVar1 = (iVar16 << 0xc) / (int)*(short *)(param_3 + 0x76);
    uVar5 = uVar1;
    while (1 < uVar5) {
      uVar15 = uVar15 + 1;
      uVar5 = uVar1 >> (uVar15 & 0x3f);
    }
    uVar14 = 0;
    uVar5 = *(int *)((int)param_1 + 0x100) / iVar16;
    uVar6 = uVar5;
    while (1 < uVar6) {
      uVar14 = uVar14 + 1;
      uVar6 = uVar5 >> (uVar14 & 0x3f);
    }
    iVar16 = uVar14 * 0x74 + *(int *)((int)param_1 + 0x158);
    uVar14 = 0;
    uVar6 = uVar5;
    while (1 < uVar6) {
      uVar14 = uVar14 + 1;
      uVar6 = uVar5 >> (uVar14 & 0x3f);
    }
    piVar11 = (int *)(iVar16 + 4);
    sVar7 = (short)*(undefined4 *)(param_3 + 0x24);
    sVar9 = sVar7 + -1;
    iVar4 = *(int *)(*(int *)((int)param_1 + 0x154) + uVar14 * 4);
    iVar18 = 0;
    sVar17 = -1;
    if (*(int *)(iVar16 + 4) <= (int)((int)*(short *)((int)param_1 + 0xca) * uVar1) >> 0xc) {
      do {
        piVar11 = piVar11 + 1;
        iVar18 = iVar18 + 1;
      } while (*piVar11 <= (int)((int)*(short *)((int)param_1 + 0xca) * uVar1) >> 0xc);
    }
    uVar8 = (**(code **)((int)param_1 + 0x1e4))(param_2,param_3);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    dVar19 = (double)fStack_b0;
    sVar10 = *(short *)((int)param_1 + 0xca) + (short)*(undefined4 *)((int)param_1 + 0x10) + 1;
    iVar12 = (int)sVar10;
    *(short *)((int)param_1 + 0xca) = sVar10;
    for (; (sVar13 = (short)iVar12, sVar10 < sVar9 && (iVar18 < iVar4)); iVar18 = iVar18 + 1) {
      piVar11 = (int *)((iVar18 + 1) * 4 + iVar16);
      if (*piVar11 <= (int)(iVar12 * uVar1) >> 0xc) {
        do {
          piVar11 = piVar11 + 1;
          iVar18 = iVar18 + 1;
        } while (*piVar11 <= (int)((int)*(short *)((int)param_1 + 0xca) * uVar1) >> 0xc);
      }
      if (iVar4 <= iVar18) break;
      if (sVar13 == sVar17) {
        dVar20 = (double)(float)((double)(longlong)*(int *)((int)param_1 + 0x14) * dVar19);
        dVar19 = fn_82A70900(param_1,param_3,iVar18);
      }
      else {
        dVar19 = fn_82A70900(param_1,param_3,iVar18);
        dVar20 = (double)(float)((double)(longlong)*(int *)((int)param_1 + 0x14) * dVar19);
      }
      iVar12 = (iVar18 + 1) * 4;
      if ((int)uVar15 < 0xd) {
        sVar10 = (short)(*(int *)(iVar12 + iVar16) << (0xc - uVar15 & 0x3f));
      }
      else {
        sVar10 = (short)((1 << (uVar15 - 0xd & 0x3f)) + *(int *)(iVar12 + iVar16) >>
                        (uVar15 - 0xc & 0x3f));
      }
      sVar17 = sVar10 + -1;
      if (sVar9 < (short)(sVar10 + -1)) {
        sVar17 = sVar9;
      }
      while( true ) {
        if (*(int *)((int)param_1 + 0x18) != 0) {
          dVar20 = -dVar20;
        }
        *(float *)(*(short *)((int)param_1 + 0xca) * 4 + iVar3) = (float)dVar20;
        uVar8 = (**(code **)((int)param_1 + 0x1e4))(param_2,param_3);
        if ((int)uVar8 < 0) {
          return uVar8;
        }
        sVar10 = *(short *)((int)param_1 + 0xca) + (short)*(undefined4 *)((int)param_1 + 0x10) + 1;
        iVar12 = (int)sVar10;
        *(short *)((int)param_1 + 0xca) = sVar10;
        if (sVar17 <= iVar12) break;
        iVar12 = *(int *)((int)param_1 + 0x14);
        if (iVar12 < 0x40) {
          dVar20 = (double)(float)((double)*(float *)(&lbl_8208A038 + iVar12 * 4) * dVar19);
        }
        else {
          dVar20 = (double)(float)((double)(longlong)iVar12 * dVar19);
        }
      }
      sVar10 = *(short *)((int)param_1 + 0xca);
    }
    if (sVar13 == sVar9) {
      if (sVar17 <= sVar13) {
        iVar12 = iVar18 + -1;
        if (iVar12 < iVar4) {
          piVar11 = (int *)(iVar18 * 4 + iVar16);
          do {
            if ((int)((int)sVar13 * uVar1) >> 0xc < *piVar11) break;
            iVar12 = iVar12 + 1;
            iVar18 = iVar18 + 1;
            piVar11 = piVar11 + 1;
          } while (iVar12 < iVar4);
        }
        if (iVar18 + -1 <= iVar4) {
          dVar19 = fn_82A70900(param_1,param_3,iVar18 + -1);
        }
      }
      fVar2 = (float)((double)(longlong)*(int *)((int)param_1 + 0x14) * dVar19);
      if (*(int *)((int)param_1 + 0x18) != 0) {
        fVar2 = -fVar2;
      }
      *(float *)(*(short *)((int)param_1 + 0xca) * 4 + iVar3) = fVar2;
    }
    if (*(short *)((int)param_1 + 0xca) <= *(short *)(param_3 + 0x76)) {
      if (0 < *(int *)((int)param_1 + 0x108)) {
        memset(iVar3,0,*(int *)((int)param_1 + 0x108) << 2);
      }
      memset(*(uint *)((int)param_1 + 0x1d8) * 4 + iVar3,0,
             ((longlong)*(short *)(param_3 + 0x78) - (ulonglong)*(uint *)((int)param_1 + 0x1d8) &
             0x3fffffff) << 2);
      if (*(short *)((int)param_1 + 0xca) == sVar9) {
        *(short *)(param_3 + 0x1ea) = sVar7;
        return uVar8;
      }
      *(short *)(param_3 + 0x1ea) =
           *(short *)((int)param_1 + 0xca) - (short)*(undefined4 *)((int)param_1 + 0x10);
      return uVar8;
    }
  }
  return 0xffffffff80040002;
}
