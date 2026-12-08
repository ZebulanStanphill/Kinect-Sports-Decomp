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

extern int fn_82B63208();
extern int fn_82B63290();
extern double fn_82F6B2A8();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_82B633C8(undefined1 *param_1,int param_2,longlong param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  double dVar13;
  longlong alStack_80 [2];
  undefined8 uStack_70;
  byte bStack_68;
  byte bStack_67;
  byte bStack_66;
  byte bStack_65;
  byte bStack_64;
  byte bStack_63;
  byte bStack_62;
  char cStack_61;
  
  iVar8 = 0;
  fVar3 = 1.0;
  fVar4 = 0.0;
  if (0 < param_4) {
    do {
      iVar7 = 0;
      if (0 < (int)param_3) {
        lVar12 = param_3;
        do {
          iVar6 = (iVar8 * 4 + iVar7) * 4;
          if (0.0 <= *(float *)(iVar6 + param_2)) {
            if (1.0 < *(float *)(iVar6 + param_2)) {
              *(undefined4 *)(iVar6 + param_2) = 0x3f800000;
            }
          }
          else {
            *(undefined4 *)(iVar6 + param_2) = 0;
          }
          fVar5 = *(float *)(iVar6 + param_2);
          if (fVar5 < fVar3) {
            fVar3 = fVar5;
          }
          if (fVar4 < fVar5) {
            fVar4 = fVar5;
          }
          iVar7 = iVar7 + 1;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_4);
  }
  uVar2 = (uint)(fVar3 * 255.0 + 0.5);
  alStack_80[0] = (longlong)(int)uVar2;
  uVar9 = (uint)((double)(fVar4 * 255.0) + 0.5);
  bVar1 = (int)uVar9 < (int)uVar2;
  uVar11 = uVar9;
  if (uVar9 == uVar2) {
    uVar2 = (uint)(fVar3 * 255.0);
    uStack_70 = (longlong)(int)uVar2;
    dVar13 = fn_82F6B2A8((double)(fVar4 * 255.0));
    uVar11 = (uint)dVar13;
    uVar9 = uVar11;
    if (0xff < (int)uVar11) {
      uVar9 = 0xff;
    }
    bVar1 = (int)uVar9 < (int)uVar2;
  }
  uStack_70 = (longlong)(int)uVar11;
  uVar11 = uVar9;
  uVar10 = uVar2;
  if ((!bVar1) && (uVar11 = uVar2, uVar10 = uVar9, uVar9 == uVar2)) {
    if ((int)uVar9 < 0xff) {
      uVar10 = uVar9 + 1;
    }
    else {
      uVar11 = uVar2 - 1;
    }
  }
  fn_82B63208(alStack_80,uVar10 & 0xff,uVar11 & 0xff);
  iVar8 = 0;
  do {
    iVar7 = 0;
    do {
      iVar6 = fn_82B63290(alStack_80,*(float *)((iVar8 + iVar7) * 4 + param_2));
      *(char *)((int)&uStack_70 + iVar7 + iVar8) = (char)iVar6;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 4);
    iVar8 = iVar8 + 4;
  } while (iVar8 < 0x10);
  param_1[2] = (((*((unsigned char *)(&(uStack_70)) + 5)) << 3 | (*((unsigned char *)(&(uStack_70)) + 4))) << 3 | (*((unsigned char *)(&(uStack_70)) + 3))) << 1 |
               (*((unsigned char *)(&(uStack_70)) + 2)) >> 2;
  param_1[5] = ((char)uStack_70 << 3 | (*((unsigned char *)(&(uStack_70)) + 6))) << 2 | (*((unsigned char *)(&(uStack_70)) + 5)) >> 1;
  param_1[4] = (bStack_66 << 3 | bStack_67) << 3 | bStack_68;
  param_1[3] = ((*((unsigned char *)(&(uStack_70)) + 2)) << 3 | (*((unsigned char *)(&(uStack_70)) + 1))) << 3 | (*((unsigned char *)(&(uStack_70)) + 0));
  param_1[1] = (char)((ulonglong)alStack_80[0] >> 0x38);
  *param_1 = (char)((ulonglong)alStack_80[0] >> 0x28);
  param_1[7] = ((bStack_63 << 3 | bStack_64) << 3 | bStack_65) << 1 | bStack_66 >> 2;
  param_1[6] = (cStack_61 << 3 | bStack_62) << 2 | bStack_63 >> 1;
  return;
}
