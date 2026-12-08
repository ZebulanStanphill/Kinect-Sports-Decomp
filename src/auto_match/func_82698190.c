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

extern void fn_82681898();
extern void fn_826944C8();
extern unsigned char fn_826951A0();
extern __int64 fn_826953D8();
extern int fn_826959C8();
extern int fn_82696D38();
extern int fn_826972E0();
extern int fn_82697610();
extern int fn_826979D0();

/* WARNING: Inlined function: __savegprlr_29 */

ulonglong fn_82698190(byte *param_1,undefined8 param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  uchar uVar8;
  ulonglong uVar6;
  byte *pbVar7;
  void *pvVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  longlong alStack_b0 [2];
  byte abStack_a0 [16];
  byte abStack_90 [16];
  byte abStack_80 [16];
  byte abStack_70 [16];
  byte abStack_60 [8];
  undefined8 uStack_58;
  byte abStack_50 [16];
  byte abStack_40 [8];
  undefined8 uStack_38;
  byte abStack_30 [8];
  undefined8 uStack_28;
  
  bVar1 = *param_1;
  if ((bVar1 == 0) || (bVar3 = false, bVar1 == 10)) {
    bVar3 = true;
  }
  if ((bVar3) || (iVar11 = 0, bVar1 == 1)) {
    iVar11 = 1;
  }
  bVar2 = *param_3;
  if ((bVar2 == 0) || (bVar3 = false, bVar2 == 10)) {
    bVar3 = true;
  }
  if ((bVar3) || (iVar10 = 0, bVar2 == 1)) {
    iVar10 = 1;
  }
  if ((iVar11 == 0) && (iVar10 == 0)) {
    if (bVar1 == 2) {
      uStack_28 = fn_826972E0(param_1,param_2);
      abStack_30[0] = 3;
      uVar6 = fn_82698190(abStack_30,param_2,param_3);
      if (abStack_30[0] < 5) {
        return uVar6;
      }
      pbVar7 = abStack_30;
    }
    else if (bVar1 == 3) {
      if (bVar2 == 2) {
LAB_8269863c:
        dVar13 = (double)fn_826972E0(param_3,param_2);
        dVar12 = *(double *)(param_1 + 8);
        if ((((ulonglong)dVar12 & 0x7ff0000000000000) != 0x7ff0000000000000) ||
           (bVar3 = true, ((ulonglong)dVar12 & 0xfffffffffffff) == 0)) {
          bVar3 = false;
        }
        if (bVar3) {
          if ((((ulonglong)dVar13 & 0x7ff0000000000000) != 0x7ff0000000000000) ||
             (bVar3 = true, ((ulonglong)dVar13 & 0xfffffffffffff) == 0)) {
            bVar3 = false;
          }
          if (bVar3) {
            return 1;
          }
        }
        if ((((ulonglong)dVar12 & 0x7ff0000000000000) != 0x7ff0000000000000) ||
           (bVar3 = true, ((ulonglong)dVar12 & 0xfffffffffffff) == 0)) {
          bVar3 = false;
        }
        if (!bVar3) {
          if ((((ulonglong)dVar13 & 0x7ff0000000000000) != 0x7ff0000000000000) ||
             (bVar3 = true, ((ulonglong)dVar13 & 0xfffffffffffff) == 0)) {
            bVar3 = false;
          }
          if (!bVar3) {
            return (ulonglong)(dVar12 == dVar13);
          }
        }
        return 0;
      }
      if ((bVar2 == 8) || (bVar3 = false, bVar2 == 0xb)) {
        bVar3 = true;
      }
      if ((!bVar3) && (bVar2 != 6)) goto LAB_8269863c;
      fn_826979D0(abStack_a0,param_3,param_2,0);
      uVar8 = fn_826951A0(abStack_a0);
      if (uVar8 == '\0') {
        if (abStack_a0[0] < 5) {
          return 0;
        }
        pbVar7 = abStack_a0;
        goto LAB_82698504;
      }
      uVar6 = fn_82698190(param_1,param_2,abStack_a0);
      if (abStack_a0[0] < 5) {
        return uVar6;
      }
      pbVar7 = abStack_a0;
    }
    else {
      pvVar9 = (void *)param_2;
      if (bVar1 == 4) {
        if (bVar2 != 3) {
          if (bVar2 != 2) {
            if ((bVar2 == 8) || (bVar3 = false, bVar2 == 0xb)) {
              bVar3 = true;
            }
            if ((bVar3) || (bVar2 == 6)) {
              fn_826979D0(abStack_90,param_3,param_2,0);
              uVar8 = fn_826951A0(abStack_90);
              if (uVar8 == '\0') {
                if (abStack_90[0] < 5) {
                  return 0;
                }
                pbVar7 = abStack_90;
                goto LAB_82698504;
              }
              uVar6 = fn_82698190(param_1,param_2,abStack_90);
              if (abStack_90[0] < 5) {
                return uVar6;
              }
              pbVar7 = abStack_90;
              goto LAB_826983cc;
            }
          }
          iVar10 = fn_82697610(param_3,pvVar9);
          iVar10 = iVar10 - *(int *)(param_1 + 8);
          goto LAB_826987fc;
        }
        alStack_b0[0] = (longlong)*(int *)(param_1 + 8);
        abStack_50[0] = 0;
        fn_82681898(abStack_50,(double)alStack_b0[0]);
        uVar6 = fn_82698190(abStack_50,param_2,param_3);
        if (abStack_50[0] < 5) {
          return uVar6;
        }
        pbVar7 = abStack_50;
      }
      else if (bVar1 == 5) {
        if ((bVar2 == 3) || (bVar3 = false, bVar2 == 4)) {
          bVar3 = true;
        }
        if (bVar3) {
          uStack_58 = fn_826972E0(param_1,param_2);
          abStack_60[0] = 3;
          uVar6 = fn_82698190(abStack_60,param_2,param_3);
          if (abStack_60[0] < 5) {
            return uVar6;
          }
          pbVar7 = abStack_60;
        }
        else if (bVar2 == 2) {
          uStack_38 = fn_826972E0(param_3,param_2);
          abStack_40[0] = 3;
          uVar6 = fn_82698190(param_1,param_2,abStack_40);
          if (abStack_40[0] < 5) {
            return uVar6;
          }
          pbVar7 = abStack_40;
        }
        else {
          if ((bVar2 == 8) || (bVar3 = false, bVar2 == 0xb)) {
            bVar3 = true;
          }
          if ((!bVar3) && (bVar2 != 6)) {
            fn_82696D38(alStack_b0,param_3,param_2,0xffffffffffffffff,0);
            iVar11 = *(int *)(param_1 + 4);
            iVar10 = *(int *)(iVar11 + 8);
            *(int *)(iVar11 + 8) = iVar10;
            if (iVar10 == 0) {
              fn_826944C8(iVar11);
            }
            lVar4 = (ulonglong)*(uint *)((*((unsigned int *)(&(alStack_b0[0])) + 0)) + 8) - 1;
            *(int *)((*((unsigned int *)(&(alStack_b0[0])) + 0)) + 8) = (int)lVar4;
            if (lVar4 == 0) {
              fn_826944C8((*((unsigned int *)(&(alStack_b0[0])) + 0)));
              return (ulonglong)((*((unsigned int *)(&(alStack_b0[0])) + 0)) == iVar11);
            }
            return (ulonglong)((*((unsigned int *)(&(alStack_b0[0])) + 0)) == iVar11);
          }
          fn_826979D0(abStack_80,param_3,param_2,0);
          uVar8 = fn_826951A0(abStack_80);
          if (uVar8 == '\0') {
            if (abStack_80[0] < 5) {
              return 0;
            }
            pbVar7 = abStack_80;
            goto LAB_82698504;
          }
          uVar6 = fn_82698190(param_1,param_2,abStack_80);
          if (abStack_80[0] < 5) {
            return uVar6;
          }
          pbVar7 = abStack_80;
        }
      }
      else {
        if (bVar1 != 6) {
          if (bVar1 == 7) {
            if (bVar2 != 7) {
              return 0;
            }
            iVar11 = *(int *)(param_1 + 4);
            if ((iVar11 != 0) && (*(int *)(param_3 + 4) != 0)) {
              lVar4 = fn_826953D8((int)param_3,(int)pvVar9);
              lVar5 = fn_826953D8((int)param_1,(int)pvVar9);
              iVar11 = *(int *)lVar5;
              iVar10 = *(int *)lVar4;
              goto LAB_826987f8;
            }
            goto LAB_826982f4;
          }
          if (bVar1 == 8) goto LAB_826982b0;
          iVar10 = (uint)bVar2 - (uint)bVar1;
          goto LAB_826987fc;
        }
LAB_826982b0:
        if ((bVar2 == 3) || (bVar3 = false, bVar2 == 4)) {
          bVar3 = true;
        }
        if (((!bVar3) && (bVar2 != 5)) && (bVar2 != 2)) {
          if ((bVar1 != 6) || (bVar2 != 6)) {
            if (bVar1 != 8) {
              return 0;
            }
            if (bVar2 != 8) {
              return 0;
            }
          }
          iVar11 = *(int *)(param_1 + 4);
LAB_826982f4:
          iVar10 = *(int *)(param_3 + 4);
          goto LAB_826987f8;
        }
        fn_826979D0(abStack_70,param_1,param_2,0);
        uVar8 = fn_826951A0(abStack_70);
        if (uVar8 == '\0') {
          if (abStack_70[0] < 5) {
            return 0;
          }
          pbVar7 = abStack_70;
LAB_82698504:
          fn_826959C8(pbVar7);
          return 0;
        }
        uVar6 = fn_82698190(abStack_70,param_2,param_3);
        if (abStack_70[0] < 5) {
          return uVar6;
        }
        pbVar7 = abStack_70;
      }
    }
LAB_826983cc:
    fn_826959C8(pbVar7);
  }
  else {
LAB_826987f8:
    iVar10 = iVar10 - iVar11;
LAB_826987fc:
    uVar6 = (ulonglong)(iVar10 == 0);
  }
  return uVar6;
}
