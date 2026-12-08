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

extern void fn_82820290();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_82814A08(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint auStack_60 [2];
  
  iVar1 = *(int *)(param_1 + 0x1c);
  pvVar2 = *(void **)(param_1 + 0x20);
  if (*(char *)(iVar1 + 0x51) != '\0') {
    uVar7 = 0;
    iVar6 = 0;
    do {
      iVar9 = uVar7 * 0x21 + *(int *)(param_1 + 0x30);
      if (*(int *)(iVar9 + 0x15) != 0) {
        lVar8 = (ulonglong)*(uint *)(iVar9 + 0x11) + (ulonglong)*(uint *)(iVar9 + 0xd);
        if (pvVar2 != (void *)0x0) {
          fn_82820290(pvVar2,uVar7 + 3,auStack_60);
          lVar8 = (ulonglong)auStack_60[0] + lVar8;
        }
        if ((ulonglong)*(uint *)(iVar9 + 0x1d) < (ulonglong)*(uint *)(iVar9 + 9)) {
          lVar8 = (((ulonglong)*(uint *)(iVar9 + 9) - (ulonglong)*(uint *)(iVar9 + 0x1d)) +
                   (ulonglong)*(uint *)(iVar9 + 0x15) + lVar8 + 0x43 & 0xfffffffc) -
                  (ulonglong)*(uint *)(iVar9 + 0x15);
        }
        if (iVar6 == 0) {
          iVar6 = (uint)*(byte *)(param_1 + 0x79) * 0x14 + *(int *)(param_1 + 0x1c);
          uVar5 = (ulonglong)*(uint *)(iVar6 + 0x58);
          uVar3 = *(uint *)(iVar6 + 0x68);
          uVar4 = *(uint *)(iVar6 + 0x60);
          lVar11 = *(uint *)(iVar6 + 0x5c) + uVar5;
        }
        else {
          uVar5 = (ulonglong)*(uint *)(iVar6 + 9);
          uVar3 = *(uint *)(iVar6 + 0x1d);
          uVar4 = *(uint *)(iVar6 + 0x15);
          lVar11 = (ulonglong)*(uint *)(iVar6 + 0x11) + (ulonglong)*(uint *)(iVar6 + 0xd) + uVar5;
        }
        uVar10 = (ulonglong)uVar3;
        if (pvVar2 != (void *)0x0) {
          fn_82820290(pvVar2,uVar7 + 2,auStack_60);
          lVar11 = lVar11 + (ulonglong)auStack_60[0];
        }
        if (uVar10 < uVar5) {
          lVar11 = (((uVar4 - uVar10) + lVar11 + 0x43 & 0xfffffffc) - (ulonglong)uVar4) + uVar10;
        }
        memcpy(lVar8,lVar11,*(undefined4 *)(iVar9 + 0x15));
      }
      uVar7 = uVar7 + 1 & 0xff;
      iVar6 = iVar9;
    } while (uVar7 < *(byte *)(iVar1 + 0x51));
  }
  return;
}
