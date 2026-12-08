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

extern int ABS();
extern unsigned int DAT_821954d8;
extern int NAN();

/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_823419C0(double param_1,double param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auStack_50 [56];
  
  piVar2 = *(int **)(param_3 + 0xc);
  iVar7 = *(int *)(*(int *)(*(int *)(*piVar2 + 0x1a0) + 0xc) + 0x174);
  if (*(int *)(*(int *)(iVar7 + 0x5c) + 0x1d4) != -1) {
    iVar7 = *(int *)(iVar7 + 0x5c);
    piVar4 = *(int **)(*(int *)(iVar7 + 0x1d4) * 4 + *(int *)(iVar7 + 0x1c4));
    if (piVar4 != (int *)0x0) {
      iVar7 = (**(code **)(*piVar4 + 0x20))
                        ((double)**(float **)(*piVar2 + 0x1a0),auStack_50,piVar4,param_5,
                         *(undefined1 *)(*(float **)(*piVar2 + 0x1a0) + 0x11));
      dVar10 = (double)*(float *)(iVar7 + 4);
      dVar11 = 0.0;
      uVar6 = (uint)(byte)((param_1 < 0.0) << 2);
      dVar9 = (double)(float)(*(int **)(param_3 + 0xc))[0x12];
      if (*(float *)(&DAT_821954d8 + (uVar6 | (uint)NAN(param_1) << 2)) < 0.0) {
        param_1 = dVar11;
      }
      pfVar3 = *(float **)(**(int **)(param_3 + 0xc) + 0x1a0);
      fVar1 = (float)(param_1 - dVar9);
      if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar1 < 0.0) << 2) | (uint)NAN(fVar1) << 2)) <
          0.0) {
        dVar9 = param_1;
      }
      iVar8 = (**(code **)(*piVar4 + 0x20))
                        ((double)(float)(dVar9 * param_2 + (double)*pfVar3),auStack_50,piVar4,uVar6,
                         *(undefined1 *)(pfVar3 + 0x11));
      iVar7 = *(int *)(param_3 + 0xc);
      fVar1 = *(float *)(iVar7 + 0x44);
      fVar5 = (float)(dVar10 - (double)*(float *)(iVar8 + 4)) * 0.15915494;
      fVar5 = (float)(ABS((double)((fVar5 - (float)(longlong)fVar5) * 6.2831855)) / param_2) *
              *(float *)(iVar7 + 0x3c);
      dVar9 = (double)(fVar5 - -fVar1);
      if (*(float *)(&DAT_821954d8 +
                    ((uint)(byte)((dVar9 < dVar11) << 2) | (uint)(NAN(dVar9) || NAN(dVar11)) << 2))
          < 0.0) {
        fVar5 = -fVar1;
      }
      if (*(float *)(&DAT_821954d8 +
                    ((uint)(byte)(((double)(fVar5 - fVar1) < dVar11) << 2) |
                    (uint)(NAN((double)(fVar5 - fVar1)) || NAN(dVar11)) << 2)) < 0.0) {
        fVar1 = fVar5;
      }
      *(float *)(iVar7 + 0x4c) =
           (fVar1 - *(float *)(iVar7 + 0x4c)) * *(float *)(iVar7 + 0x40) + *(float *)(iVar7 + 0x4c);
      goto LAB_82341bb0;
    }
  }
  piVar2[0x13] = 0;
LAB_82341bb0:
  iVar7 = (*(int **)(param_3 + 0xc))[0x13];
  iVar8 = *(int *)(**(int **)(param_3 + 0xc) + 0x118);
  *(int *)(iVar8 + 0x348) = iVar7;
  *(int *)(iVar8 + 0x354) = iVar7;
  *(int *)(iVar8 + 0x360) = iVar7;
  *(int *)(iVar8 + 0x364) = iVar7;
  return;
}
