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

extern int fn_82AB15D0();
extern unsigned int lbl_820E0814;
extern unsigned int lbl_8316FF50;

/* WARNING: Inlined function: __savegprlr_26 */

uint fn_82BBA368(int *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  char cVar3;
  int iVar2;
  undefined8 uVar4;
  uint uVar5;
  byte bVar7;
  uint uVar6;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  byte bStack_50;
  byte bStack_4f;
  byte bStack_4e;
  byte bStack_4d;
  undefined4 uStack_4c;
  byte abStack_48 [16];
  
  uStack_4c = param_1[0x20];
  iVar2 = 0;
  uVar9 = param_1[param_2 + 0x20];
  lVar10 = 4;
  do {
    if (abStack_48[iVar2] == 0) {
      bVar7 = 1;
    }
    else {
      bVar7 = abStack_48[iVar2 + -4];
    }
    abStack_48[iVar2 + -4] = bVar7;
    iVar2 = iVar2 + 1;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  uVar8 = 0;
  abStack_48[0] = 0;
  abStack_48[1] = 0;
  abStack_48[2] = 0;
  abStack_48[3] = 0;
  cVar3 = (**(code **)(*param_1 + 0x14))(param_1);
  bStack_4d = (byte)uVar9;
  bStack_50 = (byte)(uVar9 >> 0x18);
  if (cVar3 != '\0') {
    iVar2 = param_1[6];
    if ((*(uint *)(&lbl_8316FF50 + iVar2 * 0x34) >> 2 & 1) == 0) {
      if (iVar2 == 0x1c) {
        uVar9 = 0;
        iVar2 = 0;
        lVar10 = 3;
        do {
          pbVar1 = abStack_48 + iVar2;
          iVar2 = iVar2 + 1;
          uVar9 = *(uint *)(&lbl_820E0814 + (uint)*pbVar1 * 4) | uVar9;
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
        return uVar9;
      }
      if (iVar2 != 0x1d) {
        if (iVar2 == 0x1e) {
          uVar9 = 0;
          iVar2 = 0;
          lVar10 = 2;
          do {
            pbVar1 = abStack_48 + iVar2;
            iVar2 = iVar2 + 1;
            uVar9 = *(uint *)(&lbl_820E0814 + (uint)*pbVar1 * 4) | uVar9;
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
          return uVar9;
        }
        if ((iVar2 != 0x32) && ((iVar2 < 0x86 || (0x87 < iVar2)))) {
          if ((*((unsigned char *)(&(uStack_4c)) + 0)) == '\0') {
            uVar5 = *(uint *)(&lbl_820E0814 + (uint)bStack_50 * 4);
          }
          else {
            uVar5 = 0;
          }
          if ((*((unsigned char *)(&(uStack_4c)) + 1)) == '\0') {
            uVar6 = *(uint *)(&lbl_820E0814 + (uVar9 >> 0x10 & 0xff) * 4);
          }
          else {
            uVar6 = 0;
          }
          if ((*((unsigned char *)(&(uStack_4c)) + 2)) == '\0') {
            uVar8 = *(uint *)(&lbl_820E0814 + (uVar9 >> 8 & 0xff) * 4);
          }
          else {
            uVar8 = 0;
          }
          uVar8 = uVar8 | uVar6 | uVar5;
          if ((char)uStack_4c == '\0') {
            uVar9 = *(uint *)(&lbl_820E0814 + (uVar9 & 0xff) * 4);
          }
          else {
            uVar9 = 0;
          }
          goto LAB_82bba578;
        }
      }
      uVar9 = 0;
      iVar2 = 0;
      lVar10 = 4;
      do {
        pbVar1 = abStack_48 + iVar2;
        iVar2 = iVar2 + 1;
        uVar9 = *(uint *)(&lbl_820E0814 + (uint)*pbVar1 * 4) | uVar9;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      return uVar9;
    }
    iVar2 = (**(code **)(*param_1 + 4))(param_1);
    if (iVar2 == 1) {
LAB_82bba72c:
      return *(uint *)(&lbl_820E0814 + (uint)bStack_4d * 4);
    }
    if (iVar2 == 2) {
      if (param_2 == 1) goto LAB_82bba72c;
      uVar8 = *(uint *)(&lbl_820E0814 + (uint)bStack_50 * 4);
      if (param_2 == 2) {
        return uVar8;
      }
      uVar4 = 0x27b;
    }
    else {
      uVar4 = 0x27f;
    }
    fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff82196f10,0xffffffff820e0950,uVar4);
    return uVar8;
  }
  cVar3 = (**(code **)(*param_1 + 0x20))(param_1);
  if (cVar3 == '\0') {
    return 0x1010101;
  }
  iVar2 = *(int *)(param_1[0x2c] * 8 + *(int *)(param_3 + 0x58) + 4);
  bStack_4d = bStack_50;
  if (iVar2 == 1) goto LAB_82bba72c;
  bStack_4f = (byte)(uVar9 >> 0x10);
  if (iVar2 != 2) {
    bStack_4e = (byte)(uVar9 >> 8);
    if (iVar2 == 3) {
      uVar8 = *(uint *)(&lbl_820E0814 + (uint)bStack_50 * 4);
      uVar9 = *(uint *)(&lbl_820E0814 + (uint)bStack_4e * 4) |
              *(uint *)(&lbl_820E0814 + (uint)bStack_4f * 4);
      goto LAB_82bba578;
    }
    if ((iVar2 == 4) || (iVar2 != 5)) {
      uVar8 = *(uint *)(&lbl_820E0814 + (uVar9 & 0xff) * 4);
      uVar9 = *(uint *)(&lbl_820E0814 + (uint)bStack_4e * 4) |
              *(uint *)(&lbl_820E0814 + (uint)bStack_4f * 4) |
              *(uint *)(&lbl_820E0814 + (uint)bStack_50 * 4);
      goto LAB_82bba578;
    }
  }
  uVar9 = *(uint *)(&lbl_820E0814 + (uint)bStack_4f * 4);
  uVar8 = *(uint *)(&lbl_820E0814 + (uint)bStack_50 * 4);
LAB_82bba578:
  return uVar9 | uVar8;
}
