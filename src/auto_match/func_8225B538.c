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

extern unsigned int DAT_83265a38;
extern int fn_82522ED8();
extern void fn_825231B8();
extern int fn_82A1DD38();
extern int fn_82A1EFC0();

/* WARNING: Inlined function: __savegprlr_25 */

ulonglong fn_8225B538(int param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  
  uVar2 = ((ulonglong)(uint)(&DAT_83265a38)[param_2 * 2] + 7 & 0xffffffff) >> 3;
  lVar6 = uVar2 << 3;
  fn_825231B8((uint)lVar6);
  iVar4 = (int)lVar6;
  iVar1 = *(int *)((param_2 + 0x3c) * 4 + param_1);
  fn_82A1EFC0(*(undefined4 *)(iVar4 + 8),0,*(undefined4 *)(iVar4 + 4));
  uVar7 = 1;
  if (1 < (uint)(&DAT_83265a38)[param_2 * 2]) {
    do {
      uVar5 = uVar7 >> 3;
      uVar3 = 1 << (uVar7 & 7);
      if ((uVar3 & 0xff & (uint)*(byte *)(uVar5 + *(int *)(iVar1 + 8))) != 0) {
        *(byte *)(*(int *)(iVar4 + 8) + uVar5) =
             *(byte *)(*(int *)(iVar4 + 8) + uVar5) | (byte)uVar3;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(&DAT_83265a38)[param_2 * 2]);
  }
  fn_82A1DD38(param_3,*(undefined4 *)(iVar4 + 8),uVar2);
  fn_82522ED8(lVar6);
  return uVar2;
}
