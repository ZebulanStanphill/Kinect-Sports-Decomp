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

extern int fn_82279E08();
extern void fn_8227B3F0();
extern int fn_82284B08();

void fn_8227B278(double param_1,int *param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = param_2[0x292];
  if (uVar2 < 2) {
    if (15.0 <= (double)(float)param_2[0x293]) goto LAB_8227b380;
    fVar1 = (float)((double)(float)param_2[0x293] + param_1);
    fVar3 = 15.0;
  }
  else if (uVar2 == 2) {
    if (18.0 <= (double)(float)param_2[0x293]) goto LAB_8227b380;
    fVar1 = (float)((double)(float)param_2[0x293] + param_1);
    fVar3 = 18.0;
  }
  else if (uVar2 < 4) {
    if (10.0 <= (double)(float)param_2[0x293]) goto LAB_8227b380;
    fVar1 = (float)((double)(float)param_2[0x293] + param_1);
    fVar3 = 10.0;
  }
  else if (uVar2 == 4) {
    if (35.0 <= (double)(float)param_2[0x293]) goto LAB_8227b380;
    fVar1 = (float)((double)(float)param_2[0x293] + param_1);
    fVar3 = 35.0;
  }
  else {
    if (5 < uVar2) goto LAB_8227b380;
    if (8.0 <= (double)(float)param_2[0x293]) goto LAB_8227b380;
    fVar1 = (float)((double)(float)param_2[0x293] + param_1);
    fVar3 = 8.0;
  }
  param_2[0x293] = (int)fVar1;
  if (fVar3 <= fVar1) {
    param_2[0x293] = (int)fVar3;
    param_2[0x292] = 6;
  }
LAB_8227b380:
  if ((1 < (uint)param_2[0x292]) && (param_2[0x29e] != 0)) {
    (**(code **)(*param_2 + 8))(param_2);
  }
  if (param_2[0x45a] != 0) {
    fn_82284B08(param_1);
  }
  fn_8227B3F0(param_2,(float)param_1);
  fn_82279E08(param_1,param_2);
  return;
}
