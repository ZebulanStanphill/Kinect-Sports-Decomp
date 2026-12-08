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

extern unsigned int lbl_83265A28;

ulonglong fn_824656C8(ulonglong param_1,uint param_2,ulonglong param_3)

{
  int iVar1;
  ulonglong uVar2;
  
  if (((param_1 & 0xffffffff) <= (param_3 & 0xffffffff)) && ((uint)param_3 < param_2)) {
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    uVar2 = ((param_2 - param_1 & 0xffffffff) >> 0x1f) - 1 & param_2 - param_1;
    iVar1 = (int)uVar2;
    param_3 = ((uint)(int)(((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) *
                           (float)(longlong)(iVar1 + -1) + 1.0) - param_1) + param_3;
    return (param_3 -
           (longlong)(int)((param_3 & 0xffffffff) / (uVar2 & 0xffffffff)) * (longlong)iVar1) +
           param_1;
  }
  lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
  return (ulonglong)
         (uint)(int)(((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) *
                     (float)(longlong)(int)(param_2 - (int)param_1) + (float)(longlong)(int)param_1)
  ;
}
