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

extern int fn_8225F160();
extern int fn_82350888();
extern void fn_82355ED8();
extern int fn_82460070();
extern int fn_8249ABC0();
extern unsigned char fn_82534820();
extern int fn_82536590();
extern unsigned int lbl_832765BC;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82356A48(void *param_1,int param_2,int param_3)

{
  uchar uVar2;
  int iVar1;
  uint auStack_30 [4];
  
  if (*(int *)((int)param_1 + 8) != 9) {
    return;
  }
  if (param_3 == 0) {
    if (param_2 != 0) {
      *(undefined4 *)((int)param_1 + 0x34c) = 0;
      goto LAB_82356b1c;
    }
    if (*(int *)((int)param_1 + 0x37c) == 0) {
      if (lbl_832765BC != 0) {
        auStack_30[0] = 0;
        fn_82460070(lbl_832765BC,auStack_30);
        uVar2 = fn_82534820(auStack_30[0]);
        if (uVar2 != '\0') {
          fn_82536590(auStack_30,0);
        }
      }
      *(undefined4 *)((int)param_1 + 0x37c) = 1;
    }
    iVar1 = fn_8225F160();
    if ((*(int *)((int)param_1 + 0x34c) + 1 < *(int *)(iVar1 + 0x5c)) &&
       (iVar1 = fn_8225F160(), *(int *)(iVar1 + 8) != 1)) {
      *(int *)((int)param_1 + 0x34c) = *(int *)((int)param_1 + 0x34c) + 1;
      goto LAB_82356b1c;
    }
    *(undefined4 *)((int)param_1 + 0x34c) = 0;
    iVar1 = *(int *)((int)param_1 + 0x344) + 1;
  }
  else {
    iVar1 = *(int *)((int)param_1 + 0x348);
  }
  *(int *)((int)param_1 + 0x344) = iVar1;
LAB_82356b1c:
  iVar1 = fn_8249ABC0();
  *(undefined4 *)(iVar1 + 0x20) = 0;
  if (*(int *)((int)param_1 + 0x348) <= *(int *)((int)param_1 + 0x344)) {
    if (*(int *)((int)param_1 + 8) == 0xd) {
      return;
    }
    *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 8);
    *(undefined4 *)((int)param_1 + 8) = 0xd;
    fn_82355ED8(param_1);
    return;
  }
  if (((lbl_832765BC == 0) || (iVar1 = fn_8225F160(), *(int *)(iVar1 + 8) != 2)) &&
     ((*(int **)((int)param_1 + 0x18) == (int *)0x0 ||
      (iVar1 = (**(code **)(**(int **)((int)param_1 + 0x18) + 0x58))(), iVar1 == 0)))) {
    if ((*(int *)((int)param_1 + 0x3a0) == 0) && (iVar1 = fn_8225F160(), *(int *)(iVar1 + 8) != 2))
    {
      fn_82350888(param_1,6);
      return;
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x3a4) = 0;
  }
  if (*(int *)((int)param_1 + 8) != 0xb) {
    *(undefined4 *)((int)param_1 + 0x39c) = 0;
    *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 8);
    *(undefined4 *)((int)param_1 + 8) = 0xb;
  }
  return;
}
