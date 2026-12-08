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

extern int fn_8262F8D8();
extern void fn_8262FBD8();
extern int fn_82630040();
extern int fn_82630168();
extern int fn_8263BDD8();
extern int fn_8263C7F0();
extern unsigned int lbl_821C1E40;
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

undefined4 * fn_824F4A78(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  void *pvVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  undefined4 uVar15;
  int iVar16;
  undefined8 uVar14;
  float *pfVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint uStack_30;
  uint uStack_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  
  param_1[1] = param_2;
  *param_1 = &lbl_821C1E40;
  uVar15 = fn_8263C7F0(0x300,0x300,1,1,0,0x28000102,0,3);
  param_1[4] = uVar15;
  uVar15 = fn_8263C7F0(0x300,0x300,1,1,0,0x28000102,0,3);
  param_1[2] = uVar15;
  fn_8263BDD8(uVar15,0,0,0,&uStack_30,&uStack_2c,auStack_24,auStack_28);
  lVar19 = 0x300;
  uVar18 = (ulonglong)uStack_30;
  do {
    memset(uVar18,0x7f,0x300);
    lVar19 = lVar19 + -1;
    uVar18 = uStack_2c + uVar18;
  } while (lVar19 != 0);
  pvVar4 = (void *)param_1[2];
  fn_8262FBD8(pvVar4,*(uint *)((int)pvVar4 + 0x20) & 0xfffff000,
              *(uint *)((int)pvVar4 + 0x30) & 0xfffff000);
  uVar15 = fn_8263C7F0(0x300,0x300,1,1,0,0x2d20014a,0,3);
  param_1[5] = uVar15;
  uVar15 = fn_8263C7F0(0x300,0x300,1,1,0,0x2d20014a,0,3);
  param_1[3] = uVar15;
  iVar16 = fn_82630168(0x1518,0,6,0);
  param_1[6] = iVar16;
  uVar14 = fn_8262F8D8(iVar16,0xc,0,*(undefined4 *)(iVar16 + 0x18),0,*(undefined4 *)(iVar16 + 0x18),
                       *(undefined4 *)(iVar16 + 0x1c),2);
  param_1[9] = (int)uVar14;
  memset(uVar14,0,0x1518);
  fn_8262FBD8((void *)param_1[6],*(uint *)((int)param_1[6] + 0x18),0);
  iVar16 = fn_82630040(27000,0,0);
  param_1[7] = iVar16;
  uVar11 = *(uint *)(iVar16 + 0x18) & 0xfffffffc;
  iVar16 = fn_8262F8D8(iVar16,10,0,uVar11,0,uVar11,*(uint *)(iVar16 + 0x1c) & 0x3fffffc,0);
  bVar13 = false;
  fVar1 = *(float *)(param_1[1] + 0x50);
  fVar2 = *(float *)(param_1[1] + 0x58);
  fVar6 = fVar2 * 0.06666667;
  fVar5 = fVar1 * -0.5;
  fVar3 = -0.06666667;
  fVar1 = fVar1 * 0.06666667;
  bVar12 = false;
  uVar18 = 0;
  pfVar17 = (float *)(iVar16 + 8);
  fVar8 = fVar2 * -0.5 - fVar6;
  fVar2 = 0.0;
  fVar10 = fVar5;
  do {
    if (uVar18 == ((uVar18 & 0xffffffff) / 0xf) * 0xf) {
      fVar8 = fVar8 + fVar6;
      fVar3 = fVar3 + 0.06666667;
      fVar2 = 0.0;
      fVar10 = fVar5;
      bVar12 = bVar13;
      bVar13 = (bool)(~bVar13 & 1);
    }
    else {
      fVar10 = fVar10 + fVar1;
      fVar2 = fVar2 + 0.06666667;
    }
    if (bVar12) {
      if (bVar12) {
        pfVar17[8] = fVar10;
        pfVar17[0xb] = fVar2;
        pfVar17[0xd] = fVar10 + fVar1;
        pfVar17[0x10] = fVar2 + 0.06666667;
        goto LAB_824f4d2c;
      }
    }
    else {
      pfVar17[8] = fVar10 + fVar1;
      pfVar17[0xb] = fVar2 + 0.06666667;
      pfVar17[0xd] = fVar10;
      pfVar17[0x10] = fVar2;
LAB_824f4d2c:
      fVar7 = fVar3 + 0.06666667;
      pfVar17[-1] = 0.0;
      fVar9 = fVar8 + fVar6;
      pfVar17[-2] = fVar10;
      pfVar17[0x1b] = fVar7;
      pfVar17[0x1a] = fVar2;
      pfVar17[0x19] = fVar9;
      pfVar17[0x18] = 0.0;
      pfVar17[0x17] = fVar10;
      pfVar17[0x16] = fVar7;
      pfVar17[0x15] = fVar2 + 0.06666667;
      pfVar17[0x14] = fVar9;
      pfVar17[0x13] = 0.0;
      pfVar17[0x12] = fVar10 + fVar1;
      pfVar17[0x11] = fVar3;
      pfVar17[0xf] = fVar8;
      pfVar17[0xe] = 0.0;
      pfVar17[0xc] = fVar7;
      pfVar17[10] = fVar9;
      pfVar17[9] = 0.0;
      pfVar17[7] = fVar3;
      pfVar17[6] = fVar2 + 0.06666667;
      pfVar17[5] = fVar8;
      pfVar17[4] = 0.0;
      pfVar17[3] = fVar10 + fVar1;
      pfVar17[2] = fVar3;
      pfVar17[1] = fVar2;
      *pfVar17 = fVar8;
    }
    uVar18 = uVar18 + 1;
    bVar12 = (bool)(~bVar12 & 1);
    pfVar17 = pfVar17 + 0x1e;
    if (0xe0 < (uVar18 & 0xffffffff)) {
      fn_8262FBD8((void *)param_1[7],*(uint *)((int)param_1[7] + 0x18) & 0xfffffffc,0);
      *(undefined1 *)(param_1 + 8) = 0;
      return param_1;
    }
  } while( true );
}
