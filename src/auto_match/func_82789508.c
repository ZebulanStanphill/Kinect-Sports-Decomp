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

extern unsigned char fn_827887E8();

/* WARNING: Inlined function: __savegprlr_18 */

void fn_82789508(int param_1,ulonglong param_2,ulonglong param_3,undefined4 param_4)

{
  unsigned int stack0x0000002c = 0;

  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uchar uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint *puVar16;
  ulonglong uVar17;
  uint uVar18;
  longlong lVar19;
  ulonglong uVar20;
  uint uVar21;
  longlong lVar22;
  undefined4 uStack0000002c;
  uint auStack_1c0 [82];
  
  if ((param_3 - param_2 & 0xffffffff) < 2) {
    return;
  }
  puVar16 = auStack_1c0;
  uStack0000002c = param_4;
  do {
    while( true ) {
      uVar10 = (uint)param_2;
      uVar9 = (uint)param_3;
      uVar15 = uVar9 - uVar10;
      if ((int)uVar15 < 10) break;
      uVar5 = (uint)((param_2 & 0xffffffff) >> 6) & 0x3fffffc;
      uVar15 = ((int)uVar15 >> 1) + (uint)((int)uVar15 < 0 && (uVar15 & 1) != 0) + uVar10;
      lVar22 = (param_2 & 0xff) * 0xc;
      uVar20 = param_2 + 1;
      puVar13 = (undefined4 *)
                (*(int *)((uVar15 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0xc)) +
                (uVar15 & 0xff) * 0xc);
      iVar11 = (int)lVar22;
      puVar14 = (undefined4 *)(*(int *)(uVar5 + *(int *)(param_1 + 0xc)) + iVar11);
      uVar17 = param_3 - 1;
      iVar7 = ((uint)uVar20 & 0xff) * 0xc;
      uVar1 = puVar14[1];
      uVar2 = *puVar14;
      uVar3 = puVar14[2];
      *puVar14 = *puVar13;
      puVar14[1] = puVar13[1];
      uVar15 = (uint)((uVar20 & 0xffffffff) >> 6) & 0x3fffffc;
      uVar6 = (uint)((uVar17 & 0xffffffff) >> 6) & 0x3fffffc;
      puVar14[2] = puVar13[2];
      puVar13[1] = uVar1;
      lVar19 = (uVar17 & 0xff) * 0xc;
      *puVar13 = uVar2;
      puVar13[2] = uVar3;
      iVar4 = (int)lVar19;
      uVar12 = fn_827887E8(&stack0x0000002c,
                           (void *)(*(int *)(uVar6 + *(int *)(param_1 + 0xc)) + iVar4),
                           (void *)(*(int *)(*(int *)(param_1 + 0xc) + uVar15) + iVar7));
      if (uVar12 != '\0') {
        puVar14 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + uVar15) + iVar7);
        puVar13 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + uVar6) + iVar4);
        uVar1 = *puVar13;
        uVar2 = puVar13[1];
        uVar3 = puVar13[2];
        *puVar13 = *puVar14;
        puVar13[1] = puVar14[1];
        puVar13[2] = puVar14[2];
        *puVar14 = uVar1;
        puVar14[1] = uVar2;
        puVar14[2] = uVar3;
      }
      uVar12 = fn_827887E8(&stack0x0000002c,
                           (void *)(*(int *)(*(int *)(param_1 + 0xc) + uVar5) + iVar11),
                           (void *)(*(int *)(*(int *)(param_1 + 0xc) + uVar15) + iVar7));
      if (uVar12 != '\0') {
        puVar13 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + uVar15) + iVar7);
        puVar14 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + uVar5) + iVar11);
        uVar1 = *puVar14;
        uVar2 = puVar14[1];
        uVar3 = puVar14[2];
        *puVar14 = *puVar13;
        puVar14[1] = puVar13[1];
        puVar14[2] = puVar13[2];
        *puVar13 = uVar1;
        puVar13[1] = uVar2;
        puVar13[2] = uVar3;
      }
      uVar12 = fn_827887E8(&stack0x0000002c,
                           (void *)(*(int *)(*(int *)(param_1 + 0xc) + uVar6) + iVar4),
                           (void *)(*(int *)(*(int *)(param_1 + 0xc) + uVar5) + iVar11));
      if (uVar12 == '\0') goto LAB_82789700;
      lVar22 = (ulonglong)*(uint *)(*(int *)(param_1 + 0xc) + uVar5) + lVar22;
      lVar19 = (ulonglong)*(uint *)(*(int *)(param_1 + 0xc) + uVar6) + lVar19;
      while( true ) {
        puVar13 = (undefined4 *)lVar22;
        puVar14 = (undefined4 *)lVar19;
        uVar1 = *puVar14;
        *puVar14 = *puVar13;
        uVar2 = puVar14[1];
        puVar14[1] = puVar13[1];
        uVar3 = puVar14[2];
        puVar14[2] = puVar13[2];
        puVar13[2] = uVar3;
        puVar13[1] = uVar2;
        *puVar13 = uVar1;
LAB_82789700:
        iVar4 = *(int *)(param_1 + 0xc);
        do {
          uVar20 = uVar20 + 1;
          uVar15 = (uint)((uVar20 & 0xffffffff) >> 6) & 0x3fffffc;
          lVar19 = (uVar20 & 0xff) * 0xc;
          uVar12 = fn_827887E8(&stack0x0000002c,(void *)(*(int *)(iVar4 + uVar15) + (int)lVar19),
                               (void *)(*(int *)(iVar4 + uVar5) + iVar11));
        } while (uVar12 != '\0');
        iVar4 = *(int *)(param_1 + 0xc);
        iVar7 = *(int *)(uVar5 + iVar4);
        do {
          uVar17 = uVar17 - 1;
          uVar6 = (uint)((uVar17 & 0xffffffff) >> 6) & 0x3fffffc;
          lVar22 = (uVar17 & 0xff) * 0xc;
          iVar8 = (int)lVar22;
          uVar12 = fn_827887E8(&stack0x0000002c,(void *)(iVar7 + iVar11),
                               (void *)(*(int *)(uVar6 + iVar4) + iVar8));
        } while (uVar12 != '\0');
        iVar4 = *(int *)(param_1 + 0xc);
        uVar18 = (uint)uVar17;
        uVar21 = (uint)uVar20;
        if ((int)uVar18 < (int)uVar21) break;
        lVar22 = (ulonglong)*(uint *)(uVar6 + iVar4) + lVar22;
        lVar19 = (ulonglong)*(uint *)(uVar15 + iVar4) + lVar19;
      }
      puVar13 = (undefined4 *)(*(int *)(uVar6 + iVar4) + iVar8);
      puVar14 = (undefined4 *)(*(int *)(uVar5 + iVar4) + iVar11);
      uVar1 = *puVar14;
      uVar2 = puVar14[1];
      uVar3 = puVar14[2];
      *puVar14 = *puVar13;
      puVar14[1] = puVar13[1];
      puVar14[2] = puVar13[2];
      *puVar13 = uVar1;
      puVar13[1] = uVar2;
      puVar13[2] = uVar3;
      if ((int)(uVar9 - uVar21) < (int)(uVar18 - uVar10)) {
        *puVar16 = uVar10;
        puVar16[1] = uVar18;
        uVar17 = param_3;
        param_2 = uVar20;
      }
      else {
        puVar16[1] = uVar9;
        *puVar16 = uVar21;
      }
      param_3 = uVar17;
      puVar16 = puVar16 + 2;
    }
