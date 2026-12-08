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

extern unsigned int lbl_831B8F30;

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82F20B58(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  dword dVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar11;
  longlong lVar10;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  dword *pdVar16;
  longlong lVar17;
  ulonglong uVar18;
  
  lVar12 = (longlong)(param_4 >> 2);
  if (0 < lVar12) {
    do {
      param_1 = param_2 * 2 + param_1;
      iVar15 = 0;
      pdVar16 = &lbl_831B8F30;
      do {
        bVar1 = *(byte *)(param_1 + 4);
        bVar2 = *(byte *)(param_1 + 5);
        uVar18 = (ulonglong)bVar1 - (ulonglong)bVar2;
        iVar8 = (int)uVar18;
        iVar7 = (int)((((ulonglong)*(byte *)(param_1 + 3) - (ulonglong)*(byte *)(param_1 + 6)) + 2 &
                      0xffffffff) << 1) - (iVar8 + (int)((uVar18 & 0xffffffff) << 2));
        uVar4 = iVar7 >> 3;
        uVar5 = iVar7 >> 0x1f;
        lVar17 = (longlong)(int)(uVar4 ^ uVar5) - (longlong)(int)uVar5;
        if ((int)lVar17 < param_3) {
          uVar9 = (ulonglong)*(byte *)(param_1 + 3) - (ulonglong)*(byte *)(param_1 + 2);
          uVar13 = (ulonglong)*(byte *)(param_1 + 7) - (ulonglong)*(byte *)(param_1 + 6);
          iVar7 = (int)uVar9 + (int)((uVar9 & 0xffffffff) << 2) +
                  (int)((((ulonglong)*(byte *)(param_1 + 1) - (ulonglong)bVar1) + 2 & 0xffffffff) <<
                       1);
          iVar11 = (int)((((ulonglong)bVar2 - (ulonglong)*(byte *)(param_1 + 8)) + 2 & 0xffffffff)
                        << 1) + (int)uVar13 + (int)((uVar13 & 0xffffffff) << 2);
          uVar5 = iVar11 >> 0x1f;
          uVar6 = iVar7 >> 0x1f;
          lVar14 = (longlong)(int)(iVar11 >> 3 ^ uVar5) - (longlong)(int)uVar5;
          lVar10 = (longlong)(int)(iVar7 >> 3 ^ uVar6) - (longlong)(int)uVar6;
          if ((int)lVar10 < (int)lVar14) {
            lVar14 = lVar10;
          }
          if ((int)lVar17 <= (int)lVar14) goto LAB_82f20ccc;
          lVar10 = (longlong)(iVar8 >> 1) + (ulonglong)(iVar8 < 0 && (uVar18 & 1) != 0);
          iVar8 = (int)lVar10;
          if (lVar10 < 1) {
            if (-1 < iVar8) goto LAB_82f20ccc;
            if (-1 < (int)uVar4) {
              iVar7 = (int)(lVar14 - lVar17) + (int)((lVar14 - lVar17 & 0xffffffffU) << 2) + 7 >> 3;
              lVar17 = (longlong)iVar7;
              if (iVar7 < iVar8) {
                lVar17 = lVar10;
              }
              goto LAB_82f20cb8;
            }
          }
          else if ((int)uVar4 < 0) {
            iVar7 = (int)(lVar17 - lVar14) + (int)((lVar17 - lVar14 & 0xffffffffU) << 2) >> 3;
            lVar17 = (longlong)iVar7;
            if (iVar8 < iVar7) {
              *(byte *)(param_1 + 4) = bVar1 - (char)lVar10;
              *(byte *)(param_1 + 5) = (char)lVar10 + bVar2;
            }
            else {
LAB_82f20cb8:
              *(byte *)(param_1 + 4) = bVar1 - (char)lVar17;
              *(byte *)(param_1 + 5) = (char)lVar17 + bVar2;
            }
          }
        }
        else {
LAB_82f20ccc:
          if (iVar15 == 0) {
            param_1 = param_2 * 2 + param_1;
            break;
          }
        }
        dVar3 = *pdVar16;
        pdVar16 = pdVar16 + 1;
        param_1 = param_2 * dVar3 + param_1;
        iVar15 = iVar15 + 1;
      } while ((int)pdVar16 < -0x7ce470c0);
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  return;
}
