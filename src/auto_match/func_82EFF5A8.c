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

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82EFF5A8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  uVar3 = param_2;
  if (999 < param_2) {
    uVar3 = 1000;
  }
  dVar6 = *(double *)(param_1 + 0x1ed0);
  *(undefined4 *)(param_1 + 0x1efc) = 2;
  *(int *)(param_1 + 0x1f44) = (int)((double)uVar3 * dVar6);
  if (20.0 < dVar6) {
    if (48.0 < dVar6) {
      if (105.0 < dVar6) {
        if (270.0 < dVar6) {
          if (460.0 < dVar6) {
            if (980.0 < dVar6) {
              if (*(int *)(param_1 + 0x1f78) != 0) {
                *(undefined4 *)(param_1 + 0x1f70) = 1;
              }
              uVar3 = *(uint *)(param_1 + 0x1ee0);
              if (0.00043402777777777775 <=
                  dVar6 / ((double)(longlong)*(int *)(param_1 + 0x560) *
                          *(double *)(param_1 + 0x1e08))) {
                *(undefined4 *)(param_1 + 0x2a0) = 1;
                *(undefined4 *)(param_1 + 0x1efc) = 1;
                iVar2 = 0x18 - (int)(((ulonglong)uVar3 + ((ulonglong)uVar3 & 0x7fffffff) * 2 &
                                     0xffffffff) << 2) / 100;
                goto LAB_82effab0;
              }
              *(undefined4 *)(param_1 + 0x2a0) = 2;
              iVar2 = 0x1a - (int)(((ulonglong)uVar3 + ((ulonglong)uVar3 & 0x3fffffff) * 4 &
                                   0xffffffff) << 1) / 100;
            }
            else {
              *(undefined4 *)(param_1 + 0x2a0) = 4;
              iVar2 = 0x1c - (*(int *)(param_1 + 0x1ee0) << 4) / 100;
            }
            *(undefined4 *)(param_1 + 0x1efc) = 2;
          }
          else {
            *(undefined4 *)(param_1 + 0x2a0) = 4;
            if (*(int *)(param_1 + 0x560) < 0x6301) {
              *(undefined4 *)(param_1 + 0x1efc) = 2;
              *(undefined4 *)(param_1 + 0x1ee4) = 0xe;
              goto LAB_82effab4;
            }
            iVar2 = *(int *)(param_1 + 0x1ee0);
            if (0x18c00 < *(int *)(param_1 + 0x560)) goto LAB_82eff9a8;
            iVar2 = 0x1c - (iVar2 << 4) / 100;
          }
        }
        else {
          if (*(int *)(param_1 + 0x560) < 0x6301) {
            *(undefined4 *)(param_1 + 0x2a0) = 4;
            *(undefined4 *)(param_1 + 0x1efc) = 2;
            *(undefined4 *)(param_1 + 0x1ee4) = 0x11;
            goto LAB_82effab4;
          }
          iVar2 = *(int *)(param_1 + 0x1ee0);
          if (*(int *)(param_1 + 0x560) < 0x18c01) {
            *(undefined4 *)(param_1 + 0x2a0) = 4;
            iVar2 = 0x1c - (iVar2 * 0x12) / 100;
          }
          else {
            *(undefined4 *)(param_1 + 0x2a0) = 6;
LAB_82eff9a8:
            iVar2 = 0x1e - (iVar2 * 0xe) / 100;
          }
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 0x560);
        if (iVar2 < 0x6301) {
          *(undefined4 *)(param_1 + 0x2a0) = 4;
          iVar2 = 0x18 - (*(int *)(param_1 + 0x1ee0) * 0xc) / 100;
        }
        else if (iVar2 < 0xa501) {
          *(undefined4 *)(param_1 + 0x2a0) = 4;
          iVar2 = 0x1c - (*(int *)(param_1 + 0x1ee0) * 0xe) / 100;
        }
        else {
          if (iVar2 < 0x18c01) {
            if (0x45 < *(int *)(param_1 + 0x1ee0)) {
              uVar3 = param_2;
              if (1999 < param_2) {
                uVar3 = 2000;
              }
              *(int *)(param_1 + 0x1f44) = (int)((double)uVar3 * dVar6);
            }
            *(undefined4 *)(param_1 + 0x2a0) = 6;
            *(int *)(param_1 + 0x1ee4) = 0x1e - (*(int *)(param_1 + 0x1ee0) << 4) / 100;
            goto LAB_82effab4;
          }
          *(undefined4 *)(param_1 + 0x2a0) = 10;
          iVar2 = 0x1e - (*(int *)(param_1 + 0x1ee0) * 0xc) / 100;
        }
      }
    }
    else {
      if (0x6300 < *(int *)(param_1 + 0x560)) {
        if (*(int *)(param_1 + 0x1ee0) < 0x60) {
          uVar3 = param_2;
          if (1999 < param_2) {
            uVar3 = 2000;
          }
          *(undefined4 *)(param_1 + 0x2a0) = 8;
          *(int *)(param_1 + 0x1ee4) = 0x1e - (*(int *)(param_1 + 0x1ee0) << 4) / 100;
          *(int *)(param_1 + 0x1f44) = (int)((double)uVar3 * dVar6);
        }
        else {
          *(undefined4 *)(param_1 + 0x2a0) = 4;
          *(undefined4 *)(param_1 + 0x1ee4) = 10;
          *(int *)(param_1 + 0x1f44) = (int)((double)param_2 * dVar6);
        }
        goto LAB_82effab4;
      }
      if (0x61 < *(int *)(param_1 + 0x1ee0)) {
        *(undefined4 *)(param_1 + 0x2a0) = 4;
        *(undefined4 *)(param_1 + 0x1ee4) = 10;
        *(int *)(param_1 + 0x1f44) = (int)((double)param_2 * dVar6);
        goto LAB_82effab4;
      }
      *(undefined4 *)(param_1 + 0x2a0) = 6;
      iVar2 = 0x1e - (*(int *)(param_1 + 0x1ee0) * 0x12) / 100;
    }
  }
  else if (*(int *)(param_1 + 0x560) < 0x6301) {
    iVar2 = *(int *)(param_1 + 0x1ee0);
    if (0x32 < iVar2) {
      if (iVar2 < 0x5f) {
        *(undefined4 *)(param_1 + 0x1efc) = 6;
        uVar3 = param_2;
        if (0x513 < param_2) {
          uVar3 = 0x514;
        }
        *(undefined4 *)(param_1 + 0x2a0) = 10;
        *(int *)(param_1 + 0x1ee4) = 0x12 - (iVar2 << 3) / 100;
        *(int *)(param_1 + 0x1f44) = (int)((double)uVar3 * dVar6);
      }
      else {
        *(undefined4 *)(param_1 + 0x1ee4) = 10;
        *(undefined4 *)(param_1 + 0x2a0) = 4;
        *(int *)(param_1 + 0x1f44) = (int)((double)param_2 * dVar6);
      }
      goto LAB_82effab4;
    }
    *(undefined4 *)(param_1 + 0x1efc) = 6;
    *(undefined4 *)(param_1 + 0x2a0) = 10;
    iVar2 = 0x1e - (iVar2 * 0x18) / 100;
  }
  else {
    if (0x18c00 < *(int *)(param_1 + 0x560)) {
      *(undefined4 *)(param_1 + 0x2a0) = 10;
      *(undefined4 *)(param_1 + 0x1efc) = 6;
      *(undefined4 *)(param_1 + 0x1ee4) = 0x1f;
      goto LAB_82effab4;
    }
    iVar2 = *(int *)(param_1 + 0x1ee0);
    if (0x5e < iVar2) {
      *(undefined4 *)(param_1 + 0x2a0) = 4;
      *(undefined4 *)(param_1 + 0x1efc) = 4;
      *(undefined4 *)(param_1 + 0x1ee4) = 10;
      *(int *)(param_1 + 0x1f44) = (int)((double)param_2 * dVar6);
      goto LAB_82effab4;
    }
    *(undefined4 *)(param_1 + 0x1efc) = 6;
    *(int *)(param_1 + 0x2a0) = 0x18 - (iVar2 * 0xe) / 100;
    iVar2 = 0x1f - (iVar2 * 0x12) / 100;
  }
