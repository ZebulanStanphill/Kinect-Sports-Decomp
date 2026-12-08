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

extern int fn_82924628();
extern int fn_829252C0();
extern void fn_82B90378();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_8292B9E8(void *param_1,uint param_2,uint param_3,void *param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  uint uVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  if (*(int *)((int)param_1 + 0x54) != 0) {
    param_4 = (void *)fn_82924628(param_1,param_4);
  }
  if (*(int *)((int)param_1 + 0x10) != 0) {
    param_4 = (void *)fn_829252C0(param_1,param_4);
  }
  iVar2 = *(int *)((int)param_1 + 0x34);
  dVar23 = 0.0;
  lVar18 = (longlong)(int)(*(uint *)((int)param_1 + 0x68) - 1) * (longlong)(int)(param_2 & 1) * 6 +
           (longlong)*(int *)((int)param_1 + 0x60) * (longlong)(int)param_2 +
           (longlong)*(int *)((int)param_1 + 100) * (longlong)(int)param_3 +
           (ulonglong)*(uint *)((int)param_1 + 0x20);
  if ((param_2 & 1) == 0) {
    uVar19 = 0;
    uVar20 = 1;
  }
  else {
    uVar19 = (ulonglong)*(uint *)((int)param_1 + 0x68) - 1;
    uVar20 = 0xffffffffffffffff;
  }
  dVar22 = dVar23;
  dVar24 = dVar23;
  if (*(int *)((int)param_1 + 0x5c) != 0) {
    fn_82B90378(param_1,param_4);
  }
  uVar17 = 0;
  if (*(int *)((int)param_1 + 0x68) != 0) {
    lVar13 = (uVar20 + uVar19 & 0xfffffff) << 4;
    lVar15 = (uVar19 & 0xfffffff) << 4;
    lVar21 = (uVar20 & 0xfffffff) * 0x10;
    lVar14 = (uVar19 - uVar20 & 0xfffffff) << 4;
    do {
      iVar16 = (int)lVar15;
      fVar1 = *(float *)((uVar17 & 3) * 4 + ((param_2 & 3) * 8 + (param_3 & 3)) * 4 + iVar2);
      fVar4 = (float)((double)*(float *)((int)param_4 + iVar16 + 8) + dVar23) * 65535.0;
      fVar3 = (float)((double)*(float *)((int)param_4 + iVar16) + dVar24) * 65535.0;
      fVar5 = (float)((double)*(float *)((int)param_4 + iVar16 + 4) + dVar22) * 65535.0;
      iVar12 = (int)(fVar4 + fVar1);
      iVar10 = (int)(fVar3 + fVar1);
      iVar11 = (int)(fVar5 + fVar1);
      if (*(int *)((int)param_1 + 0x5c) != 0) {
        iVar7 = (int)lVar14;
        iVar6 = iVar7 + *(int *)((int)param_1 + 0x5c);
        fVar1 = (fVar3 - (float)(longlong)iVar10) * 1.5259022e-05;
        *(float *)(iVar6 + 0x10) = fVar1 * 0.1875 + *(float *)(iVar6 + 0x10);
        fVar3 = (fVar5 - (float)(longlong)iVar11) * 1.5259022e-05;
        iVar6 = iVar16 + *(int *)((int)param_1 + 0x5c);
        fVar4 = (fVar4 - (float)(longlong)iVar12) * 1.5259022e-05;
        dVar22 = (double)(fVar3 * 0.4375);
        *(float *)(iVar6 + 0x10) = fVar1 * 0.3125 + *(float *)(iVar6 + 0x10);
        iVar8 = (int)lVar13;
        iVar6 = iVar8 + *(int *)((int)param_1 + 0x5c);
        *(float *)(iVar6 + 0x10) = fVar1 * 0.0625 + *(float *)(iVar6 + 0x10);
        iVar6 = iVar7 + *(int *)((int)param_1 + 0x5c);
        *(float *)(iVar6 + 0x14) = fVar3 * 0.1875 + *(float *)(iVar6 + 0x14);
        iVar6 = iVar16 + *(int *)((int)param_1 + 0x5c);
        *(float *)(iVar6 + 0x14) = fVar3 * 0.3125 + *(float *)(iVar6 + 0x14);
        iVar6 = iVar8 + *(int *)((int)param_1 + 0x5c);
        *(float *)(iVar6 + 0x14) = fVar3 * 0.0625 + *(float *)(iVar6 + 0x14);
        iVar7 = iVar7 + *(int *)((int)param_1 + 0x5c);
        *(float *)(iVar7 + 0x18) = fVar4 * 0.1875 + *(float *)(iVar7 + 0x18);
        iVar16 = iVar16 + *(int *)((int)param_1 + 0x5c);
        dVar24 = (double)(fVar1 * 0.4375);
        *(float *)(iVar16 + 0x18) = fVar4 * 0.3125 + *(float *)(iVar16 + 0x18);
        iVar8 = iVar8 + *(int *)((int)param_1 + 0x5c);
        *(float *)(iVar8 + 0x18) = fVar4 * 0.0625 + *(float *)(iVar8 + 0x18);
        dVar23 = (double)(fVar4 * 0.4375);
      }
      iVar16 = iVar10;
      if (0xfffe < iVar10) {
        iVar16 = 0xffff;
      }
      if (iVar16 < 1) {
        iVar10 = 0;
      }
      else if (0xfffe < iVar10) {
        iVar10 = 0xffff;
      }
      iVar16 = iVar11;
      if (0xfffe < iVar11) {
        iVar16 = 0xffff;
      }
      if (iVar16 < 1) {
        iVar11 = 0;
      }
      else if (0xfffe < iVar11) {
        iVar11 = 0xffff;
      }
      iVar16 = iVar12;
      if (0xfffe < iVar12) {
        iVar16 = 0xffff;
      }
      if (iVar16 < 1) {
        iVar12 = 0;
      }
      else if (0xfffe < iVar12) {
        iVar12 = 0xffff;
      }
      puVar9 = (undefined2 *)lVar18;
      puVar9[1] = (short)iVar11;
      uVar17 = uVar17 + 1;
      *puVar9 = (short)iVar12;
      lVar15 = lVar21 + lVar15;
      puVar9[2] = (short)iVar10;
      lVar18 = uVar20 * 6 + lVar18;
      lVar14 = lVar21 + lVar14;
      lVar13 = lVar21 + lVar13;
    } while (uVar17 < *(uint *)((int)param_1 + 0x68));
  }
  return;
}
