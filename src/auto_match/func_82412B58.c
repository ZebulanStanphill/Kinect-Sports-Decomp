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

extern int fn_82418130();

void fn_82412B58(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = param_2[0xc];
  if ((*(int *)(param_3 + 0x1a0) != 0) || (bVar1 = false, *(int *)(param_3 + 0x1e0) != 0)) {
    bVar1 = true;
  }
  iVar4 = *(int *)(param_1 + 0x200);
  *(float *)(param_1 + 0x20c) = *(float *)(param_1 + 0x2a8) + *(float *)(param_1 + 0x20c);
  if (*(int *)(*param_2 + 0xcb8) == 0) goto LAB_82412c7c;
  iVar2 = param_2[0x20];
  if (iVar2 != 0) {
    if (iVar2 == 1) {
LAB_82412c24:
      uVar5 = 4;
    }
    else if (iVar2 == 2) {
      uVar5 = 6;
    }
    else if (iVar2 == 3) {
      uVar5 = 7;
    }
    else if (iVar2 == 4) {
      uVar5 = 8;
    }
    else {
      if (iVar2 == 5) goto LAB_82412c24;
      if (iVar2 != 6) goto LAB_82412c64;
      uVar5 = 9;
    }
    *(undefined4 *)(param_1 + 0x200) = uVar5;
LAB_82412c64:
    *(undefined4 *)(param_1 + 0x2a4) = 1;
    goto LAB_82412cd8;
  }
  if (iVar4 == 1) {
    if (iVar3 == 0) goto LAB_82412cd8;
    if (bVar1) {
      *(undefined4 *)(param_1 + 0x200) = 2;
      goto LAB_82412cd8;
    }
    bVar1 = *(int *)(iVar3 + 0x3c) == 0;
LAB_82412cc4:
    if (bVar1) {
      *(undefined4 *)(param_1 + 0x200) = 3;
      iVar3 = fn_82418130(param_2);
      *(int *)(param_1 + 0x2d8) = iVar3;
    }
  }
  else {
    if (iVar4 == 2) {
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x3c) == 0)) {
        bVar1 = !bVar1;
        goto LAB_82412cc4;
      }
    }
    else {
      if (iVar4 != 3) {
        if ((iVar4 != 4) && ((iVar4 < 6 || (9 < iVar4)))) goto LAB_82412cd8;
        *(undefined4 *)(param_1 + 0x200) = 1;
        goto LAB_82412c64;
      }
      if ((iVar3 != 0) && (!bVar1)) goto LAB_82412cd8;
    }
LAB_82412c7c:
    *(undefined4 *)(param_1 + 0x200) = 1;
  }
LAB_82412cd8:
  if (iVar4 != *(int *)(param_1 + 0x200)) {
    if (*(int *)(param_1 + 0x200) == 3) {
      *(undefined4 *)(param_1 + 0x280) = 0;
      *(undefined4 *)(param_1 + 0x284) = 1;
    }
    *(undefined4 *)(param_1 + 0x20c) = 0;
    *(undefined1 *)(param_1 + 0x2cc) = 0;
    *(undefined4 *)(param_1 + 0x204) = 0;
  }
  return;
}
