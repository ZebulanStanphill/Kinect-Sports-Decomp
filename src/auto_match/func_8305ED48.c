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

extern float fn_82809CB0();
extern void fn_82810240();
extern float fn_82810280();
extern void fn_82810328();
extern void fn_82810360();
extern void fn_8305EB60();
extern int fn_83060570();
extern void fn_83066770();
extern __int64 fn_83066778();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8305ED48(void *param_1,longlong param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  undefined4 uVar7;
  float *pfVar8;
  int iVar9;
  double dVar10;
  float fVar11;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [24];
  
  fn_8305EB60(param_1,4);
  pfVar8 = (float *)((int)param_1 + 0x34);
  lVar6 = param_2;
  fn_83066770();
  fn_82810360((void *)lVar6,pfVar8);
  fVar11 = fn_82809CB0(*(float *)((int)param_1 + 0x34));
  dVar10 = (double)fVar11;
  fVar11 = fn_82809CB0(*(float *)((int)param_1 + 0x38));
  if (dVar10 < (double)fVar11) {
LAB_8305ede8:
    fVar11 = fn_82809CB0(*(float *)((int)param_1 + 0x38));
    dVar10 = (double)fVar11;
    fVar11 = fn_82809CB0(*pfVar8);
    if ((double)fVar11 <= dVar10) {
      fVar11 = fn_82809CB0(*(float *)((int)param_1 + 0x38));
      dVar10 = (double)fVar11;
      fVar11 = fn_82809CB0(*(float *)((int)param_1 + 0x3c));
      if ((double)fVar11 <= dVar10) {
        fStack_b0 = *param_3;
        iVar9 = 2;
        fStack_a8 = param_4[2];
        fStack_a0 = *param_4;
        fStack_98 = param_3[2];
        fStack_90 = fStack_b0;
        fStack_88 = fStack_98;
        fStack_80 = fStack_a0;
        fStack_78 = fStack_a8;
        goto LAB_8305ee8c;
      }
    }
    fStack_b0 = *param_3;
    iVar9 = 3;
    fStack_7c = param_3[1];
    fStack_a0 = *param_4;
    fStack_90 = fStack_b0;
    fStack_80 = fStack_a0;
  }
  else {
    fVar11 = fn_82809CB0(*pfVar8);
    dVar10 = (double)fVar11;
    fVar11 = fn_82809CB0(*(float *)((int)param_1 + 0x3c));
    if (dVar10 < (double)fVar11) goto LAB_8305ede8;
    fStack_7c = param_3[1];
    iVar9 = 1;
    fStack_a8 = param_4[2];
    fStack_98 = param_3[2];
    fStack_88 = fStack_a8;
    fStack_78 = fStack_98;
  }
  fStack_9c = param_4[1];
  fStack_ac = fStack_7c;
  fStack_8c = fStack_9c;
LAB_8305ee8c:
  lVar6 = fn_83066778(param_2);
  dVar10 = (double)(*(float *)((int)lVar6 + 8) * *(float *)((int)param_1 + 0x3c));
  lVar6 = fn_83066778(param_2);
  dVar10 = (double)(float)((double)*(float *)((int)lVar6 + 4) *
                           (double)*(float *)((int)param_1 + 0x38) + dVar10);
  lVar6 = fn_83066778(param_2);
  fVar11 = -(float)((double)*(float *)lVar6 * (double)*pfVar8 + dVar10);
  if (iVar9 == 1) {
    fVar1 = param_3[1] * *(float *)((int)param_1 + 0x38);
    fVar3 = param_4[2] * *(float *)((int)param_1 + 0x3c);
    fVar4 = param_3[2] * *(float *)((int)param_1 + 0x3c);
    fVar2 = param_4[1] * *(float *)((int)param_1 + 0x38);
    fVar5 = 1.0 / *pfVar8;
    fStack_b0 = -((fVar3 + fVar1 + fVar11) * fVar5);
    fStack_80 = -((fVar4 + fVar1 + fVar11) * fVar5);
    fStack_a0 = -((fVar2 + fVar4 + fVar11) * fVar5);
    fStack_90 = -((fVar2 + fVar3 + fVar11) * fVar5);
  }
  else if (iVar9 == 2) {
    fVar1 = param_4[2] * *(float *)((int)param_1 + 0x3c);
    fVar3 = *pfVar8 * *param_3;
    fVar4 = *pfVar8 * *param_4;
    fVar2 = param_3[2] * *(float *)((int)param_1 + 0x3c);
    fVar5 = 1.0 / *(float *)((int)param_1 + 0x38);
    fStack_ac = -((fVar3 + fVar1 + fVar11) * fVar5);
    fStack_7c = -((fVar4 + fVar1 + fVar11) * fVar5);
    fStack_9c = -((fVar2 + fVar4 + fVar11) * fVar5);
    fStack_8c = -((fVar2 + fVar3 + fVar11) * fVar5);
  }
  else if (iVar9 == 3) {
    fVar1 = param_3[1] * *(float *)((int)param_1 + 0x38);
    fVar3 = *pfVar8 * *param_3;
    fVar4 = *pfVar8 * *param_4;
    fVar2 = param_4[1] * *(float *)((int)param_1 + 0x38);
    fVar5 = 1.0 / *(float *)((int)param_1 + 0x3c);
    fStack_a8 = -((fVar3 + fVar1 + fVar11) * fVar5);
    fStack_78 = -((fVar4 + fVar1 + fVar11) * fVar5);
    fStack_98 = -((fVar2 + fVar4 + fVar11) * fVar5);
    fStack_88 = -((fVar2 + fVar3 + fVar11) * fVar5);
  }
  fn_82810328(&fStack_90,&fStack_b0,auStack_60);
  fn_82810328(&fStack_a0,&fStack_b0,auStack_70);
  fn_82810240(auStack_60,auStack_70,auStack_50);
  fVar11 = fn_82810280(auStack_50,pfVar8);
  if (fVar11 <= 0.0) {
    uVar7 = fn_83060570(*(undefined4 *)((int)param_1 + 0x28),&fStack_b0);
    **(undefined4 **)((int)param_1 + 0x2c) = uVar7;
    uVar7 = fn_83060570(*(undefined4 *)((int)param_1 + 0x28),&fStack_80);
    *(undefined4 *)(*(int *)((int)param_1 + 0x2c) + 4) = uVar7;
    uVar7 = fn_83060570(*(undefined4 *)((int)param_1 + 0x28),&fStack_a0);
    *(undefined4 *)(*(int *)((int)param_1 + 0x2c) + 8) = uVar7;
    uVar7 = fn_83060570(*(undefined4 *)((int)param_1 + 0x28),&fStack_90);
    *(undefined4 *)(*(int *)((int)param_1 + 0x2c) + 0xc) = uVar7;
  }
  else {
    uVar7 = fn_83060570(*(undefined4 *)((int)param_1 + 0x28),&fStack_b0);
    **(undefined4 **)((int)param_1 + 0x2c) = uVar7;
    uVar7 = fn_83060570(*(undefined4 *)((int)param_1 + 0x28),&fStack_80);
    *(undefined4 *)(*(int *)((int)param_1 + 0x2c) + 0xc) = uVar7;
    uVar7 = fn_83060570(*(undefined4 *)((int)param_1 + 0x28),&fStack_a0);
    *(undefined4 *)(*(int *)((int)param_1 + 0x2c) + 8) = uVar7;
    uVar7 = fn_83060570(*(undefined4 *)((int)param_1 + 0x28),&fStack_90);
    *(undefined4 *)(*(int *)((int)param_1 + 0x2c) + 4) = uVar7;
  }
  return;
}
