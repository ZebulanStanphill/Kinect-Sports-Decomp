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

extern unsigned int DAT_83156df1;
extern unsigned int DAT_83156df2;
extern float fn_8280A580();
extern int fn_8280A668();
extern unsigned int lbl_83156DF0;

void fn_8280F4A0(double param_1,double param_2,double param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  int in_r7;
  int iVar13;
  uint uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  dVar15 = param_1;
  if ((param_4 & 0x10) != 0) {
    dVar15 = param_3;
    param_3 = param_1;
  }
  if ((param_4 & 4) != 0) {
    dVar15 = -dVar15;
    param_2 = -param_2;
    param_3 = -param_3;
  }
  fVar18 = fn_8280A580((float)dVar15);
  dVar15 = (double)fVar18;
  fVar18 = fn_8280A580((float)param_2);
  dVar16 = (double)fVar18;
  fVar18 = fn_8280A580((float)param_3);
  dVar17 = (double)fVar18;
  uVar11 = fn_8280A668(dVar15);
  uVar11 = fn_8280A668(dVar16,uVar11,&fStack_4c,&fStack_50);
  fn_8280A668(dVar17,uVar11,&fStack_40,&fStack_48);
  iVar13 = param_4 * 4;
  bVar1 = (&lbl_83156DF0)[iVar13];
  fVar18 = fStack_48 * fStack_44;
  iVar12 = (uint)bVar1 * 3;
  fVar4 = fStack_40 * fStack_44;
  fVar3 = fStack_48 * fStack_3c;
  uVar14 = (uint)(byte)(&DAT_83156df1)[iVar13];
  fVar5 = fStack_40 * fStack_3c;
  bVar2 = (&DAT_83156df2)[iVar13];
  iVar6 = (uVar14 * 3 + (uint)bVar1) * 4;
  iVar7 = ((uint)bVar2 * 3 + (uint)bVar1) * 4;
  iVar8 = (iVar12 + uVar14) * 4;
  iVar13 = (uint)(byte)(&DAT_83156df1)[iVar13] * 0x10;
  iVar9 = ((uint)bVar2 * 3 + uVar14) * 4;
  iVar10 = (uVar14 * 3 + (uint)bVar2) * 4;
  if ((param_4 & 8) == 0) {
    *(float *)((uint)bVar1 * 0x10 + in_r7) = fStack_48 * fStack_50;
    *(float *)(iVar6 + in_r7) = fVar3 * fStack_4c - fVar4;
    *(float *)(iVar7 + in_r7) = fVar18 * fStack_4c + fVar5;
    *(float *)(iVar8 + in_r7) = fStack_40 * fStack_50;
    *(float *)(iVar13 + in_r7) = fVar5 * fStack_4c + fVar18;
    *(float *)(iVar9 + in_r7) = fVar4 * fStack_4c - fVar3;
    *(float *)((iVar12 + (uint)bVar2) * 4 + in_r7) = -fStack_4c;
    *(float *)(iVar10 + in_r7) = fStack_50 * fStack_3c;
    *(float *)((uint)bVar2 * 0x10 + in_r7) = fStack_50 * fStack_44;
  }
  else {
    *(float *)((uint)bVar1 * 0x10 + in_r7) = fStack_50;
    *(float *)(iVar6 + in_r7) = fStack_4c * fStack_3c;
    *(float *)(iVar7 + in_r7) = fStack_4c * fStack_44;
    *(float *)(iVar8 + in_r7) = fStack_40 * fStack_4c;
    *(float *)(iVar13 + in_r7) = -(fVar5 * fStack_50 - fVar18);
    *(float *)(iVar9 + in_r7) = -(fVar4 * fStack_50) - fVar3;
    *(float *)((iVar12 + (uint)bVar2) * 4 + in_r7) = -(fStack_48 * fStack_4c);
    *(float *)(iVar10 + in_r7) = fVar3 * fStack_50 + fVar4;
    *(float *)((uint)bVar2 * 0x10 + in_r7) = fVar18 * fStack_50 - fVar5;
  }
  *(undefined4 *)(in_r7 + 0x24) = 0;
  *(undefined4 *)(in_r7 + 0x28) = 0;
  *(undefined4 *)(in_r7 + 0x2c) = 0;
  return;
}
