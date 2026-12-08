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

extern unsigned int fn_825480E0();
extern void fn_8262FBD8();
extern int fn_8263BDD8();
extern void fn_8265CA60();
extern int fn_82837D98();
extern unsigned short fn_8284C850();
extern unsigned short fn_8284C858();
extern int fn_8284C860();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_82578668(int param_1)

{
  ushort uVar4;
  ushort uVar5;
  uint uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *pvStack_80;
  void *pvStack_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [8];
  
  uVar4 = fn_8284C850(*(int *)(*(int *)(param_1 + 0x7c) + 0x14));
  uVar5 = fn_8284C858(*(int *)(*(int *)(param_1 + 0x7c) + 0x14));
  uVar1 = fn_8284C860(*(int *)(*(int *)(param_1 + 0x7c) + 0x14));
  uVar1 = uVar1 & 0xff;
  fn_82837D98(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x14),0,&pvStack_80);
  *(int *)(param_1 + 0x84) = (int)(short)uVar4;
  *(int *)(param_1 + 0x88) = (int)(short)uVar5;
  *(uint *)(param_1 + 0x8c) = uVar1;
  iVar2 = uVar1 * (int)(short)uVar5 * (int)(short)uVar4;
  fn_8265CA60(iVar2);
  *(int *)(param_1 + 0x90) = iVar2;
  lVar6 = 0;
  if (uVar1 != 0) {
    iVar2 = 0;
    do {
      fn_8263BDD8(pvStack_80,lVar6,0,0x10,&pvStack_7c,auStack_70,auStack_74,auStack_78);
      iVar7 = 0;
      if (0 < (short)uVar5) {
        do {
          iVar9 = 0;
          iVar8 = (int)(short)uVar4;
          if (0 < iVar8) {
            do {
              uVar3 = fn_825480E0(pvStack_7c,(int)(short)uVar4,iVar9,iVar7);
              *(char *)((iVar2 + iVar7) * iVar8 + *(int *)(param_1 + 0x90) + iVar9) =
                   (char)(uVar3 >> 8);
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar8);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (short)uVar5);
      }
      fn_8262FBD8(pvStack_80,*(uint *)((int)pvStack_80 + 0x20) & 0xfffff000,
                  *(uint *)((int)pvStack_80 + 0x30) & 0xfffff000);
      lVar6 = lVar6 + 1;
      iVar2 = iVar2 + (short)uVar5;
    } while ((int)lVar6 < (int)uVar1);
  }
  return;
}
