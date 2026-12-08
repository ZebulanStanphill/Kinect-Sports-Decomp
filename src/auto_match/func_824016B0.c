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

extern unsigned int DAT_831d3200;
extern unsigned int DAT_831d3204;
extern unsigned int DAT_831d3208;
extern unsigned int DAT_831d320c;
extern unsigned int DAT_831d3210;
extern unsigned int DAT_831d3214;
extern unsigned int DAT_831d324c;
extern unsigned int DAT_831d32f0;
extern unsigned int DAT_831d32f4;
extern unsigned int DAT_831d32f8;
extern int fn_822B6AE0();
extern int fn_822BE860();
extern int fn_82359558();
extern int fn_82402488();
extern int fn_82402798();
extern unsigned char fn_824CCD80();
extern int fn_824CD030();
extern int fn_82530158();
extern int fn_82559EF0();
extern float fn_8255A470();
extern int fn_8255AA78();
extern unsigned char fn_8288B760();
extern int fn_82F512E8();
extern double fn_82F65018();
extern unsigned int lbl_8327F844;
extern int vectorSubtractFloatingPoint();

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Inlined function: __savefpr_24 */
/* WARNING: Inlined function: __restfpr_24 */

void fn_824016B0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_r0;
  int iVar5;
  undefined8 uVar4;
  float *pfVar6;
  byte bVar8;
  int iVar7;
  uint uVar9;
  undefined4 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 in_vs32 [16];
  undefined1 in_vs44 [16];
  undefined1 in_vs45 [16];
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  undefined1 in_stack_fffffe48 [16];
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float afStack_150 [2];
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float afStack_13c [3];
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float afStack_120 [2];
  float fStack_118;
  undefined1 auStack_110 [64];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [96];
  
  iVar5 = fn_824CD030(*(void **)(param_1 + 0x10));
  if (iVar5 != 0) {
    uVar4 = fn_82359558(*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x10));
    fn_822BE860(uVar4,1);
  }
  uVar4 = fn_82359558(*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x10));
  fn_82402488(afStack_120,uVar4);
  puVar2 = (undefined4 *)((int)afStack_120 + in_r0 & 0xfffffff0);
  uVar10 = puVar2[1];
  uVar21 = puVar2[2];
  uVar22 = puVar2[3];
  puVar3 = (undefined4 *)(param_1 + 0x1a0U & 0xfffffff0);
  *puVar3 = *puVar2;
  puVar3[1] = uVar10;
  puVar3[2] = uVar21;
  puVar3[3] = uVar22;
  fn_82402798(&fStack_130,param_1);
  uVar17 = 0;
  afStack_150[0] = 0.0;
  afStack_13c[0] = 0.0;
  fStack_148 = (float)0;
  fStack_144 = 0.0;
  fStack_140 = 0.0;
  fn_82559EF0(in_stack_fffffe48,afStack_150,afStack_13c);
  dVar16 = -(double)afStack_150[0];
  uVar4 = fn_82359558(*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x10));
  fn_822B6AE0(auStack_110,uVar4,3);
  pfVar6 = (float *)fn_8255AA78((int)&fStack_130);
  fStack_158 = pfVar6[2];
  fStack_160 = *pfVar6;
  dVar18 = (double)afStack_13c[0];
  fStack_15c = pfVar6[1];
  dVar11 = (double)(fStack_160 * -1.0);
  fStack_12c = afStack_13c[0];
  fStack_130 = (float)0;
  fStack_128 = 0.0;
  dVar12 = (double)(fStack_158 * -1.0);
  iVar5 = fn_82359558(*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x10));
  piVar1 = *(int **)(*(int *)(iVar5 + 0x24) + 0x20);
  fVar23 = fStack_15c;
  if (*(int *)(param_1 + 0x290) == 0) {
    dVar20 = 6.2831854820251465;
    dVar11 = 0.15915493667125702;
    if ((piVar1 == (int *)0x0) || (iVar5 = (**(code **)(*piVar1 + 4))(piVar1), iVar5 == 0)) {
      fStack_160 = (float)0;
      dVar12 = 0.0;
      fStack_158 = 0.0;
      dVar19 = 0.0;
      fStack_15c = fStack_12c;
      fVar23 = fStack_12c;
    }
    else {
      fn_82F512E8(auStack_b0,piVar1,2,0);
      fn_82F512E8(auStack_a0,piVar1,4,0);
      fn_82F512E8(auStack_d0,piVar1,0xd,1);
      fn_82F512E8(auStack_c0,piVar1,8,1);
      puVar2 = (undefined4 *)((uint)(auStack_b0 + in_r0) & 0xfffffff0);
      uVar10 = puVar2[1];
      uVar21 = puVar2[2];
      uVar22 = puVar2[3];
      vectorSubtractFloatingPoint(in_vs45,in_vs32);
      puVar3 = (undefined4 *)((int)&fStack_160 + in_r0 & 0xfffffff0);
      *puVar3 = *puVar2;
      puVar3[1] = uVar10;
      puVar3[2] = uVar21;
      puVar3[3] = uVar22;
      puVar2 = (undefined4 *)((uint)(auStack_d0 + in_r0) & 0xfffffff0);
      uVar10 = puVar2[1];
      uVar21 = puVar2[2];
      uVar22 = puVar2[3];
      vectorSubtractFloatingPoint(in_vs45,in_vs44);
      dVar14 = (double)fStack_15c;
      puVar3 = (undefined4 *)((int)afStack_120 + in_r0 & 0xfffffff0);
      *puVar3 = *puVar2;
      puVar3[1] = uVar10;
      puVar3[2] = uVar21;
      puVar3[3] = uVar22;
      dVar12 = fn_82F65018(dVar14,(double)fStack_158);
      dVar19 = 0.25;
      dVar12 = (double)(float)dVar12 * dVar11 - 0.25;
      dVar15 = (double)(float)(((double)(float)dVar12 - (double)(longlong)dVar12) * dVar20);
      dVar12 = fn_82F65018(dVar14,(double)fStack_160);
      dVar12 = (double)(float)dVar12 * dVar11 - dVar19;
      dVar13 = (double)(((float)dVar12 - (float)(longlong)dVar12) * -6.2831855);
      dVar12 = fn_82F65018((double)afStack_120[0],(double)fStack_118);
      dVar19 = (double)(float)dVar12 * dVar11 - dVar19;
      dVar14 = (double)(float)(((double)(float)dVar19 - (double)(longlong)dVar19) * dVar20);
      fVar23 = fn_8255A470((float)dVar15,-DAT_831d320c,DAT_831d320c);
      dVar12 = (double)fVar23;
      fVar23 = fn_8255A470((float)dVar13,-DAT_831d3214,DAT_831d3214);
      dVar19 = (double)fVar23;
      fVar23 = fn_8255A470((float)dVar14,-DAT_831d3210,DAT_831d3210);
      dVar14 = (double)(float)((double)fVar23 + dVar18) * dVar11;
      fVar23 = (float)(((double)(float)dVar14 - (double)(longlong)dVar14) * dVar20);
    }
    dVar14 = (double)(float)((double)fVar23 - dVar18) * dVar11;
    dVar12 = (double)(float)(dVar12 - (double)fStack_130) * dVar11;
    dVar19 = (double)(float)(dVar19 - (double)fStack_128) * dVar11;
    dVar18 = (double)(float)((double)(float)((double)(float)(((double)(float)dVar14 -
                                                             (double)(longlong)dVar14) * dVar20) *
                                             (double)DAT_831d3204 + dVar18) * dVar11);
    dVar14 = (double)(float)((double)(float)((double)(float)(((double)(float)dVar12 -
                                                             (double)(longlong)dVar12) * dVar20) *
                                             (double)DAT_831d3200 + (double)fStack_130) * dVar11);
    dVar12 = (double)(float)((double)(float)((double)(float)(((double)(float)dVar19 -
                                                             (double)(longlong)dVar19) * dVar20) *
                                             (double)DAT_831d3208 + (double)fStack_128) * dVar11);
    dVar11 = (double)(float)((dVar14 - (double)(longlong)(dVar14 - 0.49999999)) * dVar20);
    dVar12 = (double)(float)((dVar12 - (double)(longlong)(dVar12 - 0.49999999)) * dVar20);
    fVar23 = (float)((dVar18 - (double)(longlong)(dVar18 - 0.49999999)) * dVar20);
  }
  fStack_140 = (float)dVar12;
  fStack_148 = (float)(dVar16 + dVar11);
  fStack_144 = fVar23 + 3.1415927;
  *(float *)(param_1 + 0x214) = fStack_148;
  *(float *)(param_1 + 0x218) = fStack_144;
  *(float *)(param_1 + 0x21c) = fStack_140;
  *(undefined4 *)(param_1 + 0x228) = DAT_831d324c;
  iVar5 = fn_82359558(*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(iVar5 + 0x168) == 0) {
    uVar9 = *(uint *)(iVar5 + 0x16c);
  }
  else {
    bVar8 = fn_8288B760(*(int *)(iVar5 + 0x168));
    uVar9 = (uint)bVar8;
  }
  if (uVar9 != 0) {
    iVar5 = *(int *)(param_1 + 0x10);
    uVar10 = *(undefined4 *)(param_1 + 0x240);
    iVar7 = fn_82359558(uVar10,iVar5);
    if ((*(int *)(iVar7 + 0x7a4) == 0) &&
       (iVar7 = fn_82359558(uVar10,iVar5), *(int *)(iVar7 + 0x788) != 4)) {
      if (*(int *)(param_1 + 0x368) == 0) {
        return;
      }
      fn_824CCD80(iVar5);
      if (lbl_8327F844 != 0) {
        fn_82530158(uVar17,(double)DAT_831d32f8,lbl_8327F844);
      }
      uVar10 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x368) != 0) {
        return;
      }
      fn_824CCD80(iVar5);
      if (lbl_8327F844 != 0) {
        fn_82530158((double)DAT_831d32f0,(double)DAT_831d32f4,lbl_8327F844);
      }
      uVar10 = 1;
    }
    *(undefined4 *)(param_1 + 0x368) = uVar10;
  }
  return;
}
