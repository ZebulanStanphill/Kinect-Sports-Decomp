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

extern void fn_82C2C1E8();
extern void fn_82E330D8();
extern int fn_82E6A220();
extern int fn_82E6A6A8();
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82E345A8(longlong param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  double dVar18;
  double dVar19;
  
  piVar7 = (int *)param_1;
  iVar2 = *piVar7;
  iVar8 = iVar2;
  fn_82C2C1E8(iVar2);
  if (-1 < iVar8) {
    memset(*(undefined4 *)(iVar2 + 0x13c),0,
           ((longlong)(int)(uint)*(ushort *)(iVar2 + 0x22) * (longlong)*(int *)(iVar2 + 0x100) &
           0x7fffffffU) << 1);
    memset(piVar7[0x41fe],0,piVar7[0x4208]);
    memset(piVar7[0x4226],0,
           (((ulonglong)(uint)piVar7[0x1d71] - (ulonglong)(uint)piVar7[0x1d72]) + 1 & 0x3fffffff) <<
           2);
    memset(piVar7[0x4227],0,
           (((ulonglong)(uint)piVar7[0x1d71] - (ulonglong)(uint)piVar7[0x1d72]) + 1 & 0x1fffffff) <<
           3);
    uVar15 = param_1 + 0x108dc;
    uVar14 = param_1 + 0x108e0;
    uVar12 = 0xffffffff82000000;
    iVar8 = 0;
    uVar13 = *(uint *)uVar15;
    uVar9 = (ulonglong)uVar13;
    puVar3 = (uint *)*(undefined4 *)uVar14;
    uVar10 = ZEXT48(puVar3);
    dVar19 = 0.5;
    *puVar3 = uVar13;
    *(undefined4 *)(*(uint *)uVar15 + 0xac) = *(undefined4 *)uVar14;
    if (0 < *(int *)(iVar2 + 0x100)) {
      do {
        uVar13 = *(uint *)(iVar2 + 0x50);
        uVar17 = (ulonglong)uVar13;
        uVar4 = *(uint *)(iVar2 + 0xfc);
        uVar5 = piVar7[0x1ded];
        uVar14 = (ulonglong)uVar5;
        fVar6 = ((float)((double)(longlong)iVar8 + 0.5) * (float)(longlong)(int)uVar13) /
                (float)(longlong)(int)uVar4;
        if (2713.0 < fVar6) {
          uVar15 = ((ulonglong)uVar4 & 0x1ffffff) * 0x80;
          uVar12 = uVar15 + uVar4;
          if (5469.0 < fVar6) {
            uVar10 = (uVar12 & 0x7fffffff) << 1;
            if (10982.0 < fVar6) {
              uVar10 = (uVar12 & 0x3fffffff) << 2;
            }
            iVar1 = (int)uVar10 / (int)uVar13;
            uVar9 = (ulonglong)iVar1;
            *(char *)(uVar5 + iVar8) = (char)iVar1;
            uVar15 = uVar17 & ~(((uVar10 & 0x7fffffff) << 1 | uVar10 >> 0x1f) - 1);
            trapWord(5,uVar15,0xffff);
            goto LAB_82e34788;
          }
          iVar1 = (int)uVar12 / (int)uVar13;
          uVar10 = (ulonglong)iVar1;
          uVar9 = ((uVar12 & 0x7fffffff) << 1 | (uVar12 & 0xffffffff) >> 0x1f) - 1;
          trapWord(6,uVar17,0);
          *(char *)(uVar5 + iVar8) = (char)iVar1;
          trapWord(5,uVar17 & ~uVar9,0xffff);
        }
        else {
          uVar15 = (ulonglong)uVar4 * 0x56;
          iVar1 = (int)uVar15 / (int)uVar13;
          uVar12 = (ulonglong)iVar1;
          uVar10 = ((uVar15 & 0x7fffffff) << 1 | (uVar15 & 0xffffffff) >> 0x1f) - 1;
          *(char *)(uVar5 + iVar8) = (char)iVar1;
          trapWord(5,uVar17 & ~uVar10,0xffff);
LAB_82e34788:
          trapWord(6,uVar17,0);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(iVar2 + 0x100));
    }
    iVar8 = fn_82E6A220(param_1,uVar9,uVar10,uVar12,uVar14,uVar15);
    if (-1 < iVar8) {
      fn_82E6A6A8(param_1);
      uVar13 = 0;
      if (0 < *(int *)(iVar2 + 0xf4)) {
        iVar8 = 0;
        lVar11 = 0;
        do {
          uVar4 = *(uint *)(iVar2 + 0x158);
          uVar5 = *(uint *)(iVar8 + *(int *)(iVar2 + 0x154));
          dVar18 = (double)((float)(longlong)*(int *)(iVar2 + 0x100) * (float)piVar7[0x1d86]);
          if (0.0 <= dVar18) {
            dVar18 = dVar18 + dVar19;
          }
          else {
            dVar18 = dVar18 - dVar19;
          }
          iVar1 = (int)dVar18 >> (uVar13 & 0x3f);
          uVar9 = (ulonglong)uVar5 - 1;
          *(uint *)(iVar8 + piVar7[0x426f]) = uVar5;
          if (-1 < (longlong)uVar9) {
            lVar16 = (uVar9 & 0x3fffffff) * 4 + (ulonglong)uVar4 + lVar11;
            do {
              if ((*(int *)lVar16 <= iVar1) && (iVar1 < ((int *)lVar16)[1])) {
                *(int *)(iVar8 + piVar7[0x426f]) = (int)uVar9;
                break;
              }
              uVar9 = uVar9 - 1;
              lVar16 = lVar16 + -4;
            } while (-1 < (longlong)uVar9);
          }
          uVar13 = uVar13 + 1;
          lVar11 = lVar11 + 0x74;
          iVar8 = iVar8 + 4;
        } while ((int)uVar13 < *(int *)(iVar2 + 0xf4));
      }
      if (((*(int *)(iVar2 + 0x28) != 0) && (*(int *)(iVar2 + 0x118) == 1)) &&
         (iVar8 = 0, *(short *)(iVar2 + 0x22) != 0)) {
        param_1 = param_1 + 0x76a4;
        do {
          param_1 = param_1 + 4;
          fn_82E330D8(piVar7,(void *)*(undefined4 *)param_1);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(iVar2 + 0x22));
      }
    }
  }
  return;
}
