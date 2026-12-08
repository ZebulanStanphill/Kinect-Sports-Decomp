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

extern unsigned int DAT_832659cd;
extern int fn_8225F670();
extern unsigned int fn_825122A8();
extern int fn_82A1C048();
extern unsigned char fn_82A1D7A8();
extern int fn_82A1EFC0();
extern void fn_82E1CAD0();
extern void fn_82E1CB08();
extern void fn_82E1CB88();
extern void fn_82E1CBD0();
extern void fn_82E1CCA8();
extern int fn_82F64020();
extern unsigned int lbl_83265988;

/* WARNING: Inlined function: __savegprlr_23 */

void fn_8225FAE0(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar10;
  ulonglong uVar9;
  uint uVar11;
  int iVar12;
  uchar uVar13;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  
  pcVar10 = (char *)fn_8225F670();
  uVar11 = lbl_83265988;
  if ((((*pcVar10 != '\0') && (DAT_832659cd != '\0')) && (lbl_83265988 != 0)) &&
     (*(char *)(lbl_83265988 + 0xd8) == '\0')) {
    uVar9 = 2;
    fn_82E1CAD0(2);
    if ((uVar9 & 0xff) != 0) {
      iVar5 = *(int *)(uVar11 + 0x100);
      iVar6 = *(int *)(iVar5 + 0x120);
      iVar7 = *(int *)(iVar5 + 0x8d4);
      iVar8 = *(int *)(iVar5 + 0x8e0);
      iVar5 = *(int *)(iVar5 + 0x8ec);
      uVar11 = fn_825122A8(uVar11);
      fn_82A1C048(uVar11);
      fn_82A1EFC0(auStack_90,0,0x20);
      fn_82F64020(auStack_90,0x20,0xffffffff821a6798,0);
      fn_82E1CB08("XUID",auStack_90,(void *)0x0);
      fn_82A1EFC0(auStack_70,0,0x20);
      fn_8225F670();
      iVar12 = fn_8225F670();
      uVar1 = *(undefined1 *)(iVar12 + 0x11);
      iVar12 = fn_8225F670();
      uVar2 = *(undefined1 *)(iVar12 + 0x10);
      iVar12 = fn_8225F670();
      uVar3 = *(undefined1 *)(iVar12 + 0xf);
      iVar12 = fn_8225F670();
      uVar4 = *(undefined1 *)(iVar12 + 0xe);
      iVar12 = fn_8225F670();
      fn_82F64020(auStack_70,0x20,0xffffffff821a67a0,*(undefined1 *)(iVar12 + 0xd),uVar4,uVar3,uVar2
                  ,uVar1);
      fn_82E1CB08("ConsoleID",auStack_70,(void *)0x0);
      uVar13 = fn_82A1D7A8();
      fn_82E1CBD0(-0x7de59830,(int)(char)uVar13);
      fn_82E1CB88(-0x7de59828,iVar6);
      fn_82E1CB88(-0x7de5981c,iVar7);
      fn_82E1CB88(-0x7de59814,iVar8);
      fn_82E1CB88(-0x7de5980c,iVar5);
      fn_82E1CCA8();
    }
  }
  return;
}
