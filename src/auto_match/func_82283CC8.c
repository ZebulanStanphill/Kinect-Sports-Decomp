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

extern unsigned int DAT_831d12d0;
extern unsigned int DAT_831d44f8;
extern unsigned int DAT_831d4508;
extern unsigned int DAT_831d450c;
extern unsigned int DAT_8329618c;
extern void fn_82279CA0();
extern void fn_8228ED20();
extern void fn_8229E090();
extern int fn_8249ABC0();
extern int fn_82512C30();
extern int fn_82514888();
extern unsigned char fn_825200A8();
extern int fn_82536590();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_82864988();
extern unsigned int lbl_8326597C;
extern unsigned int lbl_832765BC;
extern unsigned int lbl_832766F1;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82283CC8(int param_1,int param_2)

{
  uchar uVar3;
  int iVar1;
  int *piVar2;
  void *pvVar5;
  undefined8 uVar4;
  uint auStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [48];
  
  if (param_1 == 2) {
    if (*(int *)(param_2 + 0x144) != 0) {
      *(undefined4 *)(param_2 + 0x144) = 0;
    }
  }
  else {
    if (param_1 == 0) {
      if (DAT_8329618c == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(DAT_8329618c + 4);
      }
      if ((iVar1 != 0) &&
         (iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 0xd54) + 0x14) + 0x2c), iVar1 != 0)) {
        *(undefined4 *)(iVar1 + 0x6c) = 1;
        if ((*(void **)(iVar1 + 0x2c) != (void *)0x0) && (*(int *)(iVar1 + 0x34) == 0)) {
          fn_8228ED20(*(void **)(iVar1 + 0x2c));
          *(undefined4 *)(iVar1 + 0x34) = 1;
          *(undefined4 *)(iVar1 + 0x30) = 0xffffffff;
        }
      }
      if (DAT_8329618c == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = *(void **)(DAT_8329618c + 4);
      }
      uVar3 = fn_825200A8(&lbl_8326597C,pvVar5);
      if (uVar3 == '\0') {
        if (lbl_832765BC == 0) {
          DAT_831d12d0 = 1;
        }
      }
      else {
        lbl_832766F1 = 0;
      }
      iVar1 = fn_8249ABC0();
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      *(undefined4 *)(iVar1 + 0x80) = 1;
      *(undefined4 *)(iVar1 + 0x7c) = 1;
      fn_82514888(&uStack_70);
      piVar2 = (int *)fn_82512C30();
      if (*piVar2 == 0) {
        uVar4 = 0xffffffff821a8ad0;
      }
      else {
        uVar4 = 0xffffffff821a8ac4;
      }
      iVar1 = fn_82864988(auStack_60,uVar4);
      auStack_80[0] = fn_828647D8(iVar1);
      fn_82864898(auStack_60);
      fn_82536590(auStack_80,0);
      DAT_831d44f8 = 0;
      DAT_831d450c = 0xff;
      DAT_831d4508 = 0;
    }
    else if (param_1 == 1) {
      fn_82279CA0(param_2,0);
    }
    if (*(void **)(param_2 + 0x144) != (void *)0x0) {
      fn_8229E090(*(void **)(param_2 + 0x144),0,1);
      *(undefined4 *)(param_2 + 0x144) = 0;
    }
  }
  return;
}