LAB_82effab0:
  *(int *)(param_1 + 0x1ee4) = iVar2;
LAB_82effab4:
  if (((*(int *)(param_1 + 0x5254) == 1) || (*(int *)(param_1 + 0x5254) == 2)) &&
     (0x19 < *(int *)(param_1 + 0x1ee4))) {
    *(undefined4 *)(param_1 + 0x1ee4) = 0x19;
  }
  uVar4 = 2;
  if (0x59 < *(int *)(param_1 + 0x1ee0)) {
    uVar4 = 1;
  }
  *(undefined4 *)(param_1 + 0x1efc) = uVar4;
  *(int *)(param_1 + 0x1ee4) = 0x1e - (*(int *)(param_1 + 0x1ee0) * 0x1c) / 100;
  dVar9 = (double)param_2 * 0.5;
  if (1000.0 <= (double)param_2 * 0.5) {
    dVar9 = 1000.0;
  }
  iVar2 = (int)((double)param_2 * dVar6 * 0.15);
  iVar5 = (int)((double)(float)dVar9 * dVar6);
  if ((int)((double)(float)dVar9 * dVar6) <= iVar2) {
    iVar5 = iVar2;
  }
  *(int *)(param_1 + 0x1f44) = iVar5;
  if (*(int *)(param_1 + 0x1eb8) != 0) {
    uVar3 = param_2;
    if (999 < param_2) {
      uVar3 = 1000;
    }
    *(undefined4 *)(param_1 + 0x1efc) = 1;
    *(undefined4 *)(param_1 + 0x1ee4) = 0x1f;
    *(int *)(param_1 + 0x1f44) = (int)((double)uVar3 * dVar6);
  }
  if ((*(int *)(param_1 + 0x76c8) == 0) || (*(int *)(param_1 + 0x1dac) != 5)) {
    if (*(int *)(param_1 + 0x76cc) != 0) {
      if (999 < param_2) {
        param_2 = 1000;
      }
      *(int *)(param_1 + 0x1f44) = (int)((double)param_2 * dVar6);
    }
  }
  else {
    dVar8 = *(double *)(param_1 + 0x1ed8);
    dVar9 = dVar6;
    if (dVar8 <= dVar6 * 3.0) {
      if (dVar6 <= 40.0) {
        dVar7 = 1.2;
      }
      else {
        dVar7 = 1.5;
      }
      dVar9 = dVar8;
      if (dVar6 * dVar7 < dVar8) {
        dVar9 = dVar6 * dVar7;
      }
    }
    if (999 < param_2) {
      param_2 = 1000;
    }
    iVar2 = (int)((double)*(longlong *)(param_1 + 0x1e18) * dVar6 * 0.6);
    iVar5 = (int)((double)param_2 * dVar9);
    *(int *)(param_1 + 0x1f44) = iVar5;
    if (iVar2 <= iVar5) {
      iVar5 = iVar2;
    }
    *(int *)(param_1 + 0x1f44) = iVar5;
    dVar6 = (double)(longlong)iVar5 / (double)(longlong)*(int *)(param_1 + 0x560);
    if (dVar6 <= 2.0) {
      if (dVar6 <= 1.0) {
        if (dVar6 <= 0.6) {
          if (dVar6 <= 0.4) {
            if (dVar6 <= 0.3) {
              uVar4 = 0x12;
              if (dVar6 <= 0.2) {
                uVar4 = 0x16;
              }
              *(undefined4 *)(param_1 + 0x2a0) = uVar4;
            }
            else {
              *(undefined4 *)(param_1 + 0x2a0) = 0xe;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x2a0) = 10;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x2a0) = 6;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x2a0) = 4;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x2a0) = 2;
    }
    iVar2 = *(int *)(param_1 + 0x1ee4) + 0xe;
    *(int *)(param_1 + 0x1ee8) = *(int *)(param_1 + 0x1ee4);
    if (0x1e < iVar2) {
      iVar2 = 0x1e;
    }
    *(int *)(param_1 + 0x7710) = iVar2;
    if (*(int *)(param_1 + 0x2a0) < iVar2) {
      iVar2 = *(int *)(param_1 + 0x2a0);
    }
    *(int *)(param_1 + 0x2a0) = iVar2;
    if (iVar2 <= *(int *)(param_1 + 0x1efc)) {
      iVar2 = *(int *)(param_1 + 0x1efc);
    }
    *(int *)(param_1 + 0x2a0) = iVar2;
  }
  iVar5 = *(int *)(param_1 + 0x1ee4);
  iVar1 = *(int *)(param_1 + 0x2a0);
  *(double *)(param_1 + 0x2b0) = (double)(longlong)iVar1;
  *(int *)(param_1 + 0x2a4) = iVar1;
  *(double *)(param_1 + 0x1f68) = (double)(longlong)iVar1;
  *(int *)(param_1 + 0x1f74) = iVar5;
  *(int *)(param_1 + 0x1f5c) = iVar1;
  *(undefined4 *)(param_1 + 0x1f60) = *(undefined4 *)(param_1 + 0x590);
  *(int *)(param_1 + 0x1eec) = iVar5;
  iVar2 = (int)((double)(longlong)iVar5 * 0.6 + 0.5);
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  *(int *)(param_1 + 0x1ef4) = iVar2;
  *(int *)(param_1 + 0x1ef0) = iVar2;
  iVar2 = (int)(((double)(longlong)iVar2 + 1.0) * 0.5);
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  *(int *)(param_1 + 0x1ef8) = iVar2;
  *(int *)(param_1 + 0x1ee8) = iVar5;
  *(int *)(param_1 + 0x77b0) = iVar1;
  return;
}
