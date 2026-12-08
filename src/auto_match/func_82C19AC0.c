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
extern double fn_82C378E0();
extern unsigned int lbl_820ED0E0;
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_17 */

undefined8 fn_82C19AC0(void *param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  short sVar9;
  undefined8 uVar8;
  short sVar10;
  int *piVar11;
  int iVar12;
  short sVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  short sVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  float fStack_b0;
  
  iVar4 = *(int *)(param_3 + 0x38);
  dataCacheBlockTouch(0xffffffff820ed0e0);
  dataCacheBlockTouch(0xffffffff820ed160);
  uVar5 = *(uint *)((int)param_1 + 0xe0);
  if (0 < (int)uVar5) {
    sVar3 = *(short *)(param_3 + 0x76);
    if (0 < sVar3) {
      uVar16 = 0;
      uVar1 = (int)(((ulonglong)uVar5 & 0xfffff) << 0xc) / (int)sVar3;
      trapWord(6,(longlong)sVar3,0);
      trapWord(5,(longlong)sVar3 &
                 ~((((ulonglong)uVar5 & 0x7ffff) << 0xd | ((ulonglong)uVar5 & 0xfffff) >> 0x13) - 1)
               ,0xffff);
      uVar7 = uVar1;
      while (1 < uVar7) {
        uVar16 = uVar16 + 1;
        uVar7 = uVar1 >> (uVar16 & 0x3f);
      }
      uVar15 = *(uint *)((int)param_1 + 0x100);
      uVar14 = 0;
      trapWord(6,(ulonglong)uVar5,0);
      uVar7 = (int)uVar15 / (int)uVar5;
      trapWord(5,(ulonglong)uVar5 &
                 ~((((ulonglong)uVar15 & 0x7fffffff) << 1 | (ulonglong)(uVar15 >> 0x1f)) - 1),0xffff
              );
      uVar5 = uVar7;
      while (1 < uVar5) {
        uVar14 = uVar14 + 1;
        uVar5 = uVar7 >> (uVar14 & 0x3f);
      }
      iVar17 = uVar14 * 0x74 + *(int *)((int)param_1 + 0x158);
      uVar15 = 0;
      uVar5 = uVar7;
      while (1 < uVar5) {
        uVar15 = uVar15 + 1;
        uVar5 = uVar7 >> (uVar15 & 0x3f);
      }
      piVar11 = (int *)(iVar17 + 4);
      sVar3 = (short)*(undefined4 *)(param_3 + 0x24);
      sVar9 = sVar3 + -1;
      iVar6 = *(int *)(*(int *)((int)param_1 + 0x154) + uVar15 * 4);
      iVar19 = 0;
      sVar18 = -1;
      if (*(int *)(iVar17 + 4) <= (int)((int)*(short *)((int)param_1 + 0xca) * uVar1) >> 0xc) {
        do {
          piVar11 = piVar11 + 1;
          iVar19 = iVar19 + 1;
        } while (*piVar11 <= (int)((int)*(short *)((int)param_1 + 0xca) * uVar1) >> 0xc);
      }
      uVar8 = (**(code **)((int)param_1 + 0x1e4))(param_2,param_3);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      dVar20 = (double)fStack_b0;
      sVar10 = *(short *)((int)param_1 + 0xca) + (short)*(undefined4 *)((int)param_1 + 0x10) + 1;
      iVar12 = (int)sVar10;
      *(short *)((int)param_1 + 0xca) = sVar10;
      for (; (sVar13 = (short)iVar12, sVar10 < sVar9 && (iVar19 < iVar6)); iVar19 = iVar19 + 1) {
        piVar11 = (int *)((iVar19 + 1) * 4 + iVar17);
        if (*piVar11 <= (int)(iVar12 * uVar1) >> 0xc) {
          do {
            piVar11 = piVar11 + 1;
            iVar19 = iVar19 + 1;
          } while (*piVar11 <= (int)((int)*(short *)((int)param_1 + 0xca) * uVar1) >> 0xc);
        }
        if (iVar6 <= iVar19) break;
        if (sVar13 == sVar18) {
          dVar21 = (double)(float)((double)(longlong)*(int *)((int)param_1 + 0x14) * dVar20);
          dVar20 = fn_82C378E0(param_1,param_3,iVar19);
        }
        else {
          dVar20 = fn_82C378E0(param_1,param_3,iVar19);
          dVar21 = (double)(float)((double)(longlong)*(int *)((int)param_1 + 0x14) * dVar20);
        }
        iVar12 = (iVar19 + 1) * 4;
        if ((int)uVar16 < 0xd) {
          sVar10 = (short)(*(int *)(iVar12 + iVar17) << (0xc - uVar16 & 0x3f));
        }
        else {
          sVar10 = (short)((1 << (uVar16 - 0xd & 0x3f)) + *(int *)(iVar12 + iVar17) >>
                          (uVar16 - 0xc & 0x3f));
        }
        sVar18 = sVar10 + -1;
        if (sVar9 < (short)(sVar10 + -1)) {
          sVar18 = sVar9;
        }
        while( true ) {
          if (*(int *)((int)param_1 + 0x18) != 0) {
            dVar21 = -dVar21;
          }
          *(float *)(*(short *)((int)param_1 + 0xca) * 4 + iVar4) = (float)dVar21;
          uVar8 = (**(code **)((int)param_1 + 0x1e4))(param_2,param_3);
          if ((int)uVar8 < 0) {
            return uVar8;
          }
          sVar10 = *(short *)((int)param_1 + 0xca) + (short)*(undefined4 *)((int)param_1 + 0x10) + 1
          ;
          iVar12 = (int)sVar10;
          *(short *)((int)param_1 + 0xca) = sVar10;
          if (sVar18 <= iVar12) break;
          iVar12 = *(int *)((int)param_1 + 0x14);
          if (iVar12 < 0x40) {
            dVar21 = (double)(float)((double)*(float *)(&lbl_820ED0E0 + iVar12 * 4) * dVar20);
          }
          else {
            dVar21 = (double)(float)((double)(longlong)iVar12 * dVar20);
          }
        }
        sVar10 = *(short *)((int)param_1 + 0xca);
      }
      if (sVar13 == sVar9) {
        if (sVar18 <= sVar13) {
          iVar12 = iVar19 + -1;
          if (iVar12 < iVar6) {
            piVar11 = (int *)(iVar19 * 4 + iVar17);
            do {
              if ((int)((int)sVar13 * uVar1) >> 0xc < *piVar11) break;
              iVar12 = iVar12 + 1;
              iVar19 = iVar19 + 1;
              piVar11 = piVar11 + 1;
            } while (iVar12 < iVar6);
          }
          if (iVar19 + -1 <= iVar6) {
            dVar20 = fn_82C378E0(param_1,param_3,iVar19 + -1);
          }
        }
        fVar2 = (float)((double)(longlong)*(int *)((int)param_1 + 0x14) * dVar20);
        if (*(int *)((int)param_1 + 0x18) != 0) {
          fVar2 = -fVar2;
        }
        *(float *)(*(short *)((int)param_1 + 0xca) * 4 + iVar4) = fVar2;
      }
      if (*(short *)((int)param_1 + 0xca) <= *(short *)(param_3 + 0x76)) {
        if (0 < *(int *)((int)param_1 + 0x108)) {
          memset(iVar4,0,*(int *)((int)param_1 + 0x108) << 2);
        }
        memset(*(uint *)((int)param_1 + 0x1d8) * 4 + iVar4,0,
               ((longlong)*(short *)(param_3 + 0x78) - (ulonglong)*(uint *)((int)param_1 + 0x1d8) &
               0x3fffffff) << 2);
        if (*(short *)((int)param_1 + 0xca) == sVar9) {
          *(short *)(param_3 + 0x1ea) = sVar3;
          return uVar8;
        }
        *(short *)(param_3 + 0x1ea) =
             *(short *)((int)param_1 + 0xca) - (short)*(undefined4 *)((int)param_1 + 0x10);
        return uVar8;
      }
    }
  }
  return 0xffffffff80040002;
}
