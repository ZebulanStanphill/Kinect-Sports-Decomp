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

extern int fn_82535298();
extern int fn_82536CC8();
extern int fn_825F8620();
extern int fn_825F87C0();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_82864988();
extern unsigned int lbl_8327F874;

/* WARNING: Inlined function: __savegprlr_20 */

void fn_825F81B8(int param_1)

{
  uint *puVar1;
  int iVar2;
  char cVar4;
  uint uVar3;
  bool bVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  int *piVar10;
  ulonglong uVar11;
  uint auStack_a0 [4];
  undefined1 auStack_90 [40];
  
  puVar1 = *(uint **)(param_1 + 0x858);
  uVar11 = ZEXT48(puVar1);
  auStack_a0[0] = 0;
  bVar5 = false;
  lVar7 = (ulonglong)puVar1[0x8b] - 1;
  if (-1 < lVar7) {
    lVar9 = ((ulonglong)puVar1[0x8b] + 0x84 & 0x3fffffff) * 4 + uVar11;
    do {
      piVar10 = (int *)lVar9;
      iVar6 = *piVar10;
      if (*(char *)((int)puVar1 + iVar6 * 0x2c + 0x29) != '\0') {
        if (*(char *)((int)puVar1 + iVar6 * 0x2c + 0x2e) == '\0') {
          if ((int *)puVar1[iVar6 * 0xb + 2] == (int *)0x0) {
            cVar4 = '\x01';
          }
          else {
            cVar4 = (**(code **)(*(int *)puVar1[iVar6 * 0xb + 2] + 4))();
          }
          if (cVar4 == '\0') {
            cVar4 = fn_825F87C0(param_1,uVar11,*piVar10);
            if (cVar4 != '\0') goto LAB_825f8268;
          }
          *(undefined1 *)((int)puVar1 + *piVar10 * 0x2c + 0x29) = 0;
        }
      }
LAB_825f8268:
      lVar7 = lVar7 + -1;
      lVar9 = lVar9 + -4;
    } while (-1 < lVar7);
  }
  lVar7 = (ulonglong)puVar1[0x92] - 1;
  if (-1 < lVar7) {
    lVar9 = ((ulonglong)puVar1[0x92] + 0x8b & 0x3fffffff) * 4 + uVar11;
    do {
      piVar10 = (int *)lVar9;
      iVar6 = *piVar10;
      if (*(char *)((int)puVar1 + iVar6 * 0x2c + 0x29) != '\0') {
        if (*(char *)((int)puVar1 + iVar6 * 0x2c + 0x2e) == '\0') {
          if ((int *)puVar1[iVar6 * 0xb + 2] == (int *)0x0) {
            cVar4 = '\x01';
          }
          else {
            cVar4 = (**(code **)(*(int *)puVar1[iVar6 * 0xb + 2] + 4))();
          }
          if (cVar4 == '\0') {
            cVar4 = fn_825F87C0(param_1,uVar11,*piVar10);
            if (cVar4 != '\0') goto LAB_825f8304;
          }
          *(undefined1 *)((int)puVar1 + *piVar10 * 0x2c + 0x29) = 0;
        }
      }
LAB_825f8304:
      lVar7 = lVar7 + -1;
      lVar9 = lVar9 + -4;
    } while (-1 < lVar7);
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    iVar6 = 0;
    if (0 < (int)puVar1[0x9f]) {
      lVar7 = uVar11 + 0x24c;
      do {
        iVar2 = *(int *)lVar7;
        if (*(char *)((int)puVar1 + iVar2 * 0x2c + 0x2f) == '\0') {
          uVar8 = (ulonglong)*puVar1;
        }
        else {
          bVar5 = true;
          if (lbl_8327F874 == 0) {
            lbl_8327F874 = fn_82536CC8();
          }
          fn_82864988(auStack_90,0xffffffff821bc014);
          uVar3 = fn_828647D8((int)auStack_90);
          uVar8 = (ulonglong)(int)uVar3;
        }
        if (bVar5) {
          bVar5 = false;
          fn_82864898(auStack_90);
        }
        if (puVar1[iVar2 * 0xb + 3] == 0) {
          auStack_a0[0] = puVar1[iVar2 * 0xb + 1];
          uVar3 = fn_82535298(auStack_a0,uVar8,0xffffffff83296bc0,0xffffffff83296bd0);
          puVar1[iVar2 * 0xb + 2] = uVar3;
        }
        else {
          fn_825F8620(param_1,uVar11,*(int *)lVar7);
        }
        iVar6 = iVar6 + 1;
        *(undefined1 *)((int)puVar1 + iVar2 * 0x2c + 0x29) = 1;
        lVar7 = lVar7 + 4;
      } while (iVar6 < (int)puVar1[0x9f]);
    }
    puVar1[0x9f] = 0;
  }
  return;
}
