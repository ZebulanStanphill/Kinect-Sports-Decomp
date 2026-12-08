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

extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

ushort * fn_82A207C8(ushort *param_1,uint param_2,short param_3,int param_4)

{
  if (0x4f < param_2) {
    if (param_4 != 0) {
      memset(param_1,0,param_2);
      param_1[2] = (ushort)param_2;
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[7] = (ushort)param_2 - 0x40;
      param_1[6] = 0x10;
      param_1[3] = (param_3 + 3U & 0xfffc) + 4;
      memset((int)param_1 + ((param_2 & 0xffff) - 0x40),0,0x40);
      return param_1;
    }
    if ((((*param_1 <= param_1[1]) && (param_1[2] == param_2)) &&
        ((uint)param_1[3] * (uint)param_1[4] <= param_2)) &&
       ((param_1[7] < param_2 && (0xf < param_1[7])))) {
      return param_1;
    }
  }
  return (ushort *)0x0;
}
