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

extern int fn_82D085B0();
extern int fn_82D08868();

/* WARNING: Inlined function: __savegprlr_25 */

double fn_82D089E0(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,longlong param_8)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auStack_70 [48];
  
  dVar9 = 0.0;
  dVar5 = dVar9;
  dVar6 = dVar9;
  dVar3 = (double)fn_82D085B0();
  fn_82D08868(param_1,param_5,param_7);
  dVar4 = (double)fn_82D085B0(param_2,param_3,param_4,auStack_70);
  iVar1 = 0;
  dVar8 = 0.5;
  iVar2 = (int)param_8;
  dVar7 = param_1;
  if (dVar3 <= dVar4) {
    dVar5 = dVar4;
    if (0 < iVar2) {
      do {
        dVar7 = (double)(float)(dVar7 * dVar8);
        fn_82D08868(dVar7,param_5,param_7);
        dVar6 = (double)fn_82D085B0(param_2,param_3,param_4,auStack_70);
        if ((dVar6 < dVar3) && (dVar6 < dVar4)) break;
        if (iVar1 == iVar2 + -1) goto LAB_82d08c34;
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
  }
  else {
    dVar6 = dVar4;
    if (0 < iVar2) {
      dVar10 = 1.2000000476837158;
      do {
        param_1 = (double)(float)(dVar7 * dVar10);
        fn_82D08868(param_1,param_5,param_7);
        dVar5 = (double)fn_82D085B0(param_2,param_3,param_4,auStack_70);
        dVar6 = dVar4;
        if (dVar4 < dVar5) break;
        if (iVar1 == iVar2 + -1) {
          return param_1;
        }
        iVar1 = iVar1 + 1;
        dVar4 = dVar5;
        dVar6 = dVar5;
        dVar7 = param_1;
      } while (iVar1 < iVar2);
    }
  }
  if ((((dVar7 < dVar9) || (param_1 < dVar7)) || (dVar3 < dVar6)) || (dVar5 < dVar6)) {
LAB_82d08c34:
    dVar7 = -1.0;
  }
  else {
    dVar5 = (double)(float)(dVar8 * 0.7639319896697998);
    if (0 < iVar2) {
      do {
        if ((double)(float)(dVar7 - dVar9) <= (double)(float)(param_1 - dVar7)) {
          dVar10 = (double)(float)((double)(float)(param_1 - dVar7) * dVar5 + dVar7);
          fn_82D08868(dVar10,param_5,param_7);
          dVar8 = (double)fn_82D085B0(param_2,param_3,param_4,auStack_70);
          dVar4 = dVar9;
          dVar3 = dVar10;
          if (dVar8 < dVar6) {
            dVar4 = dVar7;
            dVar3 = param_1;
            dVar6 = dVar8;
            dVar7 = dVar10;
          }
        }
        else {
          dVar10 = -(double)(float)((double)(float)(dVar7 - dVar9) * dVar5 - dVar7);
          fn_82D08868(dVar10,param_5,param_7);
          dVar8 = (double)fn_82D085B0(param_2,param_3,param_4,auStack_70);
          dVar4 = dVar10;
          dVar3 = param_1;
          if (dVar8 < dVar6) {
            dVar4 = dVar9;
            dVar3 = dVar7;
            dVar6 = dVar8;
            dVar7 = dVar10;
          }
        }
        param_8 = param_8 + -1;
        dVar9 = dVar4;
        param_1 = dVar3;
      } while (param_8 != 0);
    }
  }
  return dVar7;
}
