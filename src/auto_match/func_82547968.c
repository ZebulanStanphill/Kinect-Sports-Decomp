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

extern void fn_826311B8();

void fn_82547968(double param_1,double param_2,void *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  float afStack_90 [5];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  dVar3 = -param_1;
  dVar2 = -param_2;
  afStack_90[0] = (float)param_1;
  afStack_90[4] = (float)dVar3;
  fStack_6c = (float)param_2;
  fStack_5c = (float)dVar2;
  dVar1 = 0.0;
  afStack_90[1] = 0.0;
  afStack_90[2] = 0.0;
  afStack_90[3] = 1.0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  fStack_50 = (float)param_1;
  fStack_4c = (float)param_2;
  uStack_48 = 0;
  uStack_44 = 0;
  fStack_40 = (float)dVar3;
  fStack_3c = (float)param_2;
  uStack_38 = 0;
  uStack_34 = 0;
  fStack_30 = (float)param_1;
  fStack_2c = (float)dVar2;
  uStack_28 = 0;
  uStack_24 = 0;
  fStack_20 = (float)dVar3;
  fStack_1c = (float)dVar2;
  uStack_18 = 0;
  uStack_14 = 0;
  fn_826311B8(param_3,0,afStack_90,8,0xc000000000000000);
  *(float *)((int)param_3 + 0x180c) = (float)dVar1;
  *(undefined4 *)((int)param_3 + 0x1800) = 0x3de38e39;
  *(undefined4 *)((int)param_3 + 0x1804) = 0x3de38e39;
  *(undefined4 *)((int)param_3 + 0x1808) = 0x3de38e39;
  *(ulonglong *)((int)param_3 + 8) = *(ulonglong *)((int)param_3 + 8) | 0x2000000000000000;
  return;
}
