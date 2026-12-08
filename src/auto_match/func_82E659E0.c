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

extern unsigned int lbl_82155118;

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 * fn_82E659E0(undefined4 *param_1,int *param_2,uint param_3,undefined4 *param_4)

{
  code *pcVar1;
  longlong lVar2;
  uint *puVar3;
  int *piVar4;
  
  param_1[2] = 0;
  param_1[3] = 0;
  piVar4 = param_1 + 3;
  param_1[4] = 0;
  puVar3 = param_1 + 4;
  param_1[5] = 0;
  *param_1 = &lbl_82155118;
  param_1[1] = 1;
  lVar2 = (**(code **)(*param_2 + 0xc))(param_2,piVar4,puVar3,0);
  if (-1 < lVar2) {
    if (*puVar3 < param_3) {
      lVar2 = -0x7ff8ffa9;
      pcVar1 = *(code **)(*param_2 + 0x10);
    }
    else {
      param_1[2] = param_2;
      *puVar3 = *puVar3 - param_3;
      *piVar4 = *piVar4 + param_3;
      pcVar1 = *(code **)(*param_2 + 4);
    }
    (*pcVar1)(param_2);
  }
  *param_4 = (int)lVar2;
  return param_1;
}
