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

extern unsigned int DAT_831d0ef0;
extern unsigned int fn_8223C610();
extern int fn_8225F580();
extern unsigned int fn_823AB158();
extern int fn_82522DF8();
extern int fn_82522ED8();
extern void fn_8265CA20();
extern int fn_828AAAA0();
extern void fn_828E9D28();
extern int fn_82A1EFC0();
extern unsigned int lbl_82197CE0;
extern unsigned int lbl_82197CE8;
extern unsigned int lbl_82197D3C;
extern unsigned int lbl_831D0EEC;
extern unsigned int lbl_831D0EF8;
extern unsigned int lbl_832767BC;

/* WARNING: Inlined function: __savegprlr_27 */

undefined4 * fn_8224CA90(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  dword *pdVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  fn_828AAAA0();
  param_1[0x1c] = &lbl_82197CE0;
  iVar6 = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = param_1 + 0x1d;
  param_1[0x1d] = param_1 + 0x1d;
  *param_1 = &lbl_82197CE8;
  param_1[0x20] = 0;
  param_1[0x1c] = &lbl_82197D3C;
  param_1[0x11c] = 0;
  *(undefined1 *)(param_1 + 0x11d) = 0;
  param_1[0x218] = 0;
  param_1[0x219] = 0;
  param_1[0x21a] = 0;
  fn_82A1EFC0(param_1 + 0x22,0,1000);
  fn_82A1EFC0((int)param_1 + 0x475,0,1000);
  uVar1 = fn_823AB158((int)param_1);
  lVar3 = 3;
  piVar5 = (int *)(uVar1 + 0xf0);
  do {
    if (*piVar5 != 0) {
      fn_82522ED8();
      *piVar5 = 0;
    }
    lVar3 = lVar3 + -1;
    piVar5 = piVar5 + 1;
  } while (lVar3 != 0);
  uVar1 = fn_823AB158((int)param_1);
  fn_8225F580(uVar1);
  uVar1 = fn_823AB158((int)param_1);
  if (*(int *)(uVar1 + 0x100) != 0) {
    fn_82522ED8();
    *(undefined4 *)(uVar1 + 0x100) = 0;
  }
  iVar2 = fn_82522DF8(lbl_832767BC << 2);
  *(int *)(uVar1 + 0x100) = iVar2;
  (**(code **)(*(int *)(param_1[0xd] + 0x33c) + 0x40))(param_1[0xd] + 0x33c,auStack_70);
  puStack_50 = auStack_70;
  iStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_4c = 1;
  fn_828E9D28(auStack_60,(uint)auStack_70,1);
  uVar1 = fn_8223C610(auStack_60,1,(void *)0x0);
  if (uVar1 != 0) {
    uVar1 = fn_823AB158((int)param_1);
    iVar2 = *(int *)(*(int *)((lbl_831D0EEC + 0x3c) * 4 + uVar1) + 8);
    *(byte *)(iVar2 + (DAT_831d0ef0 >> 3)) =
         (byte)(1 << (DAT_831d0ef0 & 7)) | *(byte *)(iVar2 + (DAT_831d0ef0 >> 3));
  }
  lVar3 = 8;
  pdVar4 = &lbl_831D0EF8;
  do {
    iVar2 = (**(code **)(*(int *)(iVar6 + param_1[0xd] + 0x390) + 0x3c))
                      (iVar6 + param_1[0xd] + 0x390);
    uVar1 = fn_823AB158((int)param_1);
    if (*(int *)(*(int *)(uVar1 + 0x100) + *pdVar4 * 4) != iVar2) {
      *(int *)(*(int *)(uVar1 + 0x100) + *pdVar4 * 4) = iVar2;
    }
    lVar3 = lVar3 + -1;
    iVar6 = iVar6 + 0x54;
    pdVar4 = pdVar4 + 2;
  } while (lVar3 != 0);
  if (iStack_48 != 0) {
    fn_8265CA20(iStack_48);
  }
  return param_1;
}
