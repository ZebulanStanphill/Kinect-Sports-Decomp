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
extern unsigned int DAT_83265a40;
extern unsigned int DAT_83265a48;
extern int fn_8225B538();
extern int fn_82522ED8();
extern void fn_825231B8();
extern int fn_82A1DD38();
extern int fn_82A1EFC0();
extern unsigned int lbl_832760AC;
extern unsigned int lbl_832767BC;

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_8225B610(int param_1,undefined4 *param_2)

{
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar1;
  ulonglong uVar5;
  ulonglong uVar6;
  
  param_2[1] = 1;
  *param_2 = 0x3f800000;
  iVar2 = lbl_832767BC;
  uVar5 = (ulonglong)lbl_832760AC;
  param_2[2] = DAT_83265a38 + 7U >> 3;
  param_2[3] = DAT_83265a40 + 7U >> 3;
  uVar6 = (ulonglong)DAT_83265a48;
  param_2[5] = iVar2;
  param_2[6] = (int)((uVar5 + 7 & 0xffffffff) >> 3);
  param_2[4] = (int)((uVar6 + 7 & 0xffffffff) >> 3);
  iVar2 = fn_8225B538(param_1,0,param_2 + 7);
  iVar2 = iVar2 + (int)(param_2 + 7);
  iVar3 = fn_8225B538(param_1,1,iVar2);
  iVar3 = iVar3 + iVar2;
  iVar4 = fn_8225B538(param_1,2,iVar3);
  iVar4 = iVar4 + iVar3;
  fn_82A1DD38(iVar4,*(undefined4 *)(param_1 + 0x100),lbl_832767BC << 2);
  iVar2 = param_2[5];
  uVar5 = ((ulonglong)lbl_832760AC + 7 & 0xffffffff) >> 3;
  lVar1 = uVar5 << 3;
  fn_825231B8((uint)lVar1);
  iVar3 = (int)lVar1;
  if (lVar1 != 0) {
    fn_82A1EFC0(*(undefined4 *)(iVar3 + 8),0,*(undefined4 *)(iVar3 + 4));
    fn_82A1DD38(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(*(int *)(param_1 + 0xfc) + 8),
                *(undefined4 *)(*(int *)(param_1 + 0xfc) + 4));
  }
  fn_82A1DD38(iVar2 * 4 + iVar4,*(undefined4 *)(iVar3 + 8),uVar5);
  fn_82522ED8(lVar1);
  return 1;
}
