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

extern unsigned char fn_82E2F3F8();
extern int fn_82E318B0();
extern void fn_82E32038();
extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern unsigned __int64 fn_82E50CB8();
extern unsigned __int64 fn_82E50F10();
extern int fn_82E62AD8();
extern unsigned int iRam00000000;
extern int memset();

/* WARNING: Inlined function: __savegprlr_19 */
/* WARNING: Removing unreachable block (ram,0x82e31f50) */
/* WARNING: Removing unreachable block (ram,0x82e31fac) */

ulonglong fn_82E31CC0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  uchar uVar5;
  int iVar4;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  int *piStack_8c;
  int *piStack_88;
  int *piStack_84;
  uint auStack_80 [4];
  
  fn_82E50CB8(param_1 + 8);
  if (param_2 == (undefined4 *)0x0) {
    uVar9 = 0xffffffff80004003;
    goto LAB_82e31cf0;
  }
  *param_2 = 0;
  uVar9 = 0;
  uVar7 = *(uint *)(param_1 + 0xb0);
  uVar8 = (ulonglong)uVar7;
  lVar3 = ((ulonglong)uVar7 & 0x3fffffff) << 2;
  piStack_88 = (int *)0x0;
  piStack_84 = (int *)0x0;
  piStack_8c = (int *)0x0;
  if (0x3fffffff < uVar8) {
    lVar3 = -1;
  }
  fn_82E50BE8((int)lVar3,0);
  if (lVar3 == 0) {
    uVar9 = 0xffffffff8007000e;
  }
  else {
    memset(lVar3,0,uVar7 << 2);
    uVar7 = 0;
    lVar2 = lVar3;
    if (*(int *)(param_1 + 0xb0) == 0) {
LAB_82e31eb0:
      uVar9 = uVar8;
      fn_82E32038();
      if ((((-1 < (longlong)uVar9) && (uVar9 = fn_82E318B0(param_1 + -0x4c,0), -1 < (longlong)uVar9)
           ) && (uVar9 = (**(code **)(iRam00000000 + 0x58))
                                   (0,0xffffffff8214bfc0,*(undefined8 *)(param_1 + 0x194)),
                -1 < (longlong)uVar9)) &&
         (uVar9 = (**(code **)(iRam00000000 + 100))(0,0xffffffff8214bfe0,0xffffffff8214c8f8),
         -1 < (longlong)uVar9)) {
        iVar4 = fn_82E62AD8((void *)0x0);
        uVar9 = (ulonglong)iVar4;
        if (-1 < (longlong)uVar9) {
          *param_2 = 0;
        }
      }
    }
    else {
      lVar6 = lVar3;
      do {
        uVar5 = fn_82E2F3F8((void *)(param_1 + 0x48),uVar7,auStack_80);
        puVar10 = (undefined4 *)(-(uint)(uVar5 != '\0') & auStack_80[0]);
        if (puVar10 != (undefined4 *)0x0) {
          if (piStack_88 != (int *)0x0) {
            (**(code **)(*piStack_88 + 8))();
            piStack_88 = (int *)0x0;
          }
          uVar9 = (**(code **)*puVar10)(puVar10,0xffffffff821545bc,&piStack_88);
          if ((longlong)uVar9 < 0) goto joined_r0x82e31f64;
          if (piStack_84 != (int *)0x0) {
            (**(code **)(*piStack_84 + 8))();
            piStack_84 = (int *)0x0;
          }
          uVar9 = (**(code **)(*piStack_88 + 0x10))(piStack_88,&piStack_84);
          if ((longlong)uVar9 < 0) goto joined_r0x82e31f64;
          if (piStack_8c != (int *)0x0) {
            (**(code **)(*piStack_8c + 8))();
            piStack_8c = (int *)0x0;
          }
          uVar9 = (**(code **)*piStack_84)(piStack_84,0xffffffff82153ddc,&piStack_8c);
          if ((longlong)uVar9 < 0) goto joined_r0x82e31f64;
          *(undefined4 *)lVar6 = piStack_8c;
          piStack_8c = (int *)0x0;
        }
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 4;
      } while (uVar7 < *(uint *)(param_1 + 0xb0));
      if (-1 < (int)uVar9) goto LAB_82e31eb0;
    }
joined_r0x82e31f64:
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      piVar1 = (int *)*(int *)lVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
        *(int *)lVar2 = 0;
      }
      lVar2 = lVar2 + 4;
    }
    fn_82E4FE40((void *)lVar3);
  }
  if (piStack_88 != (int *)0x0) {
    (**(code **)(*piStack_88 + 8))();
    piStack_88 = (int *)0x0;
  }
  if (piStack_84 != (int *)0x0) {
    (**(code **)(*piStack_84 + 8))();
    piStack_84 = (int *)0x0;
  }
  if (piStack_8c != (int *)0x0) {
    (**(code **)(*piStack_8c + 8))();
    piStack_8c = (int *)0x0;
  }
LAB_82e31cf0:
  fn_82E50F10(param_1 + 8);
  return uVar9;
}
