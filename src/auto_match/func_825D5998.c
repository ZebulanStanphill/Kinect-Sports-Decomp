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
extern int fn_82549960();
extern int fn_8262FEC8();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern int fn_826438C0();
extern void fn_8265C9E0();
extern int fn_82A1EFC0();

/* WARNING: Inlined function: __savegprlr_27 */

int fn_825D5998(int *param_1)

{
  int iVar3;
  int iVar4;
  undefined8 uVar1;
  ulonglong uVar2;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_40 [4];
  undefined4 auStack_3c [3];
  
  fn_82520158(0xffffffff821c9860,auStack_40,0);
  fn_82520158(0xffffffff821c9880,auStack_3c,0);
  iVar3 = fn_8251F720(auStack_40,0);
  iVar4 = fn_82631830();
  *param_1 = iVar4;
  fn_8251FA58(iVar3);
  iVar3 = fn_8251F720(auStack_3c,0);
  iVar4 = fn_82631488();
  param_1[1] = iVar4;
  iVar3 = fn_8251FA58(iVar3);
  if ((*param_1 != 0) && (param_1[1] != 0)) {
    auStack_3c[0] = 0x10;
    uVar1 = fn_82631BF8(0xffffffff831bfcb4);
    fn_826438C0(*param_1,0,uVar1,auStack_3c,0);
    fn_8262FEC8((void *)uVar1);
    fn_82A1EFC0(param_1 + 2,0,0x60);
    param_1[0x1e] = 0x3e19999a;
    fn_82520158(0xffffffff821c98a0,auStack_3c,0);
    uVar6 = 0;
    piVar5 = param_1 + 0x19;
    do {
      uVar2 = 0x200;
      fn_8265C9E0(0x200);
      if ((uVar2 & 0xffffffff) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = fn_82549960();
      }
      piVar5 = piVar5 + 1;
      *piVar5 = iVar3;
      *(undefined1 *)((int)param_1 + uVar6 + 0x70) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 2);
    param_1[0x1d] = 0;
    *(undefined1 *)(param_1 + 0x20) = 1;
    param_1[0x1f] = 0;
  }
  return iVar3;
}
