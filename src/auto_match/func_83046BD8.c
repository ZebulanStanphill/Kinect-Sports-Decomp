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

extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8 fn_83046BD8(int *param_1,uint *param_2,longlong param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar13;
  ulonglong uVar12;
  int iVar15;
  ulonglong uVar14;
  int iVar16;
  uint uVar19;
  uint uVar20;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar21;
  ulonglong uVar22;
  int iVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  int iVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  uint uVar29;
  uint uStack_b8;
  
  uVar25 = (ulonglong)*(uint *)(param_4 + 0x24);
  uVar5 = *(uint *)(param_4 + 0x20);
  uVar21 = (ulonglong)uVar5;
  uVar6 = *(uint *)(param_4 + 0x1c);
  trapWord(6,uVar25,0);
  uVar3 = *(ushort *)((int)param_1 + 0xe);
  uVar10 = (ulonglong)uVar3;
  uVar27 = param_3 - (ulonglong)uVar6;
  uVar24 = ((uVar25 - uVar21) + 0xffff & 0xffffffff) / uVar25;
  if ((uVar27 & 0xffffffff) < uVar24) {
    uVar24 = uVar27;
  }
  iVar23 = 0;
  uVar29 = 0;
  uVar7 = param_1[1];
  for (uVar19 = uVar7; uVar19 != 0; uVar19 = uVar19 - 1 & uVar19) {
    iVar23 = iVar23 + 1;
    uVar29 = uVar29 + 1;
  }
  uVar19 = 0;
  iVar9 = (*(int *)(param_4 + 0x18) + -1) * iVar23 + *param_1;
  if (uVar29 == 0) {
    uVar28 = (ulonglong)uStack_b8;
    uVar25 = uVar27;
  }
  else {
    uVar4 = *(ushort *)(param_2 + 3);
    uVar8 = *param_2;
    do {
      iVar26 = (uVar19 - 1) + iVar9 + 1;
      uVar11 = uVar19;
      if ((uVar7 & 8) != 0) {
        uVar13 = 0;
        for (uVar20 = uVar7 & 7; uVar20 != 0; uVar20 = uVar20 - 1 & uVar20) {
          uVar13 = uVar13 + 1;
        }
        if (uVar19 == uVar13) {
          iVar15 = 0;
          for (uVar11 = uVar7; uVar11 != 0; uVar11 = uVar11 - 1 & uVar11) {
            iVar15 = iVar15 + 1;
          }
          uVar11 = iVar15 - 1;
        }
        else if (uVar13 < uVar19) {
          uVar11 = uVar19 - 1;
        }
      }
      bVar1 = *(byte *)((uVar19 - 1) + param_4 + 1);
      lVar17 = ((longlong)(int)(uint)uVar4 * (longlong)(int)uVar11 + (ulonglong)uVar6 & 0x3fffffff)
               * 4 + (ulonglong)uVar8;
      uVar14 = (ulonglong)uVar5 & 0xffff;
      uVar22 = uVar21;
      uVar18 = (ulonglong)(uVar5 >> 0x10);
      if ((uVar24 & 0xffffffff) != 0) {
        bVar2 = *(byte *)(uVar29 + iVar26);
        uVar28 = uVar24;
        do {
          uVar22 = uVar25 + uVar22;
          iVar15 = (int)uVar14;
          uVar18 = (uVar22 & 0xffffffff) >> 0x10;
          uVar14 = uVar22 & 0xffff;
          *(float *)lVar17 =
               (float)(longlong)(int)(((uint)bVar2 - (uint)bVar1) * iVar15 + (uint)bVar1 * 0x10000)
               * 1.1920929e-07 - 1.0;
          lVar17 = lVar17 + 4;
          uVar28 = uVar28 - 1;
        } while (uVar28 != 0);
      }
      trapWord(6,uVar25,0);
      uVar12 = (((uVar10 * 0x10000 - uVar22) + uVar25) - 1 & 0xffffffff) / uVar25;
      uVar28 = uVar27 - uVar24;
      if (uVar12 <= (uVar27 - uVar24 & 0xffffffff)) {
        uVar28 = uVar12;
      }
      if ((uVar28 & 0xffffffff) != 0) {
        lVar17 = lVar17 + -4;
        uVar12 = uVar28;
        do {
          iVar15 = iVar23 * (int)uVar18;
          bVar1 = *(byte *)(iVar15 + iVar26);
          uVar22 = uVar25 + uVar22;
          uVar18 = (uVar22 & 0xffffffff) >> 0x10;
          iVar16 = (int)uVar14;
          uVar14 = uVar22 & 0xffff;
          lVar17 = lVar17 + 4;
          *(float *)lVar17 =
               (float)(longlong)
                      (int)(((uint)*(byte *)(uVar29 + iVar26 + iVar15) - (uint)bVar1) * iVar16 +
                           (uint)bVar1 * 0x10000) * 1.1920929e-07 - 1.0;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < uVar29);
    uVar10 = (ulonglong)(uint)uVar3;
    uVar21 = uVar22;
    uVar25 = uVar27 & 0xffffffff;
  }
  uVar18 = (uVar21 & 0xffffffff) >> 0x10;
  if (uVar10 <= uVar18) {
    uVar18 = uVar10;
  }
  if ((uVar18 != 0) && (iVar26 = 0, uVar29 != 0)) {
    do {
      *(undefined1 *)(iVar26 + param_4) = *(undefined1 *)(iVar23 * (int)uVar18 + iVar9 + iVar26);
      iVar26 = iVar26 + 1;
      uVar29 = uVar29 - 1;
    } while (uVar29 != 0);
    uVar10 = (ulonglong)(uint)uVar3;
    uVar25 = uVar27 & 0xffffffff;
  }
  uVar28 = uVar28 + uVar24;
  *(int *)(param_4 + 0x20) = (int)uVar21 - (int)(uVar18 << 0x10);
  *(short *)((int)param_1 + 0xe) = *(short *)((int)param_1 + 0xe) - (short)uVar18;
  *(short *)((int)param_2 + 0xe) = (short)uVar28 + (short)*(undefined4 *)(param_4 + 0x1c);
  if (uVar18 == uVar10) {
    iVar23 = 0;
  }
  else {
    iVar23 = *(int *)(param_4 + 0x18) + (int)uVar18;
  }
  *(int *)(param_4 + 0x18) = iVar23;
  if ((uVar28 & 0xffffffff) != (uVar25 & 0xffffffff)) {
    *(int *)(param_4 + 0x1c) = (int)uVar28 + *(int *)(param_4 + 0x1c);
    return 0x2b;
  }
  return 0x2d;
}
