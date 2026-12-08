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

extern int fn_82F655D8();

void fn_82E94250(double param_1,int param_2,undefined8 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  
  iVar2 = *(int *)(param_2 + 0x7858);
  if (param_4 == iVar2) {
    return;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x7860);
  *(float *)(param_2 + 0x7860) = (float)param_1;
  *(int *)(param_2 + 0x7858) = param_4;
  *(undefined4 *)(param_2 + 0x7864) = uVar1;
  *(int *)(param_2 + 0x785c) = iVar2;
  if (*(int *)(param_2 + 0x7814) != 0) {
    if (((*(int *)(param_2 + 0x77e8) != 0) && (*(int *)(param_2 + 0x781c) != 0)) &&
       (*(int *)(param_2 + 0x77f0) != 0)) {
      dVar10 = (double)fn_82F655D8((double)(longlong)*(int *)(param_2 + 0x77d8) /
                                   (double)(longlong)*(int *)(param_2 + 0x77cc),
                                   *(double *)(param_2 + 0x77e0) - 1.0);
      *(float *)(param_2 + 0x7864) =
           (float)(dVar10 * (double)*(float *)(param_2 + 0x7864) +
                  (*(double *)(param_2 + 0x7830) - *(double *)(param_2 + 0x7838)) *
                  *(double *)(param_2 + 0x7850));
      goto LAB_82e943bc;
    }
    if ((*(int *)(param_2 + 0x7814) != 0) && (*(int *)(param_2 + 0x781c) != 0)) {
      *(float *)(param_2 + 0x7864) =
           (float)((*(double *)(param_2 + 0x7830) - *(double *)(param_2 + 0x7838)) *
                   *(double *)(param_2 + 0x7850) + (double)*(float *)(param_2 + 0x7864));
      goto LAB_82e943bc;
    }
  }
  if ((*(int *)(param_2 + 0x77e8) != 0) && (*(int *)(param_2 + 0x77f0) != 0)) {
    dVar10 = (double)fn_82F655D8((double)(longlong)*(int *)(param_2 + 0x77d8) /
                                 (double)(longlong)*(int *)(param_2 + 0x77cc),
                                 *(double *)(param_2 + 0x77e0) - 1.0);
    *(float *)(param_2 + 0x7864) = (float)(dVar10 * (double)*(float *)(param_2 + 0x7864));
  }
LAB_82e943bc:
  if (*(longlong *)(param_2 + 0x2e0) != 1) {
    iVar2 = *(int *)(param_2 + 0x7858);
    iVar3 = *(int *)(param_2 + 0x785c);
    if (iVar2 != iVar3) {
      fVar7 = (float)(longlong)iVar2;
      fVar8 = (float)(longlong)iVar3;
      fVar4 = fVar7 * fVar7 * *(float *)(param_2 + 0x7860);
      fVar6 = fVar8 * fVar8 * *(float *)(param_2 + 0x7864);
      fVar9 = (fVar4 - fVar6) / (float)(longlong)(iVar2 - iVar3);
      *(float *)(param_2 + 0x7868) = fVar9;
      fVar5 = -(fVar9 * fVar7 - fVar4);
      *(float *)(param_2 + 0x786c) = fVar5;
      if (fVar5 < 0.0) {
        *(undefined4 *)(param_2 + 0x786c) = 0;
        *(float *)(param_2 + 0x7868) =
             (fVar8 * *(float *)(param_2 + 0x7864) + fVar7 * *(float *)(param_2 + 0x7860)) * 0.5;
        return;
      }
      if (0.0 <= fVar9) {
        return;
      }
      *(undefined4 *)(param_2 + 0x7868) = 0;
      *(float *)(param_2 + 0x786c) = (fVar6 + fVar4) * 0.5;
      return;
    }
  }
  fVar4 = (float)(longlong)*(int *)(param_2 + 0x7858);
  fVar4 = (*(float *)(param_2 + 0x7860) * fVar4 * fVar4) /
          (float)(longlong)(*(int *)(param_2 + 0x7858) + 1);
  *(float *)(param_2 + 0x786c) = fVar4;
  *(float *)(param_2 + 0x7868) = fVar4;
  return;
}
