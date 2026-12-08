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

extern int fn_82F230D8();
extern void fn_82F24118();

/* WARNING: Inlined function: __savegprlr_18 */

void fn_82F0F218(void *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  void *in_stack_ffffff38;
  
  if (*(int *)((int)param_1 + 0x8e0) == 0) {
    uVar9 = (longlong)*(int *)((int)param_1 + 0x2d0) * (longlong)*(int *)(param_2 + 0x108);
    fn_82F230D8(param_1,*(undefined4 *)(param_2 + 0xe8),*(undefined4 *)(param_2 + 0xf0),
                *(undefined4 *)(param_2 + 0xf8),*(undefined4 *)(param_2 + 0xec),
                *(undefined4 *)(param_2 + 0xf4),*(undefined4 *)(param_2 + 0xfc),
                (uVar9 + (uVar9 & 0x7fffffff) * 2 & 0x7fffffff) * 2 +
                (ulonglong)*(uint *)((int)param_1 + 0x874));
    iVar13 = *(int *)(param_2 + 0x108);
    iVar14 = (*(int *)((int)param_1 + 0x568) >> 1) * *(int *)((int)param_1 + 0x6de4) +
             iVar13 * *(int *)((int)param_1 + 0x568) * 8;
    fn_82F24118(param_1,(void *)((*(int *)((int)param_1 + 0x564) >> 1) *
                                 *(int *)((int)param_1 + 0x6de4) +
                                 iVar13 * *(int *)((int)param_1 + 0x564) * 0x10 +
                                 *(int *)((int)param_1 + 0x4a94) + 8),
                (void *)(*(int *)((int)param_1 + 0x4a98) + iVar14 + 8),
                (void *)(*(int *)((int)param_1 + 0x4a9c) + iVar14 + 8),
                *(int *)((int)param_1 + 0x2d0) * 2 + -1,(*(int *)(param_2 + 0x10c) - iVar13) * 0x10,
                *(void **)(param_2 + 0xe8),*(void **)(param_2 + 0xf0),in_stack_ffffff38);
  }
  else {
    uVar1 = *(uint *)(param_2 + 0x108);
    uVar9 = (ulonglong)uVar1;
    uVar2 = *(uint *)(param_2 + 0x10c);
    uVar15 = uVar9;
    if (uVar9 < uVar2) {
      uVar15 = uVar9 + 1;
    }
    if ((uVar15 & 0xffffffff) < (ulonglong)uVar2) {
      lVar10 = (uVar15 & 0x3fffffff) << 2;
      do {
        if (*(int *)((int)lVar10 + *(int *)((int)param_1 + 0x8d8)) != 0) break;
        uVar15 = uVar15 + 1;
        lVar10 = lVar10 + 4;
      } while ((uVar15 & 0xffffffff) < (ulonglong)uVar2);
    }
    pvVar3 = *(void **)(param_2 + 0xe8);
    pvVar4 = *(void **)(param_2 + 0xf0);
    uVar5 = *(undefined4 *)(param_2 + 0xf8);
    pvVar6 = *(void **)(param_2 + 0xec);
    pvVar7 = *(void **)(param_2 + 0xf4);
    uVar8 = *(undefined4 *)(param_2 + 0xfc);
    iVar12 = (*(int *)((int)param_1 + 0x568) >> 1) * *(int *)((int)param_1 + 0x6de4) +
             *(int *)((int)param_1 + 0x568) * uVar1 * 8;
    iVar13 = (*(int *)((int)param_1 + 0x564) >> 1) * *(int *)((int)param_1 + 0x6de4) +
             *(int *)((int)param_1 + 0x564) * uVar1 * 0x10 + *(int *)((int)param_1 + 0x4a94);
    iVar14 = *(int *)((int)param_1 + 0x4a98) + iVar12;
    iVar12 = *(int *)((int)param_1 + 0x4a9c) + iVar12;
    uVar17 = uVar15 - uVar9;
    while (uVar17 != 0) {
      uVar9 = (longlong)*(int *)((int)param_1 + 0x2d0) * (longlong)(int)uVar9;
      fn_82F230D8(param_1,pvVar3,pvVar4,uVar5,pvVar6,pvVar7,uVar8,
                  (uVar9 + (uVar9 & 0x7fffffff) * 2 & 0x7fffffff) * 2 +
                  (ulonglong)*(uint *)((int)param_1 + 0x874));
      iVar11 = (int)((uVar17 & 0xffffffff) << 4);
      fn_82F24118(param_1,(void *)(iVar13 + 8),(void *)(iVar14 + 8),(void *)(iVar12 + 8),
                  *(int *)((int)param_1 + 0x2d0) * 2 + -1,iVar11,pvVar3,pvVar4,in_stack_ffffff38);
      fn_82F24118(param_1,(void *)(iVar13 + 4),(void *)(iVar14 + 4),(void *)(iVar12 + 4),
                  *(int *)((int)param_1 + 0x2d0) << 1,iVar11,pvVar6,pvVar7,in_stack_ffffff38);
      uVar1 = *(uint *)(param_2 + 0x10c);
      iVar11 = *(int *)((int)param_1 + 0x568) * (int)uVar17 * 8;
      iVar14 = iVar11 + iVar14;
      iVar13 = *(int *)((int)param_1 + 0x564) * (int)uVar17 * 0x10 + iVar13;
      iVar12 = iVar11 + iVar12;
      uVar16 = uVar15;
      if (((uVar15 & 0xffffffff) < (ulonglong)uVar1) &&
         (uVar16 = uVar15 + 1, (uVar16 & 0xffffffff) < (ulonglong)uVar1)) {
        lVar10 = (uVar16 & 0x3fffffff) << 2;
        do {
          if (*(int *)((int)lVar10 + *(int *)((int)param_1 + 0x8d8)) != 0) break;
          uVar16 = uVar16 + 1;
          lVar10 = lVar10 + 4;
        } while ((uVar16 & 0xffffffff) < (ulonglong)uVar1);
      }
      uVar17 = uVar16 - uVar15;
      uVar9 = uVar15;
      uVar15 = uVar16;
    }
  }
  return;
}
