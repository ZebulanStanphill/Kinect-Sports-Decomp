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

extern void fn_82639380();
extern void fn_82639528();
extern void fn_826397C8();
extern int fn_8263CBB0();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_828588F8(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int *piVar15;
  int *piVar16;
  ushort *puVar17;
  
  iVar4 = *(int *)(param_2 + 4);
  uVar11 = (ulonglong)*(ushort *)(param_2 + 10);
  iVar5 = param_1[0x17];
  piVar15 = (int *)(param_2 + 0xc);
  if (*(ushort *)(param_2 + 10) != 0) {
    do {
      uVar13 = (ulonglong)*(ushort *)(piVar15 + 1);
      uVar1 = *(ushort *)((int)piVar15 + 6);
      iVar10 = *(ushort *)(piVar15 + 1) + 3;
      if (param_1[iVar10] != (uint)uVar1) {
        puVar9 = *(undefined4 **)((uint)uVar1 * 4 + param_1[2]);
        uVar6 = puVar9[1];
        uVar14 = (ulonglong)uVar6;
        piVar16 = (int *)*puVar9;
        if (0 < (int)uVar6) {
          do {
            (**(code **)(*piVar16 + param_1[1] + 0x1d4))(param_1[1],uVar13,piVar16[1]);
            uVar14 = uVar14 - 1;
            piVar16 = piVar16 + 2;
          } while (uVar14 != 0);
        }
        param_1[iVar10] = (uint)uVar1;
      }
      fn_8263CBB0(param_1[1],uVar13,*(undefined4 *)(*(int *)(*param_1 + 0x100) + *piVar15 * 4),
                  0x8000000000000000 >> (uVar13 + 0x20 & 0x7f));
      uVar11 = uVar11 - 1;
      piVar15 = piVar15 + 2;
    } while (uVar11 != 0);
  }
  uVar11 = (ulonglong)*(ushort *)(param_2 + 8);
  if (*(ushort *)(param_2 + 8) != 0) {
    puVar17 = (ushort *)(piVar15 + 1);
    do {
      uVar1 = *puVar17;
      uVar13 = (ulonglong)uVar1;
      uVar2 = puVar17[1];
      if (param_1[uVar1 + 3] != (uint)uVar2) {
        iVar10 = param_1[1];
        iVar12 = (uVar1 + 0x30) * 0x18;
        iVar7 = **(int **)((uint)uVar2 * 4 + param_4);
        *(uint *)(iVar12 + iVar10) =
             (*(uint *)(iVar7 + 4) & 7) << 10 | *(uint *)(iVar12 + iVar10) & 0xffffe3ff;
        *(ulonglong *)(iVar10 + 0x18) =
             0x8000000000000000U >> (uVar13 + 0x20 & 0x7f) | *(ulonglong *)(iVar10 + 0x18);
        iVar10 = param_1[1];
        uVar3 = *puVar17;
        iVar12 = (uVar3 + 0x30) * 0x18;
        *(uint *)(iVar12 + iVar10) =
             (*(uint *)(iVar7 + 0xc) & 7) << 0xd | *(uint *)(iVar12 + iVar10) & 0xffff1fff;
        *(ulonglong *)(iVar10 + 0x18) =
             0x8000000000000000U >> (uVar3 + 0x20 & 0x7f) | *(ulonglong *)(iVar10 + 0x18);
        iVar10 = param_1[1];
        uVar3 = *puVar17;
        iVar12 = (uVar3 + 0x30) * 0x18;
        *(uint *)(iVar12 + iVar10) =
             (*(uint *)(iVar7 + 0x14) & 7) << 0x10 | *(uint *)(iVar12 + iVar10) & 0xfff8ffff;
        *(ulonglong *)(iVar10 + 0x18) =
             0x8000000000000000U >> (uVar3 + 0x20 & 0x7f) | *(ulonglong *)(iVar10 + 0x18);
        fn_82639380((void *)param_1[1],(uint)*puVar17,*(uint *)(iVar7 + 0x24));
        uVar3 = *puVar17;
        iVar10 = param_1[1];
        iVar12 = (uint)uVar3 * 0x18 + iVar10;
        *(uint *)(iVar12 + 0x48c) =
             (*(uint *)(iVar7 + 0x2c) & 3) << 0x17 | *(uint *)(iVar12 + 0x48c) & 0xfe7fffff;
        *(ulonglong *)(iVar10 + 0x18) =
             0x8000000000000000U >> (uVar3 + 0x20 & 0x7f) | *(ulonglong *)(iVar10 + 0x18);
        fn_82639528((void *)param_1[1],(uint)*puVar17,*(uint *)(iVar7 + 0x34));
        fn_826397C8(param_1[1],(uint)*puVar17,*(int *)(iVar7 + 0x44));
        param_1[uVar1 + 3] = (uint)uVar2;
      }
      iVar10 = *(int *)(*(int *)(puVar17 + -2) * 4 + iVar5);
      if (*(int *)(iVar10 + 0x1c) == 4) {
        uVar8 = *(undefined4 *)
                 ((uint)*(byte *)(*(int *)(iVar4 + param_3 + 8) + (uint)uVar1) * 4 +
                 *(int *)(iVar10 + 0x34));
      }
      else {
        uVar8 = *(undefined4 *)(iVar10 + 0x34);
      }
      fn_8263CBB0(param_1[1],uVar13,uVar8,0x8000000000000000 >> (uVar13 + 0x20 & 0x7f));
      uVar11 = uVar11 - 1;
      puVar17 = puVar17 + 4;
    } while (uVar11 != 0);
  }
  return;
}
