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

extern int fn_824AA7E8();
extern void fn_8255A868();

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Inlined function: __savefpr_25 */
/* WARNING: Inlined function: __restfpr_25 */

float * fn_824AA530(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float *pfVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  int iStack_e0;
  uint uStack_dc;
  uint auStack_d8 [2];
  ulonglong uStack_d0;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined1 auStack_90 [80];
  
  (**(code **)*param_2)(param_2,auStack_d8,&uStack_dc);
  uVar3 = (ulonglong)uStack_dc - 5;
  uVar5 = (ulonglong)auStack_d8[0];
  if ((int)auStack_d8[0] < (int)uVar3) {
    uVar5 = uVar3;
  }
  if ((uVar5 & 0xffffffff) == (ulonglong)uStack_dc) {
    param_1[1] = 0.0;
    param_1[2] = 0.0;
  }
  else {
    uVar4 = 0;
    fStack_c0 = (float)0;
    fStack_bc = 0.0;
    fStack_b8 = 0.0;
    (**(code **)(*param_2 + 4))(param_2,uVar5,&iStack_e0);
    pfVar2 = (float *)fn_824AA7E8(&fStack_a0,iStack_e0,param_3);
    uVar5 = uVar5 + 1;
    fStack_ac = pfVar2[1];
    fStack_a8 = pfVar2[2];
    fStack_b0 = *pfVar2;
    uStack_d0 = (ulonglong)*(uint *)(iStack_e0 + 0x48);
    dVar7 = 0.0010000000474974513;
    if ((uVar5 & 0xffffffff) <= (ulonglong)uStack_dc) {
      dVar10 = (double)fStack_b8;
      dVar11 = (double)fStack_bc;
      dVar12 = (double)fStack_c0;
      dVar8 = 0.0;
      dVar9 = 1.0;
      dVar6 = (double)(float)((double)uStack_d0 * 0.0010000000474974513);
      do {
        (**(code **)(*param_2 + 4))(param_2,uVar5,&iStack_e0);
        pfVar2 = (float *)fn_824AA7E8(auStack_90,iStack_e0,param_3);
        fStack_c0 = *pfVar2;
        fStack_bc = pfVar2[1];
        fStack_b8 = pfVar2[2];
        fn_8255A868(&fStack_a0,&fStack_c0,&fStack_b0);
        uStack_d0 = (ulonglong)*(uint *)(iStack_e0 + 0x48);
        dVar6 = (double)(float)((double)(float)((double)uStack_d0 * dVar7) - dVar6);
        if (dVar8 < dVar6) {
          fVar1 = (float)(dVar9 / dVar6);
          uVar4 = uVar4 + 1;
          dVar12 = (double)(float)(dVar12 + (double)(fStack_a0 * fVar1));
          dVar11 = (double)(float)(dVar11 + (double)(fStack_9c * fVar1));
          dVar10 = (double)(float)(dVar10 + (double)(fStack_98 * fVar1));
        }
        uVar5 = uVar5 + 1;
        fStack_b0 = fStack_c0;
        fStack_ac = fStack_bc;
        fStack_a8 = fStack_b8;
        dVar6 = (double)(float)((double)uStack_d0 * dVar7);
      } while ((uVar5 & 0xffffffff) <= (ulonglong)uStack_dc);
      if (uVar4 != 0) {
        dVar7 = (double)(float)(dVar9 / (double)uVar4);
        param_1[2] = (float)(dVar10 * dVar7);
        param_1[1] = (float)(dVar11 * dVar7);
        *param_1 = (float)(dVar12 * dVar7);
        return param_1;
      }
    }
    param_1[1] = 0.0;
    param_1[2] = 0.0;
  }
  *param_1 = (float)0;
  return param_1;
}
