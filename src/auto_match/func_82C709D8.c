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

extern int fn_82C701B8();
extern int fn_82C70600();
extern int fn_82F64318();
extern int fn_82F643F8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

undefined8
fn_82C709D8(int *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,ulonglong param_5,
           ulonglong param_6,ulonglong param_7,ulonglong param_8)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 uVar6;
  uint uVar5;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  uint in_stack_00000054;
  uint in_stack_0000005c;
  
  if (((((((param_2 & 0xffffffff) == 0) || ((param_3 & 0xffffffff) == 0)) ||
        ((param_4 & 0xffffffff) == 0)) ||
       (((param_5 & 0xffffffff) == 0 || ((param_6 & 0xffffffff) == 0)))) ||
      (((param_7 & 0xffffffff) == 0 ||
       (((param_8 & 0xffffffff) == 0 || (uVar9 = (ulonglong)in_stack_00000054, uVar9 == 0)))))) ||
     (uVar11 = (ulonglong)in_stack_0000005c, uVar11 == 0)) {
    uVar4 = 0xfffffffffffffffd;
  }
  else {
    fVar1 = (float)param_1[0xd];
    if (fVar1 == 90.0) {
      memset(param_8,0,(longlong)param_1[1] * (longlong)*param_1);
      uVar5 = param_1[1] * *param_1;
      memset(uVar9,0x80,
             (longlong)((int)uVar5 >> 2) + (ulonglong)((int)uVar5 < 0 && (uVar5 & 3) != 0));
      uVar5 = param_1[1] * *param_1;
      memset(uVar11,0x80,
             (longlong)((int)uVar5 >> 2) + (ulonglong)((int)uVar5 < 0 && (uVar5 & 3) != 0));
      uVar4 = 0;
    }
    else {
      if (90.0 <= fVar1) {
        param_1[0xd] = (int)(fVar1 - 180.0);
        param_4 = param_7;
        param_3 = param_6;
        param_2 = param_5;
      }
      iVar2 = *param_1;
      dVar16 = (double)(float)param_1[0xe];
      dVar17 = 0.017453292519943295;
      dVar14 = (double)fn_82F64318((double)(float)param_1[0xd] * 0.017453292519943295);
      dVar15 = (double)(float)dVar14;
      dVar14 = (double)fn_82F643F8((double)(float)param_1[0xd] * dVar17);
      lVar12 = 0;
      uVar5 = 0;
      uVar6 = 0;
      uVar7 = 0;
      if (0 < *param_1) {
        iVar8 = 0;
        do {
          dVar17 = (double)(longlong)(int)(uVar7 - param_1[2]);
          fVar1 = (float)(dVar17 * dVar15 + (double)(float)((double)(float)dVar14 * dVar16));
          if (0.0 < fVar1) {
            dVar13 = (double)(1.0 / fVar1);
            *(int *)(iVar8 + param_1[0x10]) =
                 (int)((float)((double)(float)(dVar13 * dVar17) * dVar16 +
                              (double)(longlong)param_1[2]) + 0.5);
            iVar3 = *(int *)(iVar8 + param_1[0x10]);
            if ((iVar3 < 0) || (*param_1 <= iVar3)) {
              *(undefined4 *)(iVar8 + param_1[0x10]) = 0;
            }
            else {
              fVar1 = (float)(dVar13 * (double)(float)((double)(float)dVar14 * dVar16));
              iVar3 = param_1[0x11];
              uVar5 = 1 << (uVar7 & 7) & 0xffU | uVar5;
              if (fVar1 <= 2047.0) {
                if (-2047.0 <= fVar1) {
                  *(int *)(iVar3 + iVar8) = (int)(fVar1 * 1048576.0);
                }
                else {
                  *(undefined4 *)(iVar3 + iVar8) = 0x80000001;
                }
              }
              else {
                *(undefined4 *)(iVar3 + iVar8) = 0x7fffffff;
              }
            }
          }
          if ((uVar7 & 7) == 7) {
            *(char *)(((int)uVar7 >> 3) + param_1[0xf]) = (char)uVar5;
            uVar5 = 0;
          }
          uVar6 = (undefined1)uVar5;
          uVar7 = uVar7 + 1;
          iVar8 = iVar8 + 4;
        } while ((int)uVar7 < *param_1);
      }
      if ((uVar7 & 7) != 0) {
        *(undefined1 *)(((int)uVar7 >> 3) + param_1[0xf]) = uVar6;
      }
      lVar10 = 0;
      if (0 < param_1[1]) {
        do {
          param_8 = fn_82C701B8(param_8,param_2,param_1,lVar10);
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < param_1[1]);
      }
      if (0 < param_1[1]) {
        do {
          uVar9 = fn_82C70600(uVar9,param_3,uVar11,param_4,param_1,lVar12);
          lVar12 = lVar12 + 2;
          uVar11 = (longlong)(iVar2 >> 1) + uVar11;
        } while ((int)lVar12 < param_1[1]);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}
