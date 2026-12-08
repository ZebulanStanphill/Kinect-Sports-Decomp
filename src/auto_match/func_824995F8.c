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

extern void fn_822B70F0();
extern void fn_822B9440();
extern void fn_82491E88();
extern int fn_82492818();
extern int fn_82499730();
extern int fn_8252CC80();
extern unsigned int lbl_821BEBB0;
extern unsigned int lbl_821BEBB8;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_824995F8(int param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  double dVar7;
  undefined **appuStack_b0 [20];
  undefined1 auStack_60 [56];
  
  iVar3 = *(int *)(*(int *)(param_1 + 0xc0) + 0x118);
  uVar1 = fn_82492818(appuStack_b0,iVar3 + 0x36c,0xffffffffffffffff,iVar3 + 0x160,iVar3 + 0x1e0,
                      *(undefined4 *)(iVar3 + 0xb4),*(undefined4 *)(iVar3 + 0x2ec));
  fn_82499730(param_1 + 0x10);
  appuStack_b0[0] = &lbl_821BEBB8;
  fn_82491E88(auStack_60);
  appuStack_b0[0] = &lbl_821BEBB0;
  fn_822B9440(*(void **)(*(int *)(param_1 + 0xc0) + 0x11c));
  lVar4 = 0;
  iVar5 = 0x130;
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xc0) + 0x14) + 0x8c0);
  uVar2 = *(undefined4 *)(iVar3 + 0x90);
  *(undefined4 *)(iVar3 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xc4) = uVar2;
  dVar7 = 1.0;
  do {
    *(undefined4 *)(param_1 + -0x68 + iVar5) = *(undefined4 *)(iVar5 + *(int *)(param_1 + 0xc0));
    fn_822B70F0(*(void **)(param_1 + 0xc0),(float)dVar7,(int)uVar1);
    lVar6 = 2;
    uVar2 = 0;
    iVar3 = 0;
    do {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc0) + 0x14) + 0x930 + iVar3) != '\0') {
        uVar2 = 1;
      }
      iVar3 = iVar3 + 1;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    *(undefined4 *)(param_1 + 0xd0) = uVar2;
    uVar1 = 0;
    fn_8252CC80(*(undefined4 *)(*(int *)(param_1 + 0xc0) + 0x14),0,lVar4);
    iVar5 = iVar5 + 4;
    lVar4 = lVar4 + 1;
  } while (iVar5 < 0x138);
  return;
}
