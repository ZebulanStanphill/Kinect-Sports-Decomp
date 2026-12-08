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
extern int fn_82522ED8();
extern int fn_8262F8D8();
extern void fn_8262FBD8();
extern int fn_8262FEC8();
extern int fn_82630040();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern int fn_826438C0();
extern int fn_82837D98();
extern int fn_82A1EFC0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

longlong fn_826249A8(int param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
                    uint *param_5,uint *param_6)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  int iVar5;
  undefined8 uVar4;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint auStack_50 [2];
  
  lVar3 = 0x50;
  fn_82522D98(0x50);
  if (lVar3 != 0) {
    uVar8 = param_2 * 0x50;
    fn_82522D98(uVar8);
    piVar1 = (int *)lVar3;
    piVar1[0xb] = (int)uVar8;
    if ((uVar8 & 0xffffffff) != 0) {
      fn_82A1EFC0();
      piVar1[0xc] = (int)param_2;
      piVar1[0x11] = param_1;
      piVar1[0xd] = 0;
      lVar7 = (param_2 & 0x1ffffff) << 7;
      piVar1[10] = 0;
      piVar1[0x13] = 0;
      piVar1[0xe] = 0x3f800000;
      piVar1[0xf] = 0x3f800000;
      piVar1[0x10] = 0x3f800000;
      iVar5 = fn_82630040(lVar7,0,0);
      *piVar1 = iVar5;
      if (iVar5 != 0) {
        uVar2 = *(uint *)(iVar5 + 0x18) & 0xfffffffc;
        uVar4 = fn_8262F8D8(iVar5,10,0,uVar2,0,uVar2,*(uint *)(iVar5 + 0x1c) & 0x3fffffc,0);
        piVar1[1] = (int)uVar4;
        memset(uVar4,0,lVar7);
        fn_8262FBD8((void *)*piVar1,*(uint *)(*piVar1 + 0x18) & 0xfffffffc,0);
        piVar1[4] = 0;
        piVar1[7] = 0;
        if ((param_5 == (uint *)0x0) ||
           (uVar8 = (ulonglong)*param_5, uVar8 == (uVar8 - 1) + (ulonglong)(uVar8 == 0))) {
          piVar1[5] = 0;
          piVar1[8] = 0;
        }
        else {
          iVar5 = fn_8251F720(param_5,0);
          piVar1[5] = iVar5;
          fn_82837D98(*(undefined4 *)(iVar5 + 0x14),0,auStack_50);
          piVar1[8] = auStack_50[0];
        }
        if ((param_6 == (uint *)0x0) ||
           (uVar8 = (ulonglong)*param_6, uVar8 == (uVar8 - 1) + (ulonglong)(uVar8 == 0))) {
          piVar1[6] = 0;
          piVar1[9] = 0;
        }
        else {
          iVar5 = fn_8251F720(param_6,0);
          piVar1[6] = iVar5;
          fn_82837D98(*(undefined4 *)(iVar5 + 0x14),0,auStack_50);
          piVar1[9] = auStack_50[0];
        }
        iVar5 = fn_8251F720(param_3,0);
        iVar6 = fn_82631830();
        piVar1[2] = iVar6;
        fn_8251FA58(iVar5);
        iVar5 = fn_8251F720(param_4,0);
        iVar6 = fn_82631488();
        piVar1[3] = iVar6;
        fn_8251FA58(iVar5);
        auStack_50[0] = 0x20;
        uVar4 = fn_82631BF8(0xffffffff831bf230);
        fn_826438C0(piVar1[2],0,uVar4,auStack_50,0);
        fn_8262FEC8((void *)uVar4);
        *(undefined1 *)(piVar1 + 0x12) = 0;
        return lVar3;
      }
      fn_82522ED8(piVar1[0xb]);
    }
    fn_82522ED8(lVar3);
  }
  return 0;
}
