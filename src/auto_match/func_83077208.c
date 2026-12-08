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

extern int altv207_13();
extern void fn_8306D760();
extern void fn_8306D890();
extern float fn_8306E7F8();
extern float fn_8306E818();
extern void fn_830770A0();
extern int fn_83078F00();
extern int fn_83078F08();
extern void fn_83078F10();

/* WARNING: Inlined function: __savefpr_14 */
/* WARNING: Inlined function: __restfpr_14 */

void fn_83077208(void *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int in_r0;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 in_vs32 [16];
  undefined1 in_vs63 [16];
  undefined4 in_register_000103f0;
  undefined4 in_register_000103f4;
  undefined4 in_register_000103f8;
  undefined4 in_vr63;
  float fVar25;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined1 auStack_c0 [4];
  float fStack_bc;
  
  uVar6 = (ulonglong)*(uint *)((int)param_1 + 0x10);
  fn_8306D760(uVar6);
  dVar19 = 0.4000000059604645;
  dVar22 = 0.5;
  dVar23 = 1.0;
  fStack_d0 = 0.4;
  if ((uVar6 & 0xff) == 0) {
    *(undefined4 *)((int)param_1 + 0x88) = 0x3f800000;
    param_2 = '\x01';
  }
  else {
    dVar16 = (double)((*(float *)((int)param_1 + 0x74) + *(float *)((int)param_1 + 0x70) +
                       *(float *)((int)param_1 + 0x78) + *(float *)((int)param_1 + 0x7c)) * 0.5 +
                     *(float *)((int)param_1 + 0x80));
    fVar25 = fn_8306E7F8(*(float *)((int)param_1 + 0x28) + *(float *)((int)param_1 + 0x24) +
                         *(float *)((int)param_1 + 0x20),0.5,3.0);
    dVar20 = (double)fVar25;
    fVar25 = fn_8306E7F8((float)dVar16,(float)dVar19,2.5);
    *(float *)((int)param_1 + 0x88) = (float)(dVar20 / (double)fVar25);
    fn_8306D890((ulonglong)*(uint *)((int)param_1 + 0x10));
  }
  if (param_2 == '\0') {
    fVar25 = (float)(dVar23 / (double)*(float *)((int)param_1 + 0x20));
    fVar1 = (float)(dVar23 / (double)*(float *)((int)param_1 + 0x24));
    fVar2 = *(float *)((int)param_1 + 0x88);
    dVar20 = (double)((*(float *)((int)param_1 + 0x68) / *(float *)((int)param_1 + 0x18)) * fVar2);
    fStack_e0 = *(float *)((int)param_1 + 0x70) * fVar25 * fVar2;
    fStack_d8 = *(float *)((int)param_1 + 0x78) * fVar1 * fVar2;
    fStack_dc = *(float *)((int)param_1 + 0x74) * fVar25 * fVar2;
    fStack_d4 = *(float *)((int)param_1 + 0x7c) * fVar1 * fVar2;
    dVar19 = (double)((*(float *)((int)param_1 + 0x6c) / *(float *)((int)param_1 + 0x1c)) * fVar2);
    fn_830770A0(param_1,'\x01',&fStack_e0,&fStack_d8);
    dVar24 = dVar23;
    fn_830770A0(param_1,'\0',&fStack_dc,&fStack_d4);
    dVar7 = 1.2000000476837158;
    dVar18 = 0.800000011920929;
    fVar25 = fn_8306E7F8((float)dVar20,0.8,1.2);
    dVar21 = (double)fVar25;
    fVar25 = fn_8306E7F8((float)dVar19,(float)dVar18,(float)dVar7);
    dVar16 = (double)fVar25;
    fVar25 = fn_8306E7F8(fStack_e0,(float)dVar18,(float)dVar7);
    dVar20 = (double)fVar25;
    fVar25 = fn_8306E7F8(fStack_dc,(float)dVar18,(float)dVar7);
    dVar19 = (double)fVar25;
    fVar25 = fn_8306E7F8(fStack_d8,(float)dVar18,(float)dVar7);
    dVar23 = (double)fVar25;
    fVar25 = fn_8306E7F8(fStack_d4,(float)dVar18,(float)dVar7);
    dVar18 = (double)fVar25;
    fVar25 = fn_8306E7F8(*(float *)((int)param_1 + 0x80) * *(float *)((int)param_1 + 0x88) -
                         *(float *)((int)param_1 + 0x28),-0.05,0.05);
  }
  else {
    fVar25 = 0.0;
    dVar19 = dVar23;
    dVar20 = dVar23;
    dVar16 = dVar23;
    dVar21 = dVar23;
    dVar18 = dVar23;
    dVar24 = dVar23;
  }
  dVar17 = (double)fVar25;
  dVar15 = (double)(float)((double)(float)(dVar21 - dVar24) * dVar22 + dVar24);
  fVar25 = (float)((double)(float)(dVar20 - dVar24) * dVar22 + dVar24);
  *(float *)((int)param_1 + 0x8c) = fVar25;
  fVar1 = (float)((double)(float)(dVar19 - dVar24) * dVar22 + dVar24);
  *(float *)((int)param_1 + 0x90) = fVar1;
  dVar14 = (double)(float)((double)(float)(dVar23 - dVar24) * dVar22 + dVar24);
  dVar13 = (double)(float)((double)(float)(dVar16 - dVar24) * dVar22 + dVar24);
  dVar12 = (double)(float)((double)(float)(dVar18 - dVar24) * dVar22 + dVar24);
  dVar11 = (double)(float)(dVar24 / dVar15);
  dVar10 = (double)(float)(dVar14 / (double)fVar25);
  dVar9 = (double)(float)(dVar12 / (double)fVar1);
  dVar8 = (double)(float)(dVar11 * dVar13);
  dVar7 = (double)(float)((double)(float)((double)(float)((double)(float)((double)*(float *)((int)
                                                  param_1 + 0x2c) + dVar17) /
                                                  (double)*(float *)((int)param_1 + 0x2c)) - dVar24)
                          * dVar22 + dVar24);
  fn_83078F10(*(void **)(*(int *)((int)param_1 + 0x14) + 0x70b4),fVar25);
  fn_83078F10(*(void **)(*(int *)((int)param_1 + 0x14) + 0x70d4),*(float *)((int)param_1 + 0x90));
  fn_83078F10(*(void **)(*(int *)((int)param_1 + 0x14) + 0x70b8),(float)dVar10);
  fn_83078F10(*(void **)(*(int *)((int)param_1 + 0x14) + 0x70d8),(float)dVar9);
  fn_83078F08((double)(float)(dVar20 / (double)*(float *)((int)param_1 + 0x8c)),
              *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x70b8));
  fn_83078F08((double)(float)(dVar19 / (double)*(float *)((int)param_1 + 0x90)),
              *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x70d8));
  dVar19 = (double)(float)(dVar24 / dVar14);
  fn_83078F08((double)(float)(dVar19 * dVar23),
              *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x70bc));
  dVar23 = (double)(float)(dVar24 / dVar12);
  fn_83078F08((double)(float)(dVar23 * dVar18),
              *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x70dc));
  fn_83078F10(*(void **)(*(int *)((int)param_1 + 0x14) + 0x70a8),(float)dVar15);
  fn_83078F10(*(void **)(*(int *)((int)param_1 + 0x14) + 0x70c8),(float)dVar15);
  fn_83078F10(*(void **)(*(int *)((int)param_1 + 0x14) + 0x70ac),(float)dVar8);
  fn_83078F10(*(void **)(*(int *)((int)param_1 + 0x14) + 0x70cc),(float)dVar8);
  dVar20 = (double)(float)(dVar11 * dVar21);
  fn_83078F08(dVar20,*(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x70ac));
  fn_83078F08(dVar20,*(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x70cc));
  dVar21 = (double)(float)(dVar24 / dVar13);
  dVar20 = (double)(float)(dVar21 * dVar16);
  fn_83078F08(dVar20,*(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x70b0));
  fn_83078F08(dVar20,*(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x70d0));
  fn_83078F08(dVar7,*(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x7098));
  iVar3 = *(int *)((int)param_1 + 0x14);
  altv207_13(in_vs32,in_vs63);
  puVar5 = (undefined4 *)((uint)(auStack_c0 + in_r0) & 0xfffffff0);
  *puVar5 = in_register_000103f0;
  puVar5[1] = in_register_000103f4;
  puVar5[2] = in_register_000103f8;
  puVar5[3] = in_vr63;
  fStack_bc = (float)(dVar17 * dVar22 + (double)fStack_bc);
  fn_83078F00(*(undefined4 *)(iVar3 + 0x7094));
  fn_83078F10(*(void **)(*(int *)((int)param_1 + 0x14) + 0x70bc),(float)dVar19);
  fn_83078F10(*(void **)(*(int *)((int)param_1 + 0x14) + 0x70dc),(float)dVar23);
  fn_83078F10(*(void **)(*(int *)((int)param_1 + 0x14) + 0x70b0),(float)dVar21);
  fn_83078F10(*(void **)(*(int *)((int)param_1 + 0x14) + 0x70d0),(float)dVar21);
  fVar25 = fn_8306E818((float)dVar21,(float)dVar24,fStack_d0);
  dVar23 = (double)fVar25;
  pvVar4 = *(void **)(*(int *)((int)param_1 + 0x14) + 0x70e8);
  if (pvVar4 != (void *)0x0) {
    fn_83078F10(pvVar4,fVar25);
  }
  pvVar4 = *(void **)(*(int *)((int)param_1 + 0x14) + 0x70f0);
  if (pvVar4 != (void *)0x0) {
    fn_83078F10(pvVar4,(float)dVar23);
  }
  return;
}
