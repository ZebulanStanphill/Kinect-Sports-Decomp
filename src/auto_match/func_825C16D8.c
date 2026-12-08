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

extern unsigned int DAT_83282264;
extern unsigned int DAT_8328226c;
extern unsigned char fn_82575DF0();
extern unsigned int lbl_83282260;

/* WARNING: Inlined function: __savegprlr_27 */

int * fn_825C16D8(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar4;
  double dVar5;
  uchar uVar3;
  
  DAT_8328226c = 1;
  piVar2 = param_1;
  if (*param_1 != 0) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar4 + *param_1 + 0x10);
      if (iVar1 != 0) {
        uVar3 = fn_82575DF0(*(int *)(param_2 + 0x93c),iVar1);
        piVar2 = (int *)(int)(char)uVar3;
        lbl_83282260 = lbl_83282260 + -1;
        *(undefined4 *)(iVar4 + *param_1 + 0x10) = 0;
      }
      iVar1 = *(int *)(iVar4 + *param_1 + 0x14);
      if (iVar1 != 0) {
        uVar3 = fn_82575DF0(*(int *)(param_2 + 0x93c),iVar1);
        piVar2 = (int *)(int)(char)uVar3;
        lbl_83282260 = lbl_83282260 + -1;
        *(undefined4 *)(iVar4 + *param_1 + 0x14) = 0;
      }
      iVar4 = iVar4 + 0x20;
    } while (iVar4 < 0x140);
  }
  if (param_1[1] != 0) {
    iVar4 = 0;
    dVar5 = 0.0;
    do {
      iVar1 = *(int *)(iVar4 + param_1[1] + 0x18);
      if (iVar1 != 0) {
        uVar3 = fn_82575DF0(*(int *)(param_2 + 0x93c),iVar1);
        piVar2 = (int *)(int)(char)uVar3;
        DAT_83282264 = DAT_83282264 + -1;
        *(undefined4 *)(iVar4 + param_1[1] + 0x18) = 0;
      }
      iVar1 = *(int *)(iVar4 + param_1[1] + 0x1c);
      if (iVar1 != 0) {
        uVar3 = fn_82575DF0(*(int *)(param_2 + 0x93c),iVar1);
        piVar2 = (int *)(int)(char)uVar3;
        DAT_83282264 = DAT_83282264 + -1;
        *(undefined4 *)(iVar4 + param_1[1] + 0x1c) = 0;
      }
      *(float *)(iVar4 + param_1[1] + 0x14) = (float)dVar5;
      iVar1 = iVar4 + param_1[1];
      iVar4 = iVar4 + 0x30;
      *(undefined4 *)(iVar1 + 0x10) = 0;
    } while (iVar4 < 0xf0);
  }
  DAT_8328226c = 0;
  return piVar2;
}
