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

extern float fn_82809950();

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

undefined8 fn_8226B1F8(int param_1,float *param_2,float *param_3,float *param_4,undefined1 *param_5)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  bool bVar6;
  bool bVar7;
  int in_r0;
  int iVar8;
  float *pfVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined4 in_register_000104d0;
  undefined4 in_register_000104d4;
  undefined4 in_register_000104d8;
  undefined4 in_vr77;
  float fVar15;
  undefined8 uStack_70;
  float fStack_68;
  
  iVar3 = *(int *)(param_1 + 0x30);
  iVar8 = (int)*param_2;
  iVar1 = (int)param_2[1];
  uStack_70 = (longlong)iVar1;
  fVar15 = *(float *)(param_1 + 0x94);
  if ((iVar1 < 0) || (bVar7 = true, *(int *)(param_1 + 0x34) <= iVar1)) {
    bVar7 = false;
  }
  if ((iVar8 < 0) || (bVar6 = true, iVar3 <= iVar8)) {
    bVar6 = false;
  }
  *param_5 = 0;
  if ((bVar7) && (bVar6)) {
    fVar2 = *(float *)(param_1 + 0xa8) - *param_2;
    fVar4 = *(float *)(param_1 + 0xac) - param_2[1];
    dVar10 = 0.0;
    if ((fVar4 * fVar4 + fVar2 * fVar2 < fVar15 * fVar15) || (*(char *)(param_1 + 0xb0) != '\0')) {
      dVar14 = (double)*(float *)(param_1 + 0x98);
      dVar11 = (double)*(float *)(param_1 + 0x9c);
      dVar13 = (double)*(float *)(param_1 + 0xa0);
      param_3[2] = *(float *)(param_1 + 0xa4);
    }
    else {
      param_3[2] = 0.0;
      dVar13 = 1.0;
      dVar11 = dVar13;
      dVar14 = dVar13;
    }
    dVar12 = 6.2831854820251465;
    fVar15 = fn_82809950((float)((double)(((*(float *)(param_1 + 0x44) * param_2[1] +
                                           *param_2 * *(float *)(param_1 + 0x40)) /
                                          *(float *)(param_1 + 0x4c)) * 6.2831855 +
                                          *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x1c)) *
                                dVar14));
    param_3[2] = *(float *)(param_1 + 0x50) * fVar15 + param_3[2];
    (*((unsigned int *)(&(uStack_70)) + 0)) = fVar15;
    fVar15 = fn_82809950((float)((double)((float)((double)((*(float *)(param_1 + 0x5c) * param_2[1]
                                                           + *param_2 * *(float *)(param_1 + 0x58))
                                                          / *(float *)(param_1 + 100)) * dVar12 +
                                                 (double)*(float *)(param_1 + 0x6c)) +
                                         *(float *)(param_1 + 0x20)) * dVar14));
    param_3[2] = *(float *)(param_1 + 0x68) * fVar15 + param_3[2];
    uStack_70 = CONCAT44((*((unsigned int *)(&(uStack_70)) + 0)),fVar15);
    fStack_68 = fn_82809950((float)((double)((float)((double)((*(float *)(param_1 + 0x74) *
                                                               param_2[1] +
                                                              *param_2 * *(float *)(param_1 + 0x70))
                                                             / *(float *)(param_1 + 0x7c)) * dVar12
                                                    + (double)*(float *)(param_1 + 0x84)) +
                                            *(float *)(param_1 + 0x24)) * dVar14));
    iVar8 = (iVar3 * iVar1 + iVar8) * 0x18;
    param_3[2] = *(float *)(param_1 + 0x80) * fStack_68 + param_3[2];
    pfVar9 = (float *)(*(int *)(param_1 + 0x2c) + iVar8);
    fVar2 = pfVar9[2];
    fVar15 = (float)((double)(*(float *)((int)&uStack_70 + (int)pfVar9[3] * 4) *
                              *(float *)(param_1 + 0x88) * *pfVar9) * dVar11);
    *param_3 = pfVar9[1] * fVar15;
    param_3[1] = fVar2 * fVar15;
    *param_4 = (float)dVar10;
    pfVar9 = (float *)(*(int *)(param_1 + 0x2c) + iVar8);
    param_4[1] = (float)((double)(*(float *)((int)&uStack_70 + (int)pfVar9[4] * 4) *
                                  *(float *)(param_1 + 0x8c) * *pfVar9) * dVar13);
    pfVar9 = (float *)(*(int *)(param_1 + 0x2c) + iVar8);
    param_4[2] = *(float *)((int)&uStack_70 + (int)pfVar9[5] * 4) * *(float *)(param_1 + 0x90) *
                 *pfVar9;
  }
  else {
    puVar5 = (undefined4 *)(in_r0 + (int)param_3 & 0xfffffff0);
    *puVar5 = in_register_000104d0;
    puVar5[1] = in_register_000104d4;
    puVar5[2] = in_register_000104d8;
    puVar5[3] = in_vr77;
    puVar5 = (undefined4 *)(in_r0 + (int)param_4 & 0xfffffff0);
    *puVar5 = in_register_000104d0;
    puVar5[1] = in_register_000104d4;
    puVar5[2] = in_register_000104d8;
    puVar5[3] = in_vr77;
  }
  return 0;
}
