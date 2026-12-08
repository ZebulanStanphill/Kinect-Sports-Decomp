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
extern int CONCAT24();
extern int CONCAT26();
extern int CONCAT62();
extern int fn_8268CEC0();
extern int fn_8268D280();
extern void fn_8268D5D8();
extern int fn_8269D300();
extern void fn_82799B68();
extern void fn_8279A588();
extern __int64 fn_827A0C20();
extern void fn_827A2128();
extern int fn_827A3BE8();
extern int fn_827A8A28();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Inlined function: __savefpr_25 */
/* WARNING: Inlined function: __restfpr_25 */

void fn_8272F150(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  void *pvVar8;
  longlong lVar7;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_140;
  undefined2 uStack_138;
  undefined2 uStack_136;
  undefined2 uStack_134;
  undefined2 uStack_132;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 auStack_d0 [24];
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  
  piVar4 = *(int **)(*param_2 + 0xc);
  if (piVar4 == (int *)0x0) {
    return;
  }
  pfVar11 = (float *)param_2[0x10];
  fStack_170 = *pfVar11;
  fStack_16c = pfVar11[1];
  fStack_168 = pfVar11[2];
  fStack_164 = pfVar11[3];
  fStack_160 = pfVar11[4];
  fStack_15c = pfVar11[5];
  fn_8268CEC0(&fStack_170,param_1 + 0x11);
  memcpy(auStack_d0,param_2[0x11],0x20);
  fn_8268D5D8(auStack_d0,param_1 + 9);
  pvVar8 = (void *)(**(code **)(*param_1 + 0x40))(param_1);
  if (pvVar8 == (void *)0x0) {
    return;
  }
  lVar7 = fn_827A0C20((ulonglong)(uint)param_1[0x28]);
  dVar21 = 0.0;
  fStack_110 = 0.0;
  fStack_10c = 0.0;
  fStack_108 = 0.0;
  fStack_104 = 0.0;
  fn_8268D280(&fStack_170,&fStack_110,lVar7);
  if ((((*(float *)((int)pvVar8 + 0xd4) < fStack_10c) ||
       (fStack_104 < *(float *)((int)pvVar8 + 0xcc))) ||
      (fStack_108 < *(float *)((int)pvVar8 + 200))) ||
     (bVar6 = true, *(float *)((int)pvVar8 + 0xd0) < fStack_110)) {
    bVar6 = false;
  }
  if ((!bVar6) && ((*(uint *)(*param_2 + 0x14) & 0x100) == 0)) {
    return;
  }
  if ((ABS(fStack_b8) < 0.001) && (ABS(fStack_b4) < 1.0)) {
    return;
  }
  if ((*(char *)(param_1 + 0x2c) != '\0') || (*(char *)(param_1 + 0x2b) != '\0')) {
    (**(code **)(*piVar4 + 0x28))(piVar4,auStack_d0);
    fStack_100 = (float)dVar21;
    fStack_fc = (float)dVar21;
    fStack_f8 = (float)dVar21;
    fStack_f4 = (float)dVar21;
    fStack_90 = fStack_170;
    fStack_8c = fStack_16c;
    fStack_88 = fStack_168;
    fStack_84 = fStack_164;
    fStack_80 = fStack_160;
    fStack_7c = fStack_15c;
    lVar7 = fn_827A0C20((ulonglong)(uint)param_1[0x28]);
    fn_827A8A28(&fStack_90,lVar7,&fStack_100);
    (**(code **)(*piVar4 + 0x20))(piVar4,&fStack_90);
    (*((unsigned char *)(&(uStack_158)) + 6)) = (undefined2)(int)fStack_f8;
    uStack_134 = (*((unsigned char *)(&(uStack_158)) + 6));
    (*((unsigned char *)(&(uStack_158)) + 6)) = (undefined2)(int)fStack_100;
    uStack_138 = (*((unsigned char *)(&(uStack_158)) + 6));
    (*((unsigned char *)(&(uStack_150)) + 6)) = (undefined2)(int)fStack_f4;
    uStack_136 = (*((unsigned char *)(&(uStack_150)) + 6));
    uStack_158 = CONCAT44(param_1[0x2b],(int)fStack_100);
    (*((unsigned char *)(&(uStack_150)) + 6)) = (undefined2)(int)fStack_fc;
    uStack_140 = CONCAT26(uStack_138,CONCAT24((*((unsigned char *)(&(uStack_150)) + 6)),(int)fStack_f8 << 0x10));
    uStack_140 = CONCAT62((*((unsigned char *)(&(uStack_140)) + 0)),(*((unsigned char *)(&(uStack_150)) + 6)));
    uStack_132 = uStack_136;
    fStack_130 = (float)CONCAT22(uStack_138,(*((unsigned char *)(&(uStack_150)) + 6)));
    fStack_12c = (float)CONCAT22(uStack_134,(*((unsigned char *)(&(uStack_150)) + 6)));
    fStack_128 = (float)CONCAT22(uStack_134,uStack_136);
    fStack_124 = (float)CONCAT22(uStack_138,uStack_136);
    fStack_120 = (float)CONCAT22(uStack_138,(*((unsigned char *)(&(uStack_150)) + 6)));
    uStack_150 = (longlong)(int)fStack_fc;
    (**(code **)(*piVar4 + 0x5c))(piVar4,&uStack_158);
    (**(code **)(*piVar4 + 0x3c))(piVar4,&uStack_140,4,1,0);
    (**(code **)(*piVar4 + 0x40))(piVar4,0xffffffff820116cc,6,1,0);
    (**(code **)(*piVar4 + 0x48))(piVar4,0,0,4,0,2);
    (**(code **)(*piVar4 + 0x3c))(piVar4,0,0,0,0);
    (**(code **)(*piVar4 + 0x3c))(piVar4,&fStack_130,5,1,0);
    uStack_158 = CONCAT44(param_1[0x2c],(*((unsigned int *)(&(uStack_158)) + 1)));
    (**(code **)(*piVar4 + 0x54))(piVar4,&uStack_158);
    (**(code **)(*piVar4 + 0x4c))(piVar4,0,4);
    (**(code **)(*piVar4 + 0x3c))(piVar4,0,0,0,0);
    (**(code **)(*piVar4 + 0x40))(piVar4,0,0,0,0);
  }
  uVar3 = *(ushort *)(param_1 + 0x32);
  *(ushort *)(param_1 + 0x32) = uVar3 & 0xffbf;
  uVar10 = uVar3 >> 6 & 1;
  iVar9 = fn_8269D300(pvVar8,param_1);
  fn_8279A588((void *)param_1[0x28],(int)param_2,&fStack_170,auStack_d0,(uchar)iVar9);
  if (param_1[0x39] != 0) {
    uVar12 = 0;
    if (*(int *)(param_1[0x39] + 0xc) != 0) {
      iVar9 = 0;
      do {
        dVar20 = (double)fStack_170;
        dVar19 = (double)fStack_16c;
        dVar18 = (double)fStack_168;
        dVar17 = (double)fStack_164;
        dVar16 = (double)fStack_160;
        dVar15 = (double)fStack_15c;
        fStack_f0 = fStack_170;
        fStack_ec = fStack_16c;
        fStack_e8 = fStack_168;
        fStack_e4 = fStack_164;
        fStack_e0 = fStack_160;
        fStack_dc = fStack_15c;
        memcpy(&fStack_130,auStack_d0,0x20);
        iVar5 = param_1[0x39];
        fStack_130 = (float)dVar21;
        fStack_120 = (float)dVar21;
        fStack_128 = (float)dVar21;
        uStack_150 = (ulonglong)*(byte *)(iVar5 + 1);
        fStack_12c = (float)uStack_150;
        uStack_158 = (ulonglong)*(byte *)(iVar5 + 2);
        fStack_124 = (float)uStack_158;
        uStack_140 = (ulonglong)*(byte *)(iVar5 + 3);
        fStack_11c = (float)uStack_140;
        pfVar11 = (float *)(*(int *)(iVar5 + 8) + iVar9);
        dVar13 = (double)*pfVar11;
        dVar14 = (double)pfVar11[1];
        fStack_e8 = (float)((double)(float)(dVar13 * dVar20 + (double)(float)(dVar19 * dVar14)) +
                           dVar18);
        fStack_dc = (float)((double)(float)(dVar17 * dVar13 + (double)(float)(dVar16 * dVar14)) +
                           dVar15);
        fn_827A2128((void *)param_1[0x28],(int)param_2,(int)&fStack_f0,(int)&fStack_130,uVar10);
        uVar12 = uVar12 + 1;
        iVar9 = iVar9 + 8;
      } while (uVar12 < *(uint *)(param_1[0x39] + 0xc));
    }
    if (*(int *)(param_1[0x39] + 0x18) != 0) {
      uVar12 = 0;
      iVar9 = 0;
      do {
        fStack_ac = fStack_16c;
        fStack_b0 = fStack_170;
        fStack_a0 = fStack_160;
        fStack_a4 = fStack_164;
        pfVar11 = (float *)(*(int *)(param_1[0x39] + 0x14) + iVar9);
        fVar1 = *pfVar11;
        fVar2 = pfVar11[1];
        fStack_a8 = fVar1 * fStack_170 + fStack_16c * fVar2 + fStack_168;
        fStack_9c = fStack_164 * fVar1 + fStack_160 * fVar2 + fStack_15c;
        fn_827A2128((void *)param_1[0x28],(int)param_2,(int)&fStack_b0,(int)auStack_d0,uVar10);
        uVar12 = uVar12 + 1;
        iVar9 = iVar9 + 8;
      } while (uVar12 < *(uint *)(param_1[0x39] + 0x18));
      goto LAB_8272f754;
    }
  }
  fn_827A2128((void *)param_1[0x28],(int)param_2,(int)&fStack_170,(int)auStack_d0,uVar10);
LAB_8272f754:
  if ((*(int *)(param_1[0x28] + 0x114) != 0) &&
     (uVar10 = fn_8269D300(pvVar8,param_1), (uVar10 & 0xff) != 0)) {
    fn_827A3BE8(*(undefined4 *)(param_1[0x28] + 0x114),param_2,&fStack_170,auStack_d0);
  }
  (**(code **)(*param_1 + 0xf4))(param_1);
  fn_82799B68(param_1[0x28]);
  return;
}
