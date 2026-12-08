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

extern void fn_82CEDF40();
extern int fn_82CFC060();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82CF0388(longlong param_1,void *param_2,ulonglong param_3,ulonglong param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 auStack_40 [2];
  undefined1 uStack_3e;
  ushort uStack_34;
  ushort uStack_32;
  undefined1 uStack_30;
  
  fn_82CFC060(auStack_40,0,0x12);
  uStack_32 = (ushort)((param_4 & 0xffffffff) << 8) | (ushort)(param_4 >> 8) & 0xff;
  uStack_34 = (ushort)((param_3 & 0xffffffff) << 8) | (ushort)(param_3 >> 8) & 0xff;
  uStack_3e = 2;
  if (0 < (int)param_4) {
    param_1 = param_1 + 2;
    do {
      if (0 < (int)param_3) {
        lVar4 = param_1 + -3;
        uVar5 = param_3;
        do {
          iVar3 = (int)lVar4;
          uVar1 = *(undefined1 *)(iVar3 + 3);
          uVar2 = *(undefined1 *)(iVar3 + 1);
          *(undefined1 *)(iVar3 + 3) = *(undefined1 *)(iVar3 + 2);
          *(undefined1 *)(iVar3 + 2) = uVar1;
          *(undefined1 *)(iVar3 + 1) = *(undefined1 *)(iVar3 + 4);
          lVar4 = lVar4 + 4;
          *(undefined1 *)lVar4 = uVar2;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      param_4 = param_4 - 1;
      param_1 = (param_3 & 0x3fffffff) * 4 + param_1;
    } while (param_4 != 0);
  }
  uStack_30 = 0x20;
  fn_82CEDF40(param_2);
  fn_82CEDF40(param_2);
  return 1;
}
