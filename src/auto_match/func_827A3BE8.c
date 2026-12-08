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

extern int _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z();
extern int fn_8268CD40();
extern void fn_8268CF60();
extern void fn_8268D790();
extern unsigned int fn_8278FDC8();
extern int fn_827A1508();
extern void fn_827A24F0();
extern int fn_827A3178();
extern int fn_827A8770();
extern int fn_827A8A28();
extern unsigned __int64 fn_827AF4F8();
extern double fn_82F68918();

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Inlined function: __savefpr_24 */
/* WARNING: Inlined function: __restfpr_24 */

void fn_827A3BE8(int param_1,int *param_2,undefined4 *param_3,undefined8 param_4)

{
  unsigned int stack0x00000000 = 0;

  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  undefined2 uVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  ulonglong uVar12;
  uint uVar13;
  char cVar15;
  void *pvVar14;
  ulonglong uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  float fStack_17c;
  float fStack_174;
  float fStack_170;
  longlong lStack_168;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 auStack_118 [2];
  float fStack_110;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_98;
  byte bStack_90;
  
  uVar12 = ZEXT48(&stack0x00000000);
  uVar7 = *(ushort *)(param_1 + 0x68);
  piVar9 = *(int **)(*param_2 + 0xc);
  if ((uVar7 >> 3 & 1) == 0) {
    return;
  }
  if ((uVar7 & 1) != 0) {
    return;
  }
  if ((uVar7 >> 8 & 1) != 0) {
    return;
  }
  lStack_168 = CONCAT44(0xffffffff,(*((unsigned int *)(&(lStack_168)) + 1)));
  dVar19 = 0.0;
  pvVar14 = (void *)0xffffffff;
  if (*(short *)(param_1 + 0x34) == *(short *)(*(int *)(param_1 + 8) + 0x138)) goto LAB_827a3d70;
  uVar16 = (ulonglong)*(uint *)(param_1 + 0x18);
  fStack_17c = 0.0;
  fStack_174 = 0.0;
  if (*(int *)(param_1 + 0x14) == 0) {
LAB_827a3c90:
    bVar11 = false;
  }
  else {
    uVar13 = fn_8278FDC8((void *)(*(int *)(param_1 + 0x14) + 0x14));
    bVar11 = true;
    if (uVar13 == 0) goto LAB_827a3c90;
  }
  if (bVar11) {
    uVar16 = *(uint *)(*(int *)(param_1 + 0x14) + 0x3c) + uVar16;
  }
  cVar15 = fn_827A3178(param_1,uVar16,uVar12 - 0x180,uVar12 - 0x168,uVar12 - 0x1a0,0,0);
  if (cVar15 == '\0') {
    fStack_17c = (float)dVar19;
    fStack_174 = (float)dVar19;
    dVar18 = dVar19;
    dVar17 = dVar19;
  }
  else {
    dVar18 = 0.0;
    iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 8) + 0x1c);
    if ((iVar10 != 0) && ((*(ushort *)(iVar10 + 0x2a) & 1) != 0)) {
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar10 + 0x20);
    }
    dVar17 = dVar18;
    if ((*(int *)(*(int *)(param_1 + 8) + 0x14) != 0) &&
       (fn_827AF4F8(uVar12 - 0xc0), (bStack_90 & 0x10) != 0)) {
      *(undefined4 *)(param_1 + 0x1c) = uStack_98;
    }
  }
  uVar8 = *(undefined2 *)(*(int *)(param_1 + 8) + 0x138);
  *(float *)(param_1 + 0x24) = (float)dVar17;
  *(float *)(param_1 + 0x28) = fStack_17c;
  *(float *)(param_1 + 0x2c) = (float)dVar18;
  *(float *)(param_1 + 0x30) = fStack_174;
  *(undefined2 *)(param_1 + 0x34) = uVar8;
  pvVar14 = (*((unsigned int *)(&(lStack_168)) + 0));
