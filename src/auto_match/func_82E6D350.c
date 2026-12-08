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

extern void fn_82E68FB0();

/* WARNING: Inlined function: __savegprlr_19 */

longlong fn_82E6D350(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar11;
  ulonglong uVar10;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  longlong lVar15;
  int iVar16;
  
  iVar2 = *(int *)(param_2 + 0xb8);
  iVar3 = *(int *)(param_2 + 0xc4);
  iVar4 = *(int *)(param_2 + 200);
  lVar15 = 0;
  iVar5 = *(int *)(param_2 + 0xcc);
  iVar13 = 0;
  iVar8 = param_1[0x423b];
  if ((*(int *)(*param_1 + 0x3c) < 3) && (0 < *(int *)(iVar2 + -4))) {
    puVar14 = (uint *)(iVar2 + 4);
    piVar12 = param_1 + 0x41fc;
    do {
      uVar6 = *puVar14;
      uVar7 = puVar14[-1];
      uVar9 = uVar6 & 0x7fffffff;
      if (uVar6 == 0) {
        if (*piVar12 != 0) {
          fn_82E68FB0(iVar8,*(uint *)(iVar3 + 0xc),*(int *)(iVar3 + 0x10));
        }
        lVar15 = (ulonglong)*(uint *)(iVar3 + 0x10) + lVar15;
      }
      else {
        if (iVar5 < (int)uVar9) {
LAB_82e6d46c:
          if (*piVar12 != 0) {
            fn_82E68FB0(iVar8,*(uint *)(iVar3 + 4),*(int *)(iVar3 + 8));
            fn_82E68FB0(iVar8,uVar9,*(int *)(*param_1 + 0x34));
            fn_82E68FB0(iVar8,uVar7,*(int *)(*param_1 + 0xf8));
            fn_82E68FB0(iVar8,uVar6 >> 0x1f,1);
          }
          uVar10 = (ulonglong)*(uint *)(*param_1 + 0xf8) + (ulonglong)*(uint *)(*param_1 + 0x34) +
                   (ulonglong)*(uint *)(iVar3 + 8);
        }
        else {
          sVar1 = *(short *)((uVar9 + 1) * 2 + iVar4);
          if ((int)*(short *)((uVar9 + 2) * 2 + iVar4) - (int)sVar1 <= (int)uVar7)
          goto LAB_82e6d46c;
          iVar16 = (int)sVar1 + uVar7;
          if (*piVar12 != 0) {
            iVar11 = iVar16 * 8 + iVar3;
            fn_82E68FB0(iVar8,*(uint *)(iVar11 + 4),*(int *)(iVar11 + 8));
            fn_82E68FB0(iVar8,uVar6 >> 0x1f,1);
          }
          uVar10 = (ulonglong)*(uint *)((iVar16 + 1) * 8 + iVar3);
        }
        lVar15 = uVar10 + lVar15 + 1;
      }
      iVar13 = iVar13 + 2;
      puVar14 = puVar14 + 2;
    } while (iVar13 < *(int *)(iVar2 + -4));
  }
  return lVar15;
}
