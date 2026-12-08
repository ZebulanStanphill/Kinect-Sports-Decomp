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

extern int _blkmov();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82A866E0(longlong param_1,ulonglong param_2,ulonglong param_3,undefined1 *param_4)

{
  unsigned int stack0x00000000 = 0;

  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  ulonglong uVar8;
  uint uStack_44;
  undefined1 uStack_3d;
  
  uVar2 = ZEXT48(&stack0x00000000);
  if ((param_3 & 0xffffffff) == 0) {
    uStack_3d = 0;
  }
  else {
    uVar1 = (param_2 + param_3) - 1 & 0x1f;
    uVar8 = (((param_2 & 0x1f) + param_3) - 1 & 0xffffffff) >> 5;
    _blkmov(uVar2 - 0x40,((param_2 & 0xffffffff) >> 3 & 0x1ffffffc) + param_1,(uVar8 + 1) * 4);
    lVar4 = -(uVar8 + 1);
    if (-1 < (int)lVar4 + 1) {
      lVar3 = (uVar8 + 1) * 4 + uVar2 + -0x44;
      for (lVar4 = lVar4 + 2; lVar4 != 0; lVar4 = lVar4 + -1) {
        lVar3 = lVar3 + 4;
        *(undefined4 *)lVar3 = 0;
      }
    }
    if (uVar1 < 0x1f) {
      iVar7 = (int)(uVar8 + 1);
      (&uStack_44)[iVar7] = (&uStack_44)[iVar7] & ~(-1 << (int)uVar1 + 1);
    }
    lVar4 = uVar2 - 0x40;
    puVar5 = (uint *)lVar4;
    iVar7 = (int)(param_2 & 0x1f);
    if (-1 < (longlong)(uVar8 - 1)) {
      do {
        puVar6 = (uint *)lVar4;
        lVar4 = lVar4 + 4;
        puVar5 = (uint *)lVar4;
        *puVar6 = puVar6[1] << (0x20U - iVar7 & 0x3f) | *puVar6 >> iVar7;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    *puVar5 = *puVar5 >> iVar7;
  }
  *param_4 = uStack_3d;
  return;
}
