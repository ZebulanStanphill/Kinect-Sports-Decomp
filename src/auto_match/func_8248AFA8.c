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

extern int fn_8263BDD8();
extern int fn_8263C7F0();
extern int fn_8263C910();
extern int fn_82A1EFC0();
extern int fn_82A94798();
extern unsigned int lbl_821BEA4C;

undefined4 * fn_8248AFA8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  int aiStack_70 [4];
  undefined1 auStack_60 [32];
  int iStack_40;
  int iStack_3c;
  int iStack_34;
  
  param_1[0xb] = 0x140;
  param_1[0xc] = 0x100;
  param_1[0xd] = 0x140;
  *param_1 = &lbl_821BEA4C;
  param_1[0xe] = 0x100;
  param_1[0x16] = 0;
  fn_82A1EFC0(param_1 + 0x11,0,0x14);
  fn_82A1EFC0(aiStack_70,0,0x10);
  aiStack_70[0] =
       0x800 - (int)((((longlong)(int)(param_1[0xc] + 0xf & 0xfffffff0) *
                       (longlong)(int)(((param_1[0xb] + 0x4f) / 0x50) * 0x50) & 0x3fffffffU) << 2) /
                    0x1400);
  uVar1 = fn_8263C910(param_1[0xb],param_1[0xc],0x18280186,0,aiStack_70);
  param_1[1] = uVar1;
  uVar1 = fn_8263C7F0(param_1[0xb],param_1[0xc],1,1,0x204,0x18280186,1,3);
  param_1[3] = uVar1;
  fn_8263BDD8(uVar1,0,0,0,&uStack_7c,&uStack_80,auStack_74,auStack_78);
  param_1[4] = uStack_80;
  param_1[5] = uStack_7c;
  fn_82A94798(param_1[3],0,auStack_60);
  param_1[0xf] = iStack_34 * iStack_3c * iStack_40;
  fn_82A1EFC0(param_1[5],0);
  param_1[2] = 0;
  param_1[0x10] = 0;
  param_1[6] = 0;
  return param_1;
}
