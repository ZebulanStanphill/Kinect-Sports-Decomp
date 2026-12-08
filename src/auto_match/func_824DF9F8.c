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

extern int fn_824DF260();
extern unsigned int lbl_821C100C;
extern unsigned int lbl_821C1024;
extern unsigned int lbl_821C103C;
extern unsigned int lbl_821C1054;
extern unsigned int lbl_821C107C;
extern unsigned int lbl_821C108C;
extern unsigned int lbl_821C10A4;
extern unsigned int lbl_821C10B4;

/* WARNING: Inlined function: __savegprlr_29 */

int * fn_824DF9F8(int *param_1,int param_2,int param_3)

{
  float fVar1;
  undefined *apuStack_40 [4];
  undefined **ppuStack_30;
  
  *param_1 = param_3;
  ppuStack_30 = apuStack_40;
  param_1[1] = param_2;
  apuStack_40[0] = &lbl_821C100C;
  param_1[2] = 0;
  fn_824DF260((double)*(float *)(param_3 + 0x1c),param_1 + 4,param_2,apuStack_40);
  ppuStack_30 = apuStack_40;
  apuStack_40[0] = &lbl_821C1024;
  fn_824DF260((double)*(float *)(param_3 + 0x24),param_1 + 0x12);
  ppuStack_30 = apuStack_40;
  apuStack_40[0] = &lbl_821C103C;
  fn_824DF260((double)*(float *)(param_3 + 0x20),param_1 + 0x20);
  ppuStack_30 = apuStack_40;
  apuStack_40[0] = &lbl_821C1054;
  fn_824DF260((double)*(float *)(param_3 + 0x28),param_1 + 0x2e);
  fVar1 = *(float *)(param_3 + 0x30);
  param_1[0x3d] = param_3 + 0x30;
  ppuStack_30 = apuStack_40;
  param_1[0x3c] = (int)&lbl_821C107C;
  apuStack_40[0] = &lbl_821C108C;
  fn_824DF260((double)fVar1,param_1 + 0x3e);
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  ppuStack_30 = apuStack_40;
  param_1[0x4c] = (int)&lbl_821C10A4;
  param_1[0x51] = 0;
  param_1[0x4d] = param_3 + 0x38;
  param_1[0x52] = 0;
  apuStack_40[0] = &lbl_821C10B4;
  fn_824DF260(0x4014000000000000,param_1 + 0x54);
  return param_1;
}