LAB_827898a4:
    uVar17 = param_2;
    param_2 = uVar17 + 1;
    if ((int)param_2 < (int)uVar9) {
      while( true ) {
        uVar15 = (uint)((uVar17 & 0xffffffff) >> 6) & 0x3fffffc;
        uVar5 = (uint)((uVar17 + 1 & 0xffffffff) >> 6) & 0x3fffffc;
        iVar4 = ((uint)(uVar17 + 1) & 0xff) * 0xc;
        iVar7 = ((uint)uVar17 & 0xff) * 0xc;
        uVar12 = fn_827887E8(&stack0x0000002c,
                             (void *)(*(int *)(uVar5 + *(int *)(param_1 + 0xc)) + iVar4),
                             (void *)(*(int *)(uVar15 + *(int *)(param_1 + 0xc)) + iVar7));
        if (uVar12 == '\0') break;
        puVar13 = (undefined4 *)(*(int *)(uVar15 + *(int *)(param_1 + 0xc)) + iVar7);
        puVar14 = (undefined4 *)(*(int *)(uVar5 + *(int *)(param_1 + 0xc)) + iVar4);
        uVar1 = *puVar14;
        uVar2 = puVar14[1];
        uVar3 = puVar14[2];
        *puVar14 = *puVar13;
        puVar14[1] = puVar13[1];
        puVar14[2] = puVar13[2];
        *puVar13 = uVar1;
        puVar13[1] = uVar2;
        puVar13[2] = uVar3;
        if ((uint)uVar17 == uVar10) break;
        uVar17 = uVar17 - 1;
      }
      goto LAB_827898a4;
    }
    if (puVar16 <= auStack_1c0) {
      return;
    }
    param_2 = (ulonglong)puVar16[-2];
    param_3 = (ulonglong)puVar16[-1];
    puVar16 = puVar16 + -2;
  } while( true );
}
