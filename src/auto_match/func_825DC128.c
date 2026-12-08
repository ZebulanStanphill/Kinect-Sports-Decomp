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

extern int ABS();
extern void fn_826214A8();
extern int fn_82621500();
extern int fn_82A1DD38();

undefined8 fn_825DC128(undefined8 param_1,int param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  
  fn_82A1DD38(param_2 + 0x130,param_2 + 0x378,0x124);
  param_3 = param_3 + 0x9c;
  fn_82A1DD38(param_2 + 0x254,param_3,0x124);
  fVar1 = *(float *)(param_2 + 0x6e4);
  *(undefined4 *)(param_2 + 0xfbc) = 0;
  if (2.0 < fVar1 - *(float *)(param_2 + 0x104)) {
    *(undefined4 *)(param_2 + 0x290) = 0;
  }
  fVar2 = *(float *)(param_2 + 0x290);
  *(undefined4 *)(param_2 + 0xf78) = 0;
  if ((0.0 < fVar2) && ((float)(longlong)*(int *)(param_2 + 0xf4c) == 0.0)) {
    *(float *)(param_2 + 0xf48) = fVar1;
  }
  if ((0.0 < fVar2) && ((float)(longlong)*(int *)(param_2 + 0xf4c) == 0.0)) {
    *(float *)(param_2 + 0xf48) = fVar1;
    fn_826214A8((void *)(param_2 + 0xe78),1.0 - fVar2,(int)param_3);
  }
  *(int *)(param_2 + 0xf4c) = (int)*(float *)(param_2 + 0x290);
  if ((*(int *)(param_2 + 0x35c) != 0) ||
     (*(float *)(param_2 + 0xf88) < *(float *)(param_2 + 0x358))) {
    fVar1 = (*(float *)(param_2 + 0x114) - *(float *)(param_2 + 0x734)) * 0.15915494;
    fVar1 = ABS((fVar1 - (float)(longlong)fVar1) * 6.2831855 * 0.31830987) *
            *(float *)(param_2 + 0x358);
    *(float *)(param_2 + 0xf8c) = fVar1;
    *(float *)(param_2 + 0xf88) = fVar1;
  }
  fn_82621500((double)*(float *)(param_2 + 800),param_2 + 0xd38);
  fn_82621500((double)*(float *)(param_2 + 700),param_2 + 0xd60);
  return 1;
}
