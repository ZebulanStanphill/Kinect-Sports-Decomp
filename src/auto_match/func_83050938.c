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

extern unsigned __int64 fn_82FA4F38();
extern unsigned int fn_82FA5060();
extern int fn_82FA5538();
extern int fn_830562D0();
extern unsigned int lbl_831BC978;
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_83050938(void *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  if (((param_2[4] == 0) || ((param_2[1] != 0 && ((float)param_2[9] < 0.0)))) ||
     (((param_2[5] & 2) != 0 && ((param_2[0xb] == 0 || (0x400 < (uint)param_2[0xb])))))) {
    iVar3 = 0x1f;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    *(undefined4 *)((int)param_1 + 0x78) = 0;
    *(undefined4 *)((int)param_1 + 0x84) = param_2[4];
    *(undefined4 *)((int)param_1 + 0x88) = param_2[9];
    *(undefined4 *)((int)param_1 + 4) = param_2[10];
    *(undefined4 *)((int)param_1 + 8) = param_2[0xb];
    *(undefined4 *)((int)param_1 + 0x90) = param_3;
    if (param_2[1] != 0) {
      uVar1 = fn_82FA5538(*param_2,param_2[1],param_2[4],param_2[3] | 8,param_2[2]);
      *(undefined4 *)((int)param_1 + 0x8c) = uVar1;
    }
    if (*(int *)((int)param_1 + 0x8c) == -1) {
      if (param_2[1] == 0) {
        iVar3 = fn_830562D0(param_1,param_2 + 6);
        return iVar3;
      }
    }
    else {
      fn_82FA4F38();
      uVar5 = (ulonglong)(uint)param_2[4];
      trapWord(6,uVar5,0);
      uVar5 = ((uVar5 + (uint)param_2[1]) - 1 & 0xffffffff) / uVar5;
      lVar6 = (uVar5 + (uVar5 & 0x7fffffff) * 2 & 0x1fffffff) * 8;
      uVar2 = fn_82FA5060(lbl_831BC978,(uint)lVar6);
      uVar5 = (ulonglong)(int)uVar2;
      *(uint *)((int)param_1 + 0x7c) = uVar2;
      if (uVar2 != 0) {
        uVar4 = lVar6 + uVar5;
        do {
          iVar3 = (int)uVar5;
          if (*(int *)((int)param_1 + 0x78) == 0) {
            *(int *)((int)param_1 + 0x78) = iVar3;
            *(undefined4 *)(iVar3 + 0x10) = 0;
          }
          else {
            *(int *)(iVar3 + 0x10) = *(int *)((int)param_1 + 0x78);
            *(int *)((int)param_1 + 0x78) = iVar3;
          }
          uVar5 = uVar5 + 0x18;
        } while ((uVar5 & 0xffffffff) < (uVar4 & 0xffffffff));
        iVar3 = fn_830562D0(param_1,param_2 + 6);
        return iVar3;
      }
    }
    iVar3 = 2;
  }
  return iVar3;
}
