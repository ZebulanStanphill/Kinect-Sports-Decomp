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

extern void fn_827B4730();

/* WARNING: Inlined function: __savegprlr_26 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_827B47E0(double param_1,double param_2,double param_3,double param_4,void *param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  int in_r9;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  double dVar7;
  
  uVar4 = 0;
  if (*(int *)(param_6 + 0x18) != 0) {
    dVar7 = 256.0;
    do {
      piVar6 = (int *)(*(int *)((uVar4 >> 4 & 0xffffffc) + *(int *)(param_6 + 0x24)) +
                      (uVar4 & 0x3f) * 0x18);
      iVar2 = piVar6[3];
      if (iVar2 != piVar6[4]) {
        if (in_r9 < 0) {
          if (-1 < iVar2) goto LAB_827b486c;
LAB_827b4938:
          if (-1 < in_r9) goto LAB_827b4940;
LAB_827b4954:
          if (piVar6[4] < 0) goto LAB_827b4a30;
        }
        else {
          if (iVar2 == in_r9) {
LAB_827b486c:
            uVar5 = 1;
            uVar3 = piVar6[2];
            iVar2 = (int)((double)(float)((double)*(float *)(*(int *)((uVar3 >> 6 & 0x3fffffc) +
                                                                     *(int *)(*piVar6 + 0x14)) +
                                                            (uVar3 & 0xff) * 8) * param_1 + param_3)
                         * dVar7);
            iVar1 = (int)((double)(float)((double)*(float *)(*(int *)((uVar3 >> 6 & 0x3fffffc) +
                                                                     *(int *)(*piVar6 + 0x14)) +
                                                             (uVar3 & 0xff) * 8 + 4) * param_2 +
                                         param_4) * dVar7);
            *(int *)((int)param_5 + 100) = iVar2;
            *(int *)((int)param_5 + 0x5c) = iVar2;
            *(int *)((int)param_5 + 0x68) = iVar1;
            *(int *)((int)param_5 + 0x60) = iVar1;
            if (1 < (uint)piVar6[1]) {
              do {
                uVar3 = piVar6[2] + uVar5;
                fn_827B4730(param_5,(float)((double)*(float *)(*(int *)((uVar3 >> 6 & 0x3fffffc) +
                                                                       *(int *)(*piVar6 + 0x14)) +
                                                              (uVar3 * 8 & 0x7f8)) * param_1 +
                                           param_3),
                            (float)((double)*(float *)(*(int *)((uVar3 >> 6 & 0x3fffffc) +
                                                               *(int *)(*piVar6 + 0x14)) +
                                                       (uVar3 * 8 & 0x7f8) + 4) * param_2 + param_4)
                           );
                uVar5 = uVar5 + 1;
              } while (uVar5 < (uint)piVar6[1]);
            }
            goto LAB_827b4938;
          }
LAB_827b4940:
          if (piVar6[4] != in_r9) {
            if (-1 < in_r9) goto LAB_827b4a30;
            goto LAB_827b4954;
          }
        }
        uVar3 = (piVar6[2] + piVar6[1]) - 1;
        iVar2 = (int)((double)(float)((double)*(float *)(*(int *)((uVar3 >> 6 & 0x3fffffc) +
                                                                 *(int *)(*piVar6 + 0x14)) +
                                                         (uVar3 * 8 & 0x7f8) + 4) * param_2 +
                                     param_4) * dVar7);
        iVar1 = (int)((double)(float)((double)*(float *)(*(int *)((uVar3 >> 6 & 0x3fffffc) +
                                                                 *(int *)(*piVar6 + 0x14)) +
                                                        (uVar3 * 8 & 0x7f8)) * param_1 + param_3) *
                     dVar7);
        *(int *)((int)param_5 + 100) = iVar1;
        *(int *)((int)param_5 + 0x5c) = iVar1;
        *(int *)((int)param_5 + 0x68) = iVar2;
        *(int *)((int)param_5 + 0x60) = iVar2;
        for (uVar3 = piVar6[1]; 1 < uVar3; uVar3 = uVar3 - 1) {
          uVar5 = (piVar6[2] + uVar3) - 2;
          fn_827B4730(param_5,(float)((double)*(float *)(*(int *)((uVar5 >> 6 & 0x3fffffc) +
                                                                 *(int *)(*piVar6 + 0x14)) +
                                                        (uVar5 * 8 & 0x7f8)) * param_1 + param_3),
                      (float)((double)*(float *)(*(int *)((uVar5 >> 6 & 0x3fffffc) +
                                                         *(int *)(*piVar6 + 0x14)) +
                                                 (uVar5 * 8 & 0x7f8) + 4) * param_2 + param_4));
        }
      }
LAB_827b4a30:
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_6 + 0x18));
  }
  return;
}
