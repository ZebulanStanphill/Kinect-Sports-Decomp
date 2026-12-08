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

extern int fn_82E76D10();
extern int fn_82E78690();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_82E79760(void *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  uint auStack_40 [2];
  
  if ((*(uint *)((int)param_1 + 0x1e0) <= param_2) || (*(ushort *)((int)param_1 + 0x146) <= param_2)
     ) {
    return 0xffffffff80070057;
  }
  iVar6 = (int)param_1 + 0x178;
  iVar1 = fn_82E78690(iVar6,param_2,auStack_40);
  uVar9 = -(uint)(iVar1 != 0) & auStack_40[0];
  if (uVar9 != 0) {
    iVar1 = *(int *)(uVar9 + 300);
    iVar2 = 0;
    if ((iVar1 == 0) || (*(char *)(uVar9 + 0x130) == '\0')) {
      iVar2 = fn_82E76D10(param_1);
      iVar2 = iVar2 + (uint)*(ushort *)(uVar9 + 0x1f);
      if (*(int *)((int)param_1 + 0x154) != 0) {
        iVar2 = (uint)*(byte *)((int)param_1 + 0x171) + iVar2;
      }
    }
    if (iVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
    *(int *)(uVar9 + 0x17) = *(int *)(uVar9 + 0x1b) + iVar2;
    if (iVar1 == 0) {
      return 0;
    }
    if (param_2 < *(byte *)(uVar9 + 0x130)) {
      return 0xffffffff80070057;
    }
    uVar8 = param_2 - *(byte *)(uVar9 + 0x130);
    iVar1 = fn_82E78690(iVar6,uVar8,auStack_40);
    uVar5 = -(uint)(iVar1 != 0) & auStack_40[0];
    if (uVar5 != 0) {
      uVar4 = (ulonglong)*(byte *)(uVar9 + 0x130);
      uVar7 = *(undefined1 *)(uVar5 + 0x13c);
      if (1 < uVar4 + 1) {
        trapWord(6,uVar4,0);
        uVar7 = (undefined1)
                (((ulonglong)*(uint *)(uVar9 + 0xf) - (ulonglong)*(uint *)(uVar5 + 0xf) & 0xffffffff
                 ) / uVar4);
      }
      iVar1 = *(int *)(uVar5 + 0x134);
      iVar2 = *(int *)(uVar9 + 0x17);
      while( true ) {
        if (param_2 < uVar8) {
          return 0;
        }
        iVar3 = fn_82E78690(iVar6,uVar8,auStack_40);
        uVar9 = -(uint)(iVar3 != 0) & auStack_40[0];
        if (uVar9 == 0) break;
        uVar8 = uVar8 + 1;
        *(int *)(uVar9 + 0x134) = iVar1 + iVar2;
        *(undefined1 *)(uVar9 + 0x13c) = uVar7;
      }
    }
  }
  return 0xffffffff8000ffff;
}
