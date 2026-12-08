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

extern int fn_82E36008();
extern unsigned int lbl_8323FE7C;
extern unsigned int lbl_8323FE80;
extern float lbl_8329F604;
extern float lbl_8329F608;

void fn_82E36390(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar5 = *param_1;
  dVar9 = 0.8999999761581421;
  dVar8 = 0.0010000000474974513;
  dVar10 = 0.4000000059604645;
  if ((2 < *(int *)(iVar5 + 0x3c)) && (2 < *(ushort *)(iVar5 + 0x22))) {
    iVar6 = param_1[0x1d74];
    if (iVar6 < 0x280) {
      if (iVar6 < 0x1b8) {
        if (iVar6 < 0x120) {
          if (iVar6 < 0xe0) {
            fVar2 = 8820.0;
            fVar1 = 13230.0;
          }
          else {
            fVar2 = 15435.0;
            fVar1 = 16500.0;
          }
        }
        else {
          fVar2 = 15435.0;
          fVar1 = 16500.0;
        }
      }
      else {
        fVar2 = 15435.0;
        fVar1 = 17000.0;
      }
    }
    else {
      fVar2 = 15435.0;
      fVar1 = (float)((double)(longlong)*(int *)(iVar5 + 0x50) * 0.5);
    }
    param_1[0x1d78] = 1;
    dVar11 = 0.5;
    if (iVar6 < 0xe0) {
      dVar11 = dVar10;
    }
    param_1[0x1d85] = (int)(float)dVar11;
    if (iVar6 < 0xe0) {
      iVar3 = 0x3d75c28f;
    }
    else {
      iVar3 = 0x3d0f5c29;
    }
    param_1[0x1d84] = iVar3;
    param_1[0x1d86] = (int)((fVar2 * 2.0) / (float)(longlong)*(int *)(iVar5 + 0x50));
    param_1[0x1d87] = (int)((fVar1 * 2.0) / (float)(longlong)*(int *)(iVar5 + 0x50));
    if ((((2 < *(int *)(iVar5 + 0x3c)) && (param_1[5] == 0)) && (*(short *)(iVar5 + 0x22) == 6)) &&
       ((iVar6 < 0x81 && ((*(int *)(iVar5 + 0x68) == 0x3f || (*(int *)(iVar5 + 0x68) == 0x60f))))))
    {
      param_1[0x1d87] = (int)((float)param_1[0x1d86] + 0.1);
    }
    dVar11 = (double)(float)param_1[0x1d87];
    if (1.0 < dVar11) {
      dVar11 = 1.0;
    }
    param_1[0x1d87] = (int)(float)dVar11;
    dVar7 = 1.0;
    if ((double)(float)param_1[0x1d86] <= 1.0) {
      dVar7 = (double)(float)param_1[0x1d86];
    }
    param_1[0x1d86] = (int)(float)dVar7;
    if ((dVar11 <= dVar7) && (0.0010000000474974513 < dVar7)) {
      param_1[0x1d86] = (int)(float)(dVar11 - 0.0010000000474974513);
    }
    goto LAB_82e36b10;
  }
  iVar6 = *(int *)(iVar5 + 0x50);
  if (iVar6 < 0xac44) {
    if (iVar6 == 32000) {
      if (*(float *)(iVar5 + 0x30) <= 1.21) {
        if (*(float *)(iVar5 + 0x30) <= 0.81) {
          param_1[0x1d85] = 0x3ecccccd;
          param_1[0x1d78] = 1;
          param_1[0x1d84] = 0x3dcccccd;
          param_1[0x1d86] = 0x3f200000;
          param_1[0x1d87] = 0x3f300000;
        }
        else {
          param_1[0x1d78] = 1;
          sVar4 = *(short *)(iVar5 + 0x22);
          param_1[0x1d85] = 0x3ecccccd;
          if (sVar4 == 1) {
            param_1[0x1d84] = 0x3db851ec;
            param_1[0x1d86] = 0x3f0ccccd;
            param_1[0x1d87] = 0x3f266666;
          }
          else {
            param_1[0x1d84] = 0x3db851ec;
            if (param_1[5] == 0) {
              param_1[0x1d86] = 0x3f0ccccd;
              param_1[0x1d87] = 0x3f533333;
            }
            else {
              param_1[0x1d87] = 0x3f666666;
              param_1[0x1d86] = 0x3f333333;
            }
          }
        }
      }
      else {
        param_1[0x1d85] = 0x3ecccccd;
        param_1[0x1d78] = 1;
        param_1[0x1d84] = 0x3db851ec;
        param_1[0x1d86] = 0x3f400000;
        param_1[0x1d87] = 0x3f800000;
      }
      goto LAB_82e36b10;
    }
    if (iVar6 == 0x5622) {
      fVar1 = *(float *)(iVar5 + 0x30);
      param_1[0x1d85] = 0x3ecccccd;
      if (fVar1 <= 1.75) {
        if (fVar1 <= 0.73) {
          param_1[0x1d87] = 0x3f3ae148;
          param_1[0x1d84] = 0x3c23d70a;
          param_1[0x1d78] = 1;
          param_1[0x1d86] = 0x3f3851ec;
        }
        else {
          param_1[0x1d84] = 0x3c23d70a;
          param_1[0x1d78] = 1;
          param_1[0x1d86] = 0x3f47ae14;
          param_1[0x1d87] = 0x3f4ccccd;
        }
      }
      else {
        param_1[0x1d78] = 1;
        param_1[0x1d84] = 0x3db851ec;
        param_1[0x1d86] = 0x3f4ccccd;
        param_1[0x1d87] = 0x3f800000;
      }
      goto LAB_82e36b10;
    }
    if ((iVar6 == 16000) && (2 < *(int *)(iVar5 + 0x3c))) {
      param_1[0x1d87] = 0x3f666666;
      param_1[0x1d78] = 1;
      param_1[0x1d85] = 0x3f000000;
      param_1[0x1d84] = 0x3e4ccccd;
      param_1[0x1d86] = 0x3f400000;
      goto LAB_82e36b10;
    }
    if (iVar6 == 0x2b11) {
      param_1[0x1d78] = 1;
      param_1[0x1d85] = 0x3f000000;
      param_1[0x1d84] = 0x3d4ccccd;
      param_1[0x1d86] = 0x3f400000;
      param_1[0x1d87] = 0x3f63d70a;
      goto LAB_82e36b10;
    }
    if (iVar6 == 8000) {
      param_1[0x1d78] = 1;
      param_1[0x1d85] = 0x3f000000;
      param_1[0x1d84] = 0x3d4ccccd;
      param_1[0x1d86] = 0x3f4ccccd;
      param_1[0x1d87] = 0x3f63d70a;
      goto LAB_82e36b10;
    }
  }
  else {
    fVar1 = *(float *)(iVar5 + 0x30);
    if (fVar1 <= 3.49) {
      if (fVar1 <= 2.33) {
        if (fVar1 <= 1.77) {
          if (fVar1 <= 1.46) {
            if (fVar1 <= 1.17) {
              param_1[0x1d85] = 0x3ecccccd;
              if (fVar1 <= 0.88) {
                param_1[0x1d84] = 0x3d75c28f;
                if (fVar1 <= 0.59) {
                  param_1[0x1d78] = 1;
                  param_1[0x1d86] = 0x3ec28f5c;
                  param_1[0x1d87] = 0x3ec7ae14;
                  fVar1 = 16758.0 / (float)(longlong)*(int *)(iVar5 + 0x50);
                  param_1[0x1d86] = (int)fVar1;
                  param_1[0x1d87] =
                       (int)((fVar1 * 44100.0) / (float)(longlong)*(int *)(iVar5 + 0x50));
                }
                else {
                  param_1[0x1d78] = 1;
                  param_1[0x1d86] = 0x3f07ae14;
                  param_1[0x1d87] = 0x3f0ccccd;
                  param_1[0x1d86] = (int)(23372.998 / (float)(longlong)*(int *)(iVar5 + 0x50));
                  param_1[0x1d87] = (int)(24255.0 / (float)(longlong)*(int *)(iVar5 + 0x50));
                }
              }
              else {
                param_1[0x1d78] = 1;
                param_1[0x1d84] = 0x3d75c28f;
                if (param_1[5] == 0) {
                  param_1[0x1d86] = 0x3f051eb8;
                  param_1[0x1d87] = 0x3f147ae1;
                }
                else {
                  param_1[0x1d86] = 0x3f000000;
                  param_1[0x1d87] = 0x3f19999a;
                }
              }
            }
            else {
              param_1[0x1d78] = 1;
              param_1[0x1d85] = 0x3eb33333;
              param_1[0x1d84] = 0x3d75c28f;
              param_1[0x1d86] = 0x3f000000;
              param_1[0x1d87] = 0x3f19999a;
            }
          }
          else {
            param_1[0x1d78] = 1;
            param_1[0x1d85] = 0x3e99999a;
            param_1[0x1d84] = 0x3d4ccccd;
            param_1[0x1d86] = 0x3f19999a;
            param_1[0x1d87] = 0x3f333333;
          }
        }
        else {
          param_1[0x1d78] = 1;
          param_1[0x1d85] = 0x3f000000;
          param_1[0x1d84] = 0x3d0f5c29;
          param_1[0x1d86] = 0x3f2ccccd;
          param_1[0x1d87] = 0x3f39999a;
        }
      }
      else {
        param_1[0x1d78] = 1;
        param_1[0x1d85] = 0x3e99999a;
        param_1[0x1d84] = 0x3d0f5c29;
        param_1[0x1d86] = 0x3f3851ec;
        param_1[0x1d87] = 0x3f59999a;
      }
      goto LAB_82e36b10;
    }
  }
  param_1[0x1d78] = 0;
LAB_82e36b10:
  iVar5 = fn_82E36008();
  *(undefined4 *)(iVar5 + 0x7620) = 0x3fb33333;
  if (((*(int *)(iVar5 + 0x75e0) != 0) && (*(int *)(iVar5 + 0x14) == 0)) &&
     (1 < *(int *)(iVar5 + 0x7624))) {
    iVar6 = *(int *)(iVar5 + 0x10834) * *(int *)(iVar5 + 0x7624);
    if (iVar6 < 10) {
      dVar9 = (double)(float)((double)*(float *)(iVar5 + 0x7618) * dVar9);
      if (dVar9 <= dVar10) {
        dVar9 = dVar10;
      }
      *(float *)(iVar5 + 0x7618) = (float)dVar9;
      dVar9 = (double)(*(float *)(iVar5 + 0x761c) * 0.95);
      if (dVar9 <= dVar10) {
        dVar9 = dVar10;
      }
      *(float *)(iVar5 + 0x761c) = (float)dVar9;
    }
    else if (iVar6 < 0x14) {
      dVar9 = (double)(float)((double)*(float *)(iVar5 + 0x7618) * dVar9);
      if (dVar9 <= dVar10) {
        dVar9 = dVar10;
      }
      *(float *)(iVar5 + 0x7618) = (float)dVar9;
    }
  }
  if (((double)*(float *)(iVar5 + 0x761c) <= (double)*(float *)(iVar5 + 0x7618)) &&
     (dVar8 < (double)*(float *)(iVar5 + 0x7618))) {
    *(float *)(iVar5 + 0x7618) = (float)((double)*(float *)(iVar5 + 0x761c) - dVar8);
  }
  if (*(int *)(iVar5 + 0x75e0) != 0) {
    if (lbl_8323FE7C != 0) {
      *(undefined4 *)(iVar5 + 0x7618) = lbl_8329F608;
    }
    if (lbl_8323FE80 != 0) {
      *(undefined4 *)(iVar5 + 0x761c) = lbl_8329F604;
    }
  }
  return;
}
