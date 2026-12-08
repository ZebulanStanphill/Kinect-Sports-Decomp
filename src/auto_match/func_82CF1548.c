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

extern void fn_82CE5410();
extern int fn_82CE63B0();
extern int fn_82CF12D0();

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_82CF1548(double param_1,double param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,longlong param_6,int *param_7,int param_8)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  iVar4 = (int)param_3;
  iVar2 = **(int **)(iVar4 + 0x30);
  dVar10 = 0.0;
  uVar7 = 0;
  iVar3 = (*(int **)(iVar4 + 0x30))[*(int *)(iVar4 + 0x34) + -1];
  dVar9 = *(double *)(iVar2 + 0x40) - param_1;
  uVar5 = param_3;
  if ((int)param_6 != 0) {
    do {
      if (dVar9 <= dVar10) break;
      dVar10 = param_2 + dVar10;
      fn_82CE5410();
      if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
                    /* WARNING: Subroutine does not return */
        fn_82CE63B0(*(undefined4 *)((int)uVar5 + 0x10),param_7,4);
      }
      param_6 = param_6 + -1;
      *(undefined4 *)(param_7[1] * 4 + *param_7) = 0;
      param_7[1] = param_7[1] + 1;
    } while (param_6 != 0);
  }
  dVar9 = *(double *)(iVar3 + 0x40);
  dVar8 = *(double *)(iVar2 + 0x40);
  fVar1 = *(float *)(param_8 * 4 + iVar3);
  *(double *)(iVar4 + 0x40) = dVar8;
  dVar9 = ((double)fVar1 + dVar9) - param_1;
  *(float *)(param_8 * 4 + iVar4) = (float)(((param_1 + dVar9) - dVar8) + 1.0);
  if ((int)param_6 != 0) {
    do {
      if (dVar9 <= dVar10) {
        return;
      }
      uVar7 = fn_82CF12D0(param_1 + dVar10,param_3,uVar7);
      if ((uVar7 & 0xffffffff) != 0) {
        uVar6 = uVar7;
        fn_82CE5410();
        if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
                    /* WARNING: Subroutine does not return */
          fn_82CE63B0(*(undefined4 *)((int)uVar6 + 0x10),param_7,4);
        }
        *(int *)(param_7[1] * 4 + *param_7) = (int)uVar7;
        param_7[1] = param_7[1] + 1;
      }
      param_6 = param_6 + -1;
      dVar10 = param_2 + dVar10;
    } while (param_6 != 0);
  }
  return;
}
