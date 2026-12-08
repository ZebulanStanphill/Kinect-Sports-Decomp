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

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82927148(void *param_1,uint param_2,uint param_3,void *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  double dVar15;
  
  if (*(int *)((int)param_1 + 0x54) != 0) {
    param_4 = (void *)fn_82924628(param_1,param_4);
  }
  if (*(int *)((int)param_1 + 0x10) != 0) {
    param_4 = (void *)fn_829252C0(param_1,param_4);
  }
  uVar1 = *(uint *)((int)param_1 + 0x68);
  iVar10 = *(int *)((int)param_1 + 0x60);
  iVar12 = *(int *)((int)param_1 + 100);
  uVar2 = *(uint *)((int)param_1 + 0x20);
  iVar3 = *(int *)((int)param_1 + 0x34);
  dVar15 = 0.0;
  if ((param_2 & 1) == 0) {
    uVar14 = 0;
    uVar13 = 1;
  }
  else {
    uVar14 = (ulonglong)uVar1 - 1;
    uVar13 = 0xffffffffffffffff;
  }
  if (*(int *)((int)param_1 + 0x5c) != 0) {
    fn_82B90378(param_1,param_4);
  }
  uVar6 = 0;
  if (*(int *)((int)param_1 + 0x68) != 0) {
    lVar11 = (uVar14 & 0xfffffff) << 4;
    lVar8 = (uVar13 + uVar14 & 0xfffffff) << 4;
    lVar9 = (uVar14 - uVar13 & 0xfffffff) << 4;
    lVar5 = ((longlong)(int)(uVar1 - 1) * (longlong)(int)(param_2 & 1) +
             (longlong)iVar10 * (longlong)(int)param_2 + (longlong)iVar12 * (longlong)(int)param_3 +
            (ulonglong)uVar2) - uVar13;
    lVar7 = (uVar13 & 0xfffffff) * 0x10;
    do {
      fVar4 = (float)((double)*(float *)((int)param_4 + (int)lVar11 + 0xc) + dVar15) * 255.0;
      iVar10 = (int)(*(float *)((uVar6 & 3) * 4 + ((param_2 & 3) * 8 + (param_3 & 3)) * 4 + iVar3) +
                    fVar4);
      if (*(int *)((int)param_1 + 0x5c) != 0) {
        iVar12 = (int)lVar9 + *(int *)((int)param_1 + 0x5c);
        fVar4 = (fVar4 - (float)(longlong)iVar10) * 0.003921569;
        *(float *)(iVar12 + 0x1c) = fVar4 * 0.1875 + *(float *)(iVar12 + 0x1c);
        iVar12 = (int)lVar11 + *(int *)((int)param_1 + 0x5c);
        *(float *)(iVar12 + 0x1c) = fVar4 * 0.3125 + *(float *)(iVar12 + 0x1c);
        iVar12 = (int)lVar8 + *(int *)((int)param_1 + 0x5c);
        *(float *)(iVar12 + 0x1c) = fVar4 * 0.0625 + *(float *)(iVar12 + 0x1c);
        dVar15 = (double)(fVar4 * 0.4375);
      }
      iVar12 = iVar10;
      if (0xfe < iVar10) {
        iVar12 = 0xff;
      }
      if (iVar12 < 1) {
        iVar10 = 0;
      }
      else if (0xfe < iVar10) {
        iVar10 = 0xff;
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + uVar13;
      *(undefined1 *)lVar5 = (char)iVar10;
      lVar11 = lVar11 + lVar7;
      lVar9 = lVar9 + lVar7;
      lVar8 = lVar8 + lVar7;
    } while (uVar6 < *(uint *)((int)param_1 + 0x68));
  }
  return;
}
