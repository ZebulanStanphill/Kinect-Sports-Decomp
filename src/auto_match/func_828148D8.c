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

/* WARNING: Inlined function: __savegprlr_24 */

void fn_828148D8(int param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  uint *puVar8;
  int iVar9;
  uint auStack_50 [2];
  
  pvVar1 = *(void **)(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x1c);
  uVar6 = 0;
  puVar8 = (uint *)0x0;
  do {
    iVar5 = uVar6 * 0x14 + *(int *)(param_1 + 0x1c);
    if (*(int *)(iVar5 + 0x60) != 0) {
      uVar7 = (ulonglong)*(uint *)(iVar5 + 0x5c);
      if (pvVar1 != (void *)0x0) {
        fn_82820290(pvVar1,uVar6 + 1,auStack_50);
        uVar7 = auStack_50[0] + uVar7;
      }
      uVar4 = (ulonglong)*(uint *)(iVar5 + 0x58);
      if (*(uint *)(iVar5 + 0x68) < uVar4) {
        uVar7 = ((uVar4 - *(uint *)(iVar5 + 0x68)) + (ulonglong)*(uint *)(iVar5 + 0x60) + uVar7 +
                 0x43 & 0xfffffffc) - (ulonglong)*(uint *)(iVar5 + 0x60);
      }
      if (puVar8 == (uint *)0x0) {
        iVar9 = *(int *)(iVar2 + 0x1c) + iVar2;
      }
      else {
        iVar9 = puVar8[1] + *puVar8;
        if (pvVar1 != (void *)0x0) {
          fn_82820290(pvVar1,uVar6,auStack_50);
          iVar9 = iVar9 + auStack_50[0];
        }
        uVar3 = puVar8[4];
        if (uVar3 < *puVar8) {
          iVar9 = (((puVar8[2] - uVar3) + iVar9 + 0x43 & 0xfffffffc) - puVar8[2]) + uVar3;
        }
      }
      memcpy(uVar7,iVar9,*(undefined4 *)(iVar5 + 0x60));
    }
    uVar6 = uVar6 + 1 & 0xff;
    puVar8 = (uint *)(iVar5 + 0x58);
  } while (uVar6 < 2);
  return;
}
