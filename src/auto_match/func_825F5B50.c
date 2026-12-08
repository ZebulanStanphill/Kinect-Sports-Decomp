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
extern void fn_82522D98();
extern int fn_8262FEC8();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern int fn_826438C0();
extern int fn_82837D98();

/* WARNING: Inlined function: __savegprlr_25 */

longlong fn_825F5B50(int *param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
                    undefined4 param_5)

{
  undefined4 *puVar1;
  longlong lVar2;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar3;
  undefined4 auStack_50 [4];
  
  lVar2 = 0x28;
  fn_82522D98(0x28);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)lVar2;
    puVar1[1] = 0;
    iVar4 = fn_8251F720(param_2,0);
    uVar5 = fn_82631830();
    puVar1[2] = uVar5;
    fn_8251FA58(iVar4);
    iVar4 = fn_8251F720(param_3,0);
    uVar5 = fn_82631488();
    puVar1[3] = uVar5;
    fn_8251FA58(iVar4);
    auStack_50[0] = 0xc;
    uVar3 = fn_82631BF8(0xffffffff831bf8d8);
    fn_826438C0(puVar1[2],0,uVar3,auStack_50,0);
    fn_8262FEC8((void *)uVar3);
    if ((param_4 & 0xffffffff) == 0) {
      puVar1[4] = 0;
      puVar1[6] = 0;
    }
    else {
      iVar4 = fn_8251F720(param_4,0);
      puVar1[6] = iVar4;
      fn_82837D98(*(undefined4 *)(iVar4 + 0x14),0,auStack_50);
      puVar1[4] = auStack_50[0];
    }
    puVar1[5] = 0;
    puVar1[7] = 0;
    puVar1[9] = *param_1;
    *param_1 = (int)puVar1;
    *puVar1 = param_5;
    puVar1[8] = 0;
  }
  return lVar2;
}
