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

extern int fn_826CC3C8();
extern int fn_826CDA28();
extern unsigned short fn_826F67F0();
extern int fn_826F6828();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_826CE9B8(int *param_1,undefined8 param_2,undefined4 param_3)

{
  ushort uVar3;
  char cVar4;
  uint uVar1;
  int iVar2;
  byte bStack_40;
  byte abStack_3f [7];
  
  (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821cc86c);
  uVar3 = fn_826F67F0(param_1);
  cVar4 = fn_826F6828(param_1);
  uVar1 = fn_826CC3C8(param_2,uVar3,0);
  if ((uVar1 == 0) || (uVar1 = -(uint)((*(byte *)(uVar1 + 0x35) & 2) == 0) & uVar1, uVar1 == 0)) {
    iVar2 = fn_826CDA28(param_2,uVar3);
    *(char *)(iVar2 + 0x34) = cVar4;
    *(int **)(iVar2 + 0x30) = param_1;
    *(int **)(iVar2 + 0x2c) = param_1;
    *(int **)(iVar2 + 0x28) = param_1;
    *(int **)(iVar2 + 0x24) = param_1;
    *(int **)(iVar2 + 0x20) = param_1;
    *(int **)(iVar2 + 0x1c) = param_1;
    *(int **)(iVar2 + 0x18) = param_1;
    *(int **)(iVar2 + 0x14) = param_1;
    *(int **)(iVar2 + 0x10) = param_1;
    *(undefined4 *)(iVar2 + 8) = param_3;
    return;
  }
  if (cVar4 == '\x01') {
    (**(code **)(*param_1 + 0x28))(abStack_3f,param_1);
    if ((abStack_3f[0] & 4) != 0) {
      *(int **)(uVar1 + 0x14) = param_1;
    }
    if ((abStack_3f[0] & 8) != 0) {
      *(int **)(uVar1 + 0x18) = param_1;
    }
    if ((abStack_3f[0] & 0x20) != 0) {
      *(int **)(uVar1 + 0x1c) = param_1;
    }
    if ((abStack_3f[0] & 0x80) != 0) {
      *(int **)(uVar1 + 0x20) = param_1;
    }
    if ((abStack_3f[0] & 1) != 0) {
      *(int **)(uVar1 + 0x24) = param_1;
    }
    if ((abStack_3f[0] & 0x40) != 0) {
      *(int **)(uVar1 + 0x28) = param_1;
    }
    if ((abStack_3f[0] & 0x10) != 0) {
      *(int **)(uVar1 + 0x2c) = param_1;
    }
    if ((abStack_3f[0] & 2) == 0) {
      return;
    }
    *(int **)(uVar1 + 0x30) = param_1;
    return;
  }
  if (cVar4 == '\x02') {
    if (*(char *)(uVar1 + 0x34) != '\0') {
      *(undefined1 *)(uVar1 + 0x34) = 2;
    }
    (**(code **)(*param_1 + 0x28))(&bStack_40,param_1);
    if ((bStack_40 & 4) != 0) {
      *(int **)(uVar1 + 0x14) = param_1;
    }
    if ((bStack_40 & 8) != 0) {
      *(int **)(uVar1 + 0x18) = param_1;
    }
    if ((bStack_40 & 0x20) != 0) {
      *(int **)(uVar1 + 0x1c) = param_1;
    }
    if ((bStack_40 & 0x80) != 0) {
      *(int **)(uVar1 + 0x20) = param_1;
    }
    if ((bStack_40 & 1) != 0) {
      *(int **)(uVar1 + 0x24) = param_1;
    }
    if ((bStack_40 & 0x40) != 0) {
      *(int **)(uVar1 + 0x28) = param_1;
    }
    if ((bStack_40 & 0x10) != 0) {
      *(int **)(uVar1 + 0x2c) = param_1;
    }
    if ((bStack_40 & 2) == 0) goto LAB_826ceaac;
  }
  else {
    *(int **)(uVar1 + 0x2c) = param_1;
    *(int **)(uVar1 + 0x28) = param_1;
    *(int **)(uVar1 + 0x24) = param_1;
    *(int **)(uVar1 + 0x20) = param_1;
    *(int **)(uVar1 + 0x1c) = param_1;
    *(int **)(uVar1 + 0x18) = param_1;
    *(int **)(uVar1 + 0x14) = param_1;
    *(int **)(uVar1 + 0x10) = param_1;
  }
  *(int **)(uVar1 + 0x30) = param_1;
LAB_826ceaac:
  *(undefined4 *)(uVar1 + 8) = param_3;
  return;
}
