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

extern unsigned int DAT_831c6b9c;
extern void fn_82270AC0();
extern void fn_824651F0();
extern unsigned char fn_82465328();
extern void fn_82465390();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8246BE18(double param_1,int param_2)

{
  longlong lVar1;
  bool bVar2;
  uchar uVar3;
  uint uVar4;
  ulonglong uVar5;
  float *pfVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if (*(int *)(param_2 + 4) == 1) {
    if ((((*(int *)(param_2 + 0x3c) == 0) || (*(int *)(param_2 + 0x40) == 0)) ||
        (uVar3 = fn_82465328(*(void **)(param_2 + 8)), uVar3 != '\0')) &&
       (*(int *)(param_2 + 0x4c) == 0)) {
      uVar5 = 0;
      pfVar6 = (float *)(param_2 + 0x34);
      dVar9 = 0.49999999;
      dVar8 = 1.0;
      do {
        dVar7 = (double)(float)((double)*pfVar6 + param_1);
        *pfVar6 = (float)((double)*pfVar6 + param_1);
        if (pfVar6[2] == 0.0) {
          if ((float)(longlong)
                     ((double)(float)(dVar7 * (double)(float)(dVar8 / (double)DAT_831c6b9c)) - dVar9
                     ) !=
              (float)(longlong)
                     ((double)(float)((double)(float)(dVar7 - param_1) *
                                     (double)(float)(dVar8 / (double)DAT_831c6b9c)) - dVar9)) {
            uVar4 = (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c)) / 0x28 - 1;
            pfVar6[-2] = (float)(((int)pfVar6[-2] + 1U) - (((int)pfVar6[-2] + 1U) / uVar4) * uVar4);
          }
          lVar1 = -uVar5;
          if (pfVar6[-2] == *(float *)((int)((lVar1 + 0xcU & 0xffffffff) << 2) + param_2)) {
            bVar2 = true;
            if (*(int *)((int)((lVar1 + 0x10U & 0xffffffff) << 2) + param_2) == 0)
            goto LAB_8246bf84;
          }
          else {
LAB_8246bf84:
            bVar2 = false;
          }
          if ((((double)pfVar6[4] < dVar7) &&
              (uVar3 = fn_82465328(*(void **)(param_2 + 8)), uVar3 == '\0')) && (!bVar2)) {
            pfVar6[2] = 1.4013e-45;
            fn_824651F0(*(int *)(param_2 + 8),
                        (void *)((int)pfVar6[-2] * 0x28 + *(int *)(param_2 + 0x1c) + 0x20));
            fn_82465390(*(void **)(param_2 + 8),(void *)(param_2 + 0x60));
            fn_82270AC0((void *)(param_2 + 100));
            if (*(int *)((int)((lVar1 + 0x10U & 0xffffffff) << 2) + param_2) != 0) {
              fn_82465390(*(void **)(param_2 + 8),(void *)(param_2 + 0x5c));
            }
          }
        }
        uVar5 = uVar5 + 1;
        pfVar6 = pfVar6 + 1;
      } while ((uVar5 & 0xffffffff) < 2);
    }
    else if (*(int *)(param_2 + 4) != 2) {
      if (*(int *)(param_2 + 4) == 1) {
        fn_82465390(*(void **)(param_2 + 8),(void *)(param_2 + 0x5c));
      }
      *(undefined4 *)(param_2 + 4) = 2;
    }
  }
  return;
}
