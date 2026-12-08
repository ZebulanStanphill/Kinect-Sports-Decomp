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

void fn_82DBFDA0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                undefined4 *param_6)

{
  ulonglong uVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iStack_c;
  
  *param_6 = param_1;
  param_6[1] = param_2;
  param_6[2] = param_3;
  uVar5 = (longlong)((int)param_5 >> 4) + (ulonglong)((int)param_5 < 0 && (param_5 & 0xf) != 0) &
          0xfffffff;
  uVar7 = uVar5 * 0x10;
  uVar4 = param_4 + 0xfU & 0xfffffff0;
  param_6[3] = uVar4;
  uVar8 = uVar7 + (uVar7 & 0x3fffffff) * 4;
  uVar1 = (uVar8 & 0xffffffff) << 1;
  uVar3 = (uint)uVar1 | (uint)uVar8 >> 0x1f;
  fVar2 = (float)(longlong)(int)((uVar7 + (uVar7 & 0x3fffffff) * 4 & 0xffffffff) << 3);
  uVar3 = ((int)uVar3 >> 6) + (uint)((int)uVar3 < 0 && (uVar1 & 0x3e) != 0) + uVar4 & 0xfffffff0;
  param_6[4] = uVar3;
  param_6[6] = uVar3;
  uVar3 = ((int)((uint)(uVar5 << 6) | (uint)uVar7 >> 0x1e) >> 6) + uVar3 & 0xfffffff0;
  param_6[0x11] = param_4 + (uint)uVar7;
  param_6[8] = uVar3;
  param_6[7] = uVar3;
  param_6[10] = uVar3;
  param_6[0xb] = uVar3;
  iStack_c = (int)(longlong)(fVar2 * -0.009375);
  iVar6 = iStack_c;
  iStack_c = (int)(longlong)(fVar2 * -0.0062499996);
  uVar3 = uVar3 - iVar6 & 0xfffffff0;
  param_6[5] = param_6[3];
  param_6[0xc] = uVar3;
  param_6[9] = uVar3;
  uVar4 = uVar3 - iStack_c & 0xfffffff0;
  param_6[0xe] = uVar3;
  param_6[0xd] = uVar4;
  param_6[0x10] = uVar4;
  param_6[0x12] = uVar4;
  param_6[0x13] = uVar4;
  param_6[0xf] = uVar3;
  return;
}
