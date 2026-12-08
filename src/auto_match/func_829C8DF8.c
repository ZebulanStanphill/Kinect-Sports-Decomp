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

extern unsigned int DAT_832156b0;
extern unsigned int DAT_832156c4;
extern unsigned int DAT_832156c8;
extern unsigned int DAT_832156ec;
extern int fn_829C8918();
extern int fn_82F655D8();
extern unsigned int lbl_83214FFC;

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_829C8DF8(double param_1,int param_2,uint param_3,uint param_4)

{
  double dVar1;
  
  if (param_3 < 2) {
    if (lbl_83214FFC == 0) {
      return 0xffffffff8000ffff;
    }
    if ((((param_2 == 0) && (param_4 < 9)) && (param_4 != 1)) &&
       (((param_4 != 2 && (param_4 != 3)) && (param_4 != 4)))) {
      if (param_4 == 5) {
        if ((-1.75 <= param_1) && (param_1 <= 1.75)) {
          (&DAT_832156c4)[param_3 * 0x61] = (int)(param_1 * 65536.0);
          fn_829C8918(param_3);
          return 0;
        }
      }
      else if (((param_4 == 6) || (param_4 == 7)) || (param_4 != 0)) {
        if (((*(int *)(&DAT_832156c8 + param_3 * 0x184) != 1) && (-6.0 <= param_1)) &&
           (param_1 <= 6.0)) {
          dVar1 = (double)fn_82F655D8(2.0);
          *(int *)(&DAT_832156c8 + (param_3 * 0x61 + param_4) * 4) = (int)((float)dVar1 * 65536.0);
          (&DAT_832156b0)[param_3 * 0x61] =
               2 << (param_4 - 6 & 0x3f) | (&DAT_832156b0)[param_3 * 0x61];
          fn_829C8918(param_3);
          return 0;
        }
      }
      else if (*(int *)(&DAT_832156c8 + param_3 * 0x184) != 1) {
        (&DAT_832156b0)[param_3 * 0x61] = (&DAT_832156b0)[param_3 * 0x61] | 1;
        (&DAT_832156ec)[param_3 * 0x61] = (int)(param_1 * 65536.0);
        fn_829C8918(param_3);
        return 0;
      }
    }
  }
  return 0xffffffff80070057;
}
