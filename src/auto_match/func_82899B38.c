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

extern int fn_82243568();
extern __int64 fn_8236D750();
extern void fn_8265C9E0();
extern void fn_82899478();
extern unsigned int lbl_820239B4;
extern unsigned int lbl_820239D4;
extern unsigned int lbl_820239F4;
extern unsigned int lbl_82197140;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82899B38(int param_1,char param_2,undefined4 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  lVar1 = fn_8236D750((ulonglong)*(uint *)(param_1 + 0x18));
  fn_82243568(param_1 + 4,0,lVar1,0);
  if (param_2 == '\0') {
    uVar2 = 0x24;
    fn_8265C9E0(0x24);
    puVar3 = (undefined4 *)uVar2;
    if ((uVar2 & 0xffffffff) == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &lbl_820239F4;
      puVar3[2] = &lbl_820239B4;
      puVar3[3] = 9;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
    }
    *(undefined4 **)(param_1 + 0x20) = puVar3;
    iVar4 = 0;
    lVar1 = 4;
    do {
      *(undefined1 *)((int)puVar3 + iVar4 + 4) = 0;
      iVar4 = iVar4 + 1;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
    lVar1 = fn_8236D750((ulonglong)*(uint *)(param_1 + 0x18));
    fn_82899478(puVar3 + 2,(void *)lVar1,0);
  }
  else {
    uVar2 = 0x1c;
    fn_8265C9E0(0x1c);
    if ((uVar2 & 0xffffffff) == 0) {
      uVar2 = 0;
    }
    else {
      puVar3 = (undefined4 *)uVar2;
      *puVar3 = &lbl_820239D4;
      puVar3[3] = &lbl_82197140;
      puVar3[4] = 9;
      puVar3[5] = 0;
      puVar3[6] = 0;
    }
    iVar4 = (int)uVar2;
    *(int *)(param_1 + 0x20) = iVar4;
    *(undefined1 *)(iVar4 + 8) = 0;
    *(undefined1 *)(iVar4 + 9) = 0;
    lVar1 = fn_8236D750((ulonglong)*(uint *)(param_1 + 0x18));
    fn_82243568(uVar2 + 0xc,0,lVar1,0);
    *(undefined4 *)(iVar4 + 4) = param_3;
  }
  return;
}
