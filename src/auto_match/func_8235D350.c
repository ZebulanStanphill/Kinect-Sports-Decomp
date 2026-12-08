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

extern void fn_8257A9F0();
extern void fn_8265CA20();
extern unsigned int lbl_82196582;
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_26 */

byte * fn_8235D350(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined8 uStack_60;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  
  uVar1 = *(uint *)(param_1 + 0x1ba8);
  uVar4 = 0;
  iVar2 = *(int *)(param_1 + 0x1ba4);
  iStack_4c = 0;
  uStack_48 = 0;
  iStack_50 = 0;
  uStack_60 = (ulonglong)(*((unsigned int *)(&(uStack_60)) + 1));
  if (uVar1 != 0) {
    do {
      iVar3 = uVar4 * 0x4c + iVar2;
      if ((*(int *)(iVar3 + 0x40) == param_2) &&
         (((param_3 == 0 && (*(int *)(iVar3 + 0x48) != 0)) ||
          ((param_3 == 1 && (*(int *)(iVar3 + 0x44) != 0)))))) {
        fn_8257A9F0(&iStack_50,&uStack_60);
        uVar4 = (*((unsigned int *)(&(uStack_60)) + 0));
      }
      uVar4 = uVar4 + 1;
      uStack_60 = CONCAT44(uVar4,(*((unsigned int *)(&(uStack_60)) + 1)));
    } while (uVar4 < uVar1);
  }
  iVar3 = iStack_4c - iStack_50 >> 2;
  if (iVar3 == 0) {
    if (iStack_50 != 0) {
      fn_8265CA20(iStack_50);
    }
    pbVar5 = &lbl_82196582;
  }
  else {
    if (param_4 == 0) {
      lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
      param_5 = (int)(((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * (float)(longlong)iVar3
                     );
      uStack_60 = (ulonglong)param_5;
    }
    pbVar5 = (byte *)(*(int *)(param_5 * 4 + iStack_50) * 0x4c + iVar2);
    if (iStack_50 != 0) {
      fn_8265CA20(iStack_50);
    }
  }
  return pbVar5;
}
