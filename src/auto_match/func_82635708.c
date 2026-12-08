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

extern void fn_82637300();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82635708(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte abStack_d0 [4];
  undefined4 auStack_cc [3];
  byte abStack_c0 [48];
  byte abStack_90 [4];
  undefined4 auStack_8c [15];
  
  iVar15 = 0x40;
  uVar16 = 0;
  do {
    uVar17 = 0;
    iVar6 = (0x3f - uVar16) * 4;
    uVar8 = 0;
    pbVar13 = abStack_d0;
    iVar10 = (iVar6 + 0x30) * 0x10;
    lVar7 = 4;
    puVar12 = (undefined4 *)(iVar10 + param_1 + 0x170);
    do {
      if ((1 << (uVar8 + iVar6 & 0x1f) &
          *(uint *)(((uVar8 + iVar6 >> 5) + 0x8ee) * 4 + param_1 + 0x170)) != 0) {
        uVar17 = 1 << (uVar8 & 0x3f) | uVar17;
        uVar3 = puVar12[1];
        uVar4 = puVar12[2];
        uVar5 = puVar12[3];
        *(undefined4 *)pbVar13 = *puVar12;
        *(undefined4 *)(pbVar13 + 4) = uVar3;
        *(undefined4 *)(pbVar13 + 8) = uVar4;
        *(undefined4 *)(pbVar13 + 0xc) = uVar5;
      }
      lVar7 = lVar7 + -1;
      uVar8 = uVar8 + 1;
      puVar12 = puVar12 + 4;
      pbVar13 = pbVar13 + 0x10;
    } while (lVar7 != 0);
    uVar8 = 0;
    uVar9 = 0;
    pbVar13 = abStack_90;
    puVar12 = (undefined4 *)(iVar10 + param_1 + 0x2840);
    lVar7 = 4;
    do {
      if ((1 << (uVar9 + iVar6 & 0x1f) &
          *(uint *)(((uVar9 + iVar6 >> 5) + 0x8ee) * 4 + param_1 + 0x2840)) != 0) {
        uVar8 = 1 << (uVar9 & 0x3f) | uVar8;
        uVar3 = puVar12[1];
        uVar4 = puVar12[2];
        uVar5 = puVar12[3];
        *(undefined4 *)pbVar13 = *puVar12;
        *(undefined4 *)(pbVar13 + 4) = uVar3;
        *(undefined4 *)(pbVar13 + 8) = uVar4;
        *(undefined4 *)(pbVar13 + 0xc) = uVar5;
      }
      lVar7 = lVar7 + -1;
      uVar9 = uVar9 + 1;
      puVar12 = puVar12 + 4;
      pbVar13 = pbVar13 + 0x10;
    } while (lVar7 != 0);
    iVar6 = iVar15;
    if (uVar8 != 0 || uVar17 != 0) {
      if ((uVar8 & uVar17) != 0) {
        uVar9 = 0;
        uVar11 = 0;
        do {
          if ((1 << (uVar9 & 0x3f) & uVar8 & uVar17) != 0) {
            pbVar14 = abStack_d0 + uVar11;
            pbVar13 = abStack_90 + uVar11;
            do {
              bVar1 = *pbVar14;
              bVar2 = *pbVar13;
              if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
              pbVar14 = pbVar14 + 1;
              pbVar13 = pbVar13 + 1;
            } while (pbVar14 != abStack_c0 + uVar11);
            if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) break;
          }
          uVar11 = uVar11 + 0x10;
          uVar9 = uVar9 + 1;
        } while (uVar11 < 0x40);
      }
      iVar6 = 0x3f - uVar16;
      if ((uVar8 & ~uVar17) != 0) break;
    }
    iVar15 = iVar6;
    uVar16 = uVar16 + 1;
  } while (uVar16 < 0x40);
  *(int *)(param_1 + 0x4de0) = iVar15;
  *(undefined4 *)(param_1 + 0x4ddc) = 1;
  fn_82637300((void *)(param_1 + 0x4de4),0x40 - iVar15,(void *)(param_1 + 0x4dbc));
  return;
}
