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

extern void fn_822315A0();
extern int fn_8227D7E8();
extern void fn_8227D908();
extern int fn_822997C8();
extern void fn_8265C9E0();
extern unsigned int lbl_821B7D68;
extern unsigned int lbl_821B7D8C;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 *
fn_82404F30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           undefined4 param_5,undefined4 *param_6,undefined4 param_7,int param_8)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  
  param_1[3] = param_5;
  param_1[5] = param_4;
  param_1[2] = param_2;
  param_1[4] = param_3;
  *param_1 = &lbl_821B7D68;
  param_1[1] = 7;
  param_1[6] = 8;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = *param_6;
  param_1[0xf] = *(undefined4 *)(param_8 + 0x148);
  uVar1 = *(undefined4 *)(param_8 + 0x148);
  param_1[0x11] = 0;
  param_1[0x10] = uVar1;
  param_1[0x12] = 0;
  memcpy(param_1 + 0x13,param_6,0x54);
  param_1[0x28] = param_7;
  param_1[0x29] = 0;
  uVar2 = 0x10;
  param_1[0x2a] = 0;
  fn_8265C9E0(0x10);
  puVar3 = (undefined4 *)uVar2;
  if ((uVar2 & 0xffffffff) == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &lbl_821B7D8C;
    puVar3[1] = 1;
    puVar3[2] = 1;
    puVar3[3] = 0;
  }
  if ((void *)param_1[0x2a] != (void *)0x0) {
    fn_822315A0((void *)param_1[0x2a]);
  }
  param_1[0x2a] = puVar3;
  uVar2 = 0x10;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  fn_8265C9E0(0x10);
  puVar3 = (undefined4 *)uVar2;
  if ((uVar2 & 0xffffffff) == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &lbl_821B7D8C;
    puVar3[1] = 1;
    puVar3[2] = 1;
    puVar3[3] = 0;
  }
  if ((void *)param_1[0x2c] != (void *)0x0) {
    fn_822315A0((void *)param_1[0x2c]);
  }
  param_1[0x2c] = puVar3;
  param_1[0x2b] = 0;
  fn_8227D7E8(param_1 + 0x30);
  fn_822997C8(param_1 + 0x44);
  fn_8227D908((int)(param_1 + 0x30),4);
  return param_1;
}