LAB_827a3d70:
  iVar10 = *(int *)(param_1 + 8);
  fVar1 = *(float *)(param_1 + 0x24);
  fVar2 = *(float *)(param_1 + 0x28);
  fVar3 = *(float *)(param_1 + 0x2c);
  fVar4 = *(float *)(param_1 + 0x30);
  dVar18 = (double)*(uint *)(iVar10 + 0x4c);
  uVar13 = fn_827A8770((void *)(iVar10 + 0x24));
  fVar5 = *(float *)(iVar10 + 0x40);
  fVar6 = *(float *)(iVar10 + 0x3c);
  fVar4 = fVar5 + -(float)uVar13 + fVar4;
  if (*(float *)(iVar10 + 0x48) < fVar4) {
    if (pvVar14 == (void *)0xffffffff) {
      pvVar14 = (void *)fn_827A1508(*(int *)(param_1 + 8),*(int *)(param_1 + 0x18));
    }
    uVar16 = (ulonglong)*(uint *)(param_1 + 8) + 0x24;
    fn_827A24F0((void *)uVar16,pvVar14);
    if ((uVar16 & 0xff) != 0) {
      fVar4 = *(float *)(iVar10 + 0x48);
    }
  }
  if ((((*(float *)(iVar10 + 0x44) < fVar6 + (float)(-dVar18 + (double)fVar3)) ||
       (*(float *)(iVar10 + 0x48) < fVar4)) ||
      (fVar6 + (float)(-dVar18 + (double)fVar1) < *(float *)(iVar10 + 0x3c))) ||
     (bVar11 = true, fVar2 + -(float)uVar13 + fVar5 < *(float *)(iVar10 + 0x40))) {
    bVar11 = false;
  }
  if (bVar11) {
    uStack_150 = *param_3;
    uStack_14c = param_3[1];
    uStack_148 = param_3[2];
    uStack_144 = param_3[3];
    uStack_140 = param_3[4];
    uStack_13c = param_3[5];
    fStack_160 = (float)dVar19;
    fStack_15c = (float)dVar19;
    fStack_158 = (float)dVar19;
    fStack_154 = (float)dVar19;
    fn_827A8A28(uVar12 - 0x150,uVar12 - 400,uVar12 - 0x160);
    (**(code **)(*piVar9 + 0x20))(piVar9,uVar12 - 0x150);
    (**(code **)(*piVar9 + 0x28))(piVar9,param_4);
    uStack_130 = uStack_150;
    uStack_12c = uStack_14c;
    uStack_128 = uStack_148;
    uStack_124 = uStack_144;
    uStack_120 = uStack_140;
    uStack_11c = uStack_13c;
    fn_8268CF60(&uStack_130,param_2 + 10);
    uStack_100 = uStack_130;
    uStack_fc = uStack_12c;
    uStack_f8 = uStack_128;
    uStack_f4 = uStack_124;
    uStack_f0 = uStack_120;
    uStack_ec = uStack_11c;
    uStack_e0 = uStack_130;
    uStack_dc = uStack_12c;
    uStack_d8 = uStack_128;
    uStack_d4 = uStack_124;
    uStack_d0 = uStack_120;
    uStack_cc = uStack_11c;
    fn_8268CD40(uVar12 - 0x100,uVar12 - 0xe0);
    fStack_e8 = fStack_160;
    fStack_e4 = fStack_15c;
    _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z(uVar12 - 0x130,uVar12 - 0x170,uVar12 - 0xe8);
    dVar20 = 0.5;
    fn_82F68918((double)(fStack_170 + 0.5));
    _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z(uVar12 - 0x100,uVar12 - 200,uVar12 - 0x170);
    fStack_160 = fStack_c8;
    _TransformPoint_Mat23__QBAXAAUVec2__ABU2__Z(uVar12 - 0x100,uVar12 - 0x110,uVar12 - 0x170);
    fStack_158 = fStack_110;
    lStack_168 = CONCAT44(*(undefined4 *)(param_1 + 0x1c),(*((unsigned int *)(&(lStack_168)) + 1)));
    fn_8268D790(auStack_118,(void *)param_4,&lStack_168);
    dVar19 = (double)fStack_15c;
    dVar18 = (double)fStack_158;
    dVar17 = (double)(float)((double)fStack_160 + dVar20);
    fn_82F68918(dVar17);
    fn_82F68918((double)(float)(dVar18 + dVar20));
    lStack_168 = (longlong)(int)dVar19;
    fn_82F68918(dVar17);
    fn_82F68918((double)(float)(dVar18 + dVar20));
    lStack_168 = CONCAT44(auStack_118[0],(*((unsigned int *)(&(lStack_168)) + 1)));
    (**(code **)(*piVar9 + 0x5c))(piVar9,uVar12 - 0x168);
    (**(code **)(*piVar9 + 0x3c))(piVar9,uVar12 - 0x180,4,1,0);
    (**(code **)(*piVar9 + 0x40))(piVar9,0xffffffff820116cc,6,1,0);
    (**(code **)(*piVar9 + 0x48))(piVar9,0,0,4,0,2);
    (**(code **)(*piVar9 + 0x3c))(piVar9,0,0,0,0);
    (**(code **)(*piVar9 + 0x40))(piVar9,0,0,0,0);
  }
  return;
}
