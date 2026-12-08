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

extern void fn_82E50BE8();
extern int fn_82F33B20();
extern unsigned int lbl_8202F1FC;
extern unsigned int lbl_821631CC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82F33CC8(uint param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  byte *pbVar5;
  longlong lVar6;
  
  if (((param_2 & 0xffffffff) == 0) || (0xffff < (param_2 & 0xffffffff))) {
    uVar3 = 0xffffffff80070057;
  }
  else if (param_3 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff80004003;
  }
  else {
    lVar6 = (param_2 + 2 & 0x1fffffff) * 8 + 0x10;
    lVar4 = lVar6;
    fn_82E50BE8((int)lVar6,0);
    if (lVar4 == 0) {
      uVar3 = 0xffffffff8007000e;
    }
    else {
      memset(lVar4,0,lVar6);
      param_1 = param_1 & 0xffff;
      iVar2 = (int)lVar4;
      puVar1 = (undefined2 *)(iVar2 + 0x10);
      *puVar1 = (short)param_2;
      if ((param_1 == 9) || (param_1 == 0xd)) {
        *(undefined2 *)(iVar2 + 0x12) = 0x40;
        if (param_1 == 9) {
          pbVar5 = &lbl_821631CC;
        }
        else {
          pbVar5 = &lbl_8202F1FC;
        }
        fn_82F33B20(puVar1,pbVar5);
      }
      else if (param_1 == 0x24) {
        *(undefined2 *)(iVar2 + 0x12) = 0x20;
      }
      else {
        *(uint *)(iVar2 + 0xc) = param_1;
        *(undefined2 *)(iVar2 + 0x12) = 0x80;
      }
      *param_3 = puVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}
