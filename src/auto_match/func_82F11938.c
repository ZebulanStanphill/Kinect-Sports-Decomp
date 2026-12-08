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

extern int fn_82F111E8();
extern void fn_82F112E0();
extern void fn_82F117F0();
extern int fn_82F11878();
extern int fn_82F1A430();
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_82F11938(void *param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                     int param_7,int param_8)

{
  byte bVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  int iVar22;
  short sVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  short *psVar29;
  byte *pbVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  void *pvVar34;
  int iVar35;
  longlong lVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  int iStack0000001c;
  int iStack00000044;
  int in_stack_00000054;
  int *in_stack_0000005c;
  int *in_stack_00000064;
  int *in_stack_0000006c;
  int *in_stack_00000074;
  int *in_stack_0000007c;
  uint uStack_970;
  longlong lStack_968;
  int iStack_960;
  int iStack_95c;
  int iStack_958;
  short asStack_950 [128];
  undefined1 auStack_850 [272];
  short asStack_740 [264];
  short asStack_530 [8];
  undefined1 auStack_520 [16];
  undefined1 auStack_510 [96];
  short asStack_4b0 [8];
  undefined1 auStack_4a0 [112];
  short asStack_430 [8];
  undefined1 auStack_420 [112];
  short asStack_3b0 [8];
  undefined1 auStack_3a0 [192];
  undefined1 auStack_2e0 [128];
  undefined1 auStack_260 [128];
  undefined1 auStack_1e0 [128];
  undefined1 auStack_160 [200];
  
  pvVar2 = *(void **)((int)param_1 + 0x2030);
  iVar35 = 0;
  pvVar34 = (void *)(*(int *)((int)param_1 + 0x6d24) + param_4 * 0x34);
  if (param_3 == 0) {
    iStack_958 = 0x80;
    iVar32 = 0x10;
  }
  else {
    iStack_958 = 0x10;
    iVar32 = 0x20;
  }
  iStack0000001c = param_2;
  iStack00000044 = param_7;
  (**(code **)((int)param_1 + 0x9d8))(param_2,auStack_520,0x100);
  (**(code **)((int)param_1 + 0x1f88))(auStack_520,iVar32,asStack_740,0);
  dVar40 = 0.0625;
  dVar38 = 0.0;
  fVar21 = *(float *)((int)pvVar34 + 0x30) * (float)(longlong)asStack_740[0];
  dVar39 = 0.5;
  if (*(float *)((int)pvVar34 + 0x30) * (float)(longlong)asStack_740[0] * 0.0625 <= 0.0) {
    asStack_950[0] = (short)(int)(fVar21 * 0.0625 - 0.5);
  }
  else {
    asStack_950[0] = (short)(int)(fVar21 * 0.0625 + 0.5);
  }
  fn_82F1A430(param_1,asStack_950,asStack_740,0x40,pvVar34,(void *)0x0,(void *)0x0);
  fn_82F117F0(param_1,asStack_950,auStack_2e0,0x40,param_4);
  iVar24 = fn_82F11878(param_1,auStack_850,asStack_950,pvVar2,0x40);
  iVar24 = iVar24 >> 1;
  fn_82F112E0(param_1,auStack_850,iVar24,param_5,param_6,param_8,&iStack_960,&iStack_95c);
  sVar23 = asStack_950[0];
  iVar33 = (int)asStack_950[0];
  (**(code **)((int)param_1 + 0x1f88))(auStack_510,iVar32,asStack_740,0);
  dVar37 = (double)*(float *)((int)pvVar34 + 0x30) * (double)(longlong)asStack_740[0];
  if ((double)*(float *)((int)pvVar34 + 0x30) * (double)(longlong)asStack_740[0] * dVar40 <= dVar38)
  {
    asStack_950[0] = (short)(int)(dVar37 * dVar40 - dVar39);
  }
  else {
    asStack_950[0] = (short)(int)(dVar37 * dVar40 + dVar39);
  }
  fn_82F1A430(param_1,asStack_950,asStack_740,0x40,pvVar34,(void *)0x0,(void *)0x0);
  fn_82F117F0(param_1,asStack_950,auStack_260,0x40,param_4);
  iVar25 = fn_82F11878(param_1,auStack_850,asStack_950,pvVar2,0x40);
  iVar25 = iVar25 >> 1;
  iVar26 = fn_82F111E8(param_1,auStack_850,iVar25,param_5,(int)sVar23);
  iVar19 = iVar26 + iStack_960;
  iVar20 = iVar26 + iStack_95c;
  if (in_stack_00000054 == 0) {
LAB_82f11c48:
    in_stack_00000054 = iVar33;
  }
  else {
    uVar3 = param_8 - iVar33 >> 0x1f;
    uVar4 = param_8 - in_stack_00000054 >> 0x1f;
    if ((int)((param_8 - in_stack_00000054 ^ uVar4) - uVar4) <=
        (int)((param_8 - iVar33 ^ uVar3) - uVar3)) goto LAB_82f11c48;
  }
  if (iStack00000044 != 0) {
    uVar3 = param_6 - iVar33 >> 0x1f;
    uVar4 = param_6 - iStack00000044 >> 0x1f;
    iVar31 = iStack00000044;
    if ((int)((param_6 - iVar33 ^ uVar3) - uVar3) <
        (int)((param_6 - iStack00000044 ^ uVar4) - uVar4)) goto LAB_82f11c88;
  }
  iVar31 = iVar33;
LAB_82f11c88:
  iStack_960 = iVar26;
  iStack_95c = (int)asStack_950[0];
  (**(code **)((int)param_1 + 0x1f88))(auStack_520 + iStack_958 * 2,iVar32,asStack_740,0);
  dVar37 = (double)*(float *)((int)pvVar34 + 0x30) * (double)(longlong)asStack_740[0];
  if ((double)*(float *)((int)pvVar34 + 0x30) * (double)(longlong)asStack_740[0] * dVar40 <= dVar38)
  {
    iVar26 = (int)(dVar37 * dVar40 - dVar39);
    asStack_950[0] = (short)iVar26;
  }
  else {
    iVar26 = (int)(dVar37 * dVar40 + dVar39);
    asStack_950[0] = (short)iVar26;
  }
  lStack_968 = (longlong)iVar26;
  fn_82F1A430(param_1,asStack_950,asStack_740,0x40,pvVar34,(void *)0x0,(void *)0x0);
  fn_82F117F0(param_1,asStack_950,auStack_1e0,0x40,param_4);
  iVar26 = fn_82F11878(param_1,auStack_850,asStack_950,pvVar2,0x40);
  iVar26 = iVar26 >> 1;
  fn_82F112E0(param_1,auStack_850,iVar26,param_5,iVar31,in_stack_00000054,&iStack_960,&lStack_968);
  iVar22 = iStack_958;
  iVar31 = iStack_95c;
  iVar19 = iStack_960 + iVar19;
  uVar28 = iVar33 - asStack_950[0];
  iVar20 = (*((unsigned int *)(&(lStack_968)) + 0)) + iVar20;
  uVar3 = (int)uVar28 >> 0x1f;
  uVar4 = iVar33 - iStack_95c >> 0x1f;
  iVar27 = (int)asStack_950[0];
  if ((int)((uVar28 ^ uVar3) - uVar3) <= (int)((iVar33 - iStack_95c ^ uVar4) - uVar4)) {
    iVar27 = iStack_95c;
  }
  (**(code **)((int)param_1 + 0x1f88))(auStack_520 + (iStack_958 + 8) * 2,iVar32,asStack_740,0);
  dVar37 = (double)*(float *)((int)pvVar34 + 0x30) * (double)(longlong)asStack_740[0];
  if ((double)*(float *)((int)pvVar34 + 0x30) * (double)(longlong)asStack_740[0] * dVar40 <= dVar38)
  {
    iVar33 = (int)(dVar37 * dVar40 - dVar39);
    asStack_950[0] = (short)iVar33;
  }
  else {
    iVar33 = (int)(dVar37 * dVar40 + dVar39);
    asStack_950[0] = (short)iVar33;
  }
  lStack_968 = (longlong)iVar33;
  fn_82F1A430(param_1,asStack_950,asStack_740,0x40,pvVar34,(void *)0x0,(void *)0x0);
  fn_82F117F0(param_1,asStack_950,auStack_160,0x40,param_4);
  iVar33 = fn_82F11878(param_1,auStack_850,asStack_950,pvVar2,0x40);
  iVar33 = iVar33 >> 1;
  iVar27 = fn_82F111E8(param_1,auStack_850,iVar33,param_5,iVar27);
  sVar23 = asStack_950[0];
  memset(auStack_520,0,0x200);
  (**(code **)((int)param_1 + 0x1f98))(auStack_520,auStack_2e0,8,0xff);
  (**(code **)((int)param_1 + 0x1f98))(auStack_4a0,auStack_260,8,0xff);
  (**(code **)((int)param_1 + 0x1f98))(auStack_420,auStack_1e0,8,0xff);
  (**(code **)((int)param_1 + 0x1f98))(auStack_3a0,auStack_160,8,0xff);
  (**(code **)((int)param_1 + 0x9d4))(auStack_520,auStack_520,0x100);
  psVar29 = asStack_530;
  pbVar30 = (byte *)(iStack0000001c + 6);
  lVar36 = 8;
  do {
    psVar5 = psVar29 + 0xf;
    psVar6 = psVar29 + 0xe;
    psVar7 = psVar29 + 0xb;
    psVar8 = psVar29 + 10;
    psVar9 = psVar29 + 0xd;
    psVar10 = psVar29 + 0xc;
    psVar11 = psVar29 + 9;
    psVar29 = psVar29 + 8;
    pbVar12 = pbVar30 + -6;
    bVar1 = *pbVar30;
    pbVar13 = pbVar30 + -3;
    pbVar14 = pbVar30 + -5;
    pbVar15 = pbVar30 + -4;
    pbVar16 = pbVar30 + -2;
    pbVar17 = pbVar30 + -1;
    pbVar18 = pbVar30 + 1;
    pbVar30 = pbVar30 + iVar32;
    iVar35 = ((int)*psVar6 - (uint)bVar1) * ((int)*psVar6 - (uint)bVar1) +
             ((int)*psVar29 - (uint)*pbVar12) * ((int)*psVar29 - (uint)*pbVar12) +
             ((int)*psVar11 - (uint)*pbVar14) * ((int)*psVar11 - (uint)*pbVar14) +
             ((int)*psVar8 - (uint)*pbVar15) * ((int)*psVar8 - (uint)*pbVar15) +
             ((int)*psVar7 - (uint)*pbVar13) * ((int)*psVar7 - (uint)*pbVar13) +
             ((int)*psVar10 - (uint)*pbVar16) * ((int)*psVar10 - (uint)*pbVar16) +
             ((int)*psVar9 - (uint)*pbVar17) * ((int)*psVar9 - (uint)*pbVar17) +
             ((int)*psVar5 - (uint)*pbVar18) * ((int)*psVar5 - (uint)*pbVar18) + iVar35;
    lVar36 = lVar36 + -1;
  } while (lVar36 != 0);
  psVar29 = asStack_4b0;
  pbVar30 = (byte *)(iStack0000001c + 8);
  lVar36 = 8;
  do {
    psVar5 = psVar29 + 0xf;
    psVar6 = psVar29 + 0xe;
    psVar7 = psVar29 + 0xb;
    psVar8 = psVar29 + 10;
    psVar9 = psVar29 + 9;
    psVar10 = psVar29 + 0xd;
    psVar11 = psVar29 + 0xc;
    psVar29 = psVar29 + 8;
    pbVar12 = pbVar30 + 1;
    bVar1 = *pbVar30;
    pbVar13 = pbVar30 + 2;
    pbVar14 = pbVar30 + 3;
    pbVar15 = pbVar30 + 4;
    pbVar16 = pbVar30 + 5;
    pbVar17 = pbVar30 + 6;
    uStack_970 = (uint)pbVar30[7];
    pbVar30 = pbVar30 + iVar32;
    iVar35 = ((int)*psVar29 - (uint)bVar1) * ((int)*psVar29 - (uint)bVar1) +
             ((int)*psVar9 - (uint)*pbVar12) * ((int)*psVar9 - (uint)*pbVar12) +
             ((int)*psVar8 - (uint)*pbVar13) * ((int)*psVar8 - (uint)*pbVar13) +
             ((int)*psVar7 - (uint)*pbVar14) * ((int)*psVar7 - (uint)*pbVar14) +
             ((int)*psVar11 - (uint)*pbVar15) * ((int)*psVar11 - (uint)*pbVar15) +
             ((int)*psVar10 - (uint)*pbVar16) * ((int)*psVar10 - (uint)*pbVar16) +
             ((int)*psVar6 - (uint)*pbVar17) * ((int)*psVar6 - (uint)*pbVar17) +
             ((int)*psVar5 - uStack_970) * ((int)*psVar5 - uStack_970) + iVar35;
    lVar36 = lVar36 + -1;
  } while (lVar36 != 0);
  psVar29 = asStack_430;
  lVar36 = 8;
  pbVar30 = (byte *)(iVar22 + iStack0000001c);
  do {
    psVar5 = psVar29 + 10;
    psVar6 = psVar29 + 9;
    pbVar12 = pbVar30 + 2;
    pbVar13 = pbVar30 + 1;
    psVar7 = psVar29 + 0xb;
    pbVar14 = pbVar30 + 3;
    psVar8 = psVar29 + 0xc;
    pbVar15 = pbVar30 + 4;
    psVar9 = psVar29 + 0xd;
    psVar10 = psVar29 + 0xe;
    pbVar16 = pbVar30 + 5;
    pbVar17 = pbVar30 + 6;
    psVar11 = psVar29 + 0xf;
    psVar29 = psVar29 + 8;
    pbVar18 = pbVar30 + 7;
    bVar1 = *pbVar30;
    pbVar30 = pbVar30 + iVar32;
    iVar35 = ((int)*psVar6 - (uint)*pbVar13) * ((int)*psVar6 - (uint)*pbVar13) +
             ((int)*psVar5 - (uint)*pbVar12) * ((int)*psVar5 - (uint)*pbVar12) +
             ((int)*psVar7 - (uint)*pbVar14) * ((int)*psVar7 - (uint)*pbVar14) +
             ((int)*psVar8 - (uint)*pbVar15) * ((int)*psVar8 - (uint)*pbVar15) +
             ((int)*psVar9 - (uint)*pbVar16) * ((int)*psVar9 - (uint)*pbVar16) +
             ((int)*psVar10 - (uint)*pbVar17) * ((int)*psVar10 - (uint)*pbVar17) +
             ((int)*psVar11 - (uint)*pbVar18) * ((int)*psVar11 - (uint)*pbVar18) +
             ((int)*psVar29 - (uint)bVar1) * ((int)*psVar29 - (uint)bVar1) + iVar35;
    lVar36 = lVar36 + -1;
  } while (lVar36 != 0);
  psVar29 = asStack_3b0;
  pbVar30 = (byte *)(iVar22 + iStack0000001c) + 8;
  lVar36 = 8;
  do {
    psVar5 = psVar29 + 0xe;
    psVar6 = psVar29 + 0xf;
    psVar7 = psVar29 + 10;
    psVar8 = psVar29 + 0xd;
    psVar9 = psVar29 + 0xc;
    psVar10 = psVar29 + 0xb;
    psVar11 = psVar29 + 9;
    psVar29 = psVar29 + 8;
    pbVar12 = pbVar30 + 1;
    bVar1 = *pbVar30;
    pbVar13 = pbVar30 + 2;
    pbVar14 = pbVar30 + 3;
    pbVar15 = pbVar30 + 4;
    pbVar16 = pbVar30 + 5;
    pbVar17 = pbVar30 + 6;
    pbVar18 = pbVar30 + 7;
    pbVar30 = pbVar30 + iVar32;
    iVar35 = ((int)*psVar29 - (uint)bVar1) * ((int)*psVar29 - (uint)bVar1) +
             ((int)*psVar11 - (uint)*pbVar12) * ((int)*psVar11 - (uint)*pbVar12) +
             ((int)*psVar7 - (uint)*pbVar13) * ((int)*psVar7 - (uint)*pbVar13) +
             ((int)*psVar10 - (uint)*pbVar14) * ((int)*psVar10 - (uint)*pbVar14) +
             ((int)*psVar9 - (uint)*pbVar15) * ((int)*psVar9 - (uint)*pbVar15) +
             ((int)*psVar8 - (uint)*pbVar16) * ((int)*psVar8 - (uint)*pbVar16) +
             ((int)*psVar5 - (uint)*pbVar17) * ((int)*psVar5 - (uint)*pbVar17) +
             ((int)*psVar6 - (uint)*pbVar18) * ((int)*psVar6 - (uint)*pbVar18) + iVar35;
    lVar36 = lVar36 + -1;
  } while (lVar36 != 0);
  *in_stack_0000007c = iVar35 * 200 >> 8;
  *in_stack_0000006c = iVar27 + iVar19;
  *in_stack_00000074 = iVar27 + iVar20;
  *in_stack_0000005c = iVar31;
  *in_stack_00000064 = (int)sVar23;
  return ((~(longlong)iVar33 & 0xffffffffU) >> 0x1f) + (ulonglong)((ulonglong)(longlong)iVar33 < 2)
         & 1 | ((~(longlong)iVar26 & 0xffffffffU) >> 0x1f) +
               (ulonglong)((ulonglong)(longlong)iVar26 < 2) & 1 |
               ((~(longlong)iVar25 & 0xffffffffU) >> 0x1f) +
               (ulonglong)((ulonglong)(longlong)iVar25 < 2) & 1 |
               ((~(longlong)iVar24 & 0xffffffffU) >> 0x1f) +
               (ulonglong)((ulonglong)(longlong)iVar24 < 2) & 1;
}
