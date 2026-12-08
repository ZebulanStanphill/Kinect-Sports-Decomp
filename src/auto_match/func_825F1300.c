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

extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern void fn_82522D98();
extern int fn_8262F8D8();
extern void fn_8262FBD8();
extern int fn_8262FEC8();
extern int fn_82630040();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern int fn_826438C0();
extern int fn_82837D98();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

longlong fn_825F1300(ulonglong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar3;
  uint auStack_30 [2];
  
  lVar2 = 0x34;
  fn_82522D98(0x34);
  if (lVar2 == 0) {
    return 0;
  }
  piVar4 = (int *)lVar2;
  if ((param_1 & 0xffffffff) == 0) {
    *piVar4 = 0;
LAB_825f1370:
    piVar4[2] = 0;
  }
  else {
    iVar5 = fn_8251F720(param_1,0);
    *piVar4 = iVar5;
    if (iVar5 == 0) goto LAB_825f1370;
    fn_82837D98(*(undefined4 *)(iVar5 + 0x14),0,auStack_30);
    piVar4[2] = auStack_30[0];
  }
  if ((param_2 & 0xffffffff) == 0) {
    piVar4[1] = 0;
  }
  else {
    iVar5 = fn_8251F720(param_2,0);
    piVar4[1] = iVar5;
    if (iVar5 != 0) {
      fn_82837D98(*(undefined4 *)(iVar5 + 0x14),0,auStack_30);
      piVar4[3] = auStack_30[0];
      goto LAB_825f13b8;
    }
  }
  piVar4[3] = 0;
LAB_825f13b8:
  piVar4[6] = 0;
  piVar4[7] = 100;
  iVar5 = fn_82630040(0x5780,0,0);
  piVar4[9] = iVar5;
  uVar1 = *(uint *)(iVar5 + 0x18) & 0xfffffffc;
  iVar5 = fn_8262F8D8(iVar5,10,0,uVar1,0,uVar1,*(uint *)(iVar5 + 0x1c) & 0x3fffffc,0);
  piVar4[8] = iVar5;
  fn_8262FBD8((void *)piVar4[9],*(uint *)(piVar4[9] + 0x18) & 0xfffffffc,0);
  memset(piVar4[8],0,0x5780);
  fn_82520158(0xffffffff821ca2f0,auStack_30,0);
  iVar5 = fn_8251F720(auStack_30,0);
  iVar6 = fn_82631830();
  piVar4[10] = iVar6;
  fn_8251FA58(iVar5);
  uVar3 = fn_82631BF8(0xffffffff831bfaa8);
  auStack_30[0] = 0x38;
  fn_826438C0(piVar4[10],0,uVar3,auStack_30,0);
  fn_8262FEC8((void *)uVar3);
  fn_82520158(0xffffffff821ca318,auStack_30,0);
  iVar5 = fn_8251F720(auStack_30,0);
  iVar6 = fn_82631488();
  piVar4[0xb] = iVar6;
  fn_8251FA58(iVar5);
  piVar4[4] = 0x7f;
  piVar4[5] = 1;
  piVar4[0xc] = 0;
  return lVar2;
}
