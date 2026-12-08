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

extern void fn_8267C498();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_826FB410(int *param_1,int *param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  longlong lVar10;
  byte bStack_41;
  void *pvStack_40;
  
  if (*param_1 != 0) {
    pvStack_40 = (void *)*param_2;
    if (pvStack_40 != (void *)0x0) {
      *(int *)((int)pvStack_40 + 4) = *(int *)((int)pvStack_40 + 4) + 1;
    }
    uVar6 = 0x1505;
    lVar10 = 4;
    iVar8 = 4;
    do {
      uVar6 = (uint)(&bStack_41)[iVar8] + uVar6 * 0x1003f;
      lVar10 = lVar10 + -1;
      iVar8 = iVar8 + -1;
    } while (lVar10 != 0);
    if (pvStack_40 != (void *)0x0) {
      fn_8267C498(pvStack_40);
    }
    iVar8 = *param_1;
    uVar6 = *(uint *)(iVar8 + 4) & uVar6;
    iVar5 = uVar6 * 0xc + iVar8;
    if ((*(int *)(iVar5 + 8) != -2) && (*(uint *)(iVar5 + 0xc) == uVar6)) {
      uVar1 = uVar6;
      uVar4 = 0xffffffff;
      while ((uVar7 = uVar1, puVar9 = (uint *)(iVar5 + 8), *(uint *)(iVar5 + 0xc) != uVar6 ||
             (*(int *)(iVar5 + 0x10) != *param_2))) {
        uVar1 = *puVar9;
        if (uVar1 == 0xffffffff) {
          return;
        }
        iVar5 = uVar1 * 0xc + iVar8;
        uVar4 = uVar7;
      }
      if (uVar6 == uVar7) {
        if (*puVar9 != 0xffffffff) {
          pvVar2 = *(void **)(iVar5 + 0x10);
          iVar8 = *puVar9 * 0xc + iVar8;
          if (pvVar2 != (void *)0x0) {
            fn_8267C498(pvVar2);
          }
          *puVar9 = 0xfffffffe;
          *puVar9 = *(uint *)(iVar8 + 8);
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar8 + 0xc);
          iVar3 = *(int *)(iVar8 + 0x10);
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          }
          *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar8 + 0x10);
          puVar9 = (uint *)(iVar8 + 8);
        }
      }
      else {
        *(uint *)(uVar4 * 0xc + iVar8 + 8) = *puVar9;
      }
      if ((void *)puVar9[2] != (void *)0x0) {
        fn_8267C498((void *)puVar9[2]);
      }
      *puVar9 = 0xfffffffe;
      *(int *)*param_1 = *(int *)*param_1 + -1;
    }
  }
  return;
}
