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

extern void fn_82A3AB58();
extern void fn_82A3B668();
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82A39308(int *param_1)

{
  int iVar1;
  
  memset(param_1[2],0,0x40000);
  *(undefined1 *)(param_1 + 6) = 0x20;
  param_1[0xf] = 1;
  param_1[0x10] = 1;
  param_1[0x11] = 1;
  param_1[0xc] = 1;
  param_1[0xd] = 1;
  param_1[0xe] = 1;
  *(undefined1 *)((int)param_1 + 0x972) = 1;
  *(undefined1 *)((int)param_1 + 0x973) = 1;
  param_1[5] = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  iVar1 = param_1[1];
  param_1[0x114] = iVar1;
  *param_1 = param_1[0x10c8] - iVar1;
  param_1[3] = param_1[0x10c9] + iVar1 * -4;
  param_1[4] = param_1[0x10ca] + iVar1 * -4;
  param_1[0x219] = iVar1;
  memset(param_1 + 0xe54,0,((ulonglong)(uint)param_1[0x21a] + 0x20 & 0x1fffffff) << 3);
  memset(param_1 + 0x1079,0,0xf9);
  memset(param_1 + 0x94c,8,0x100);
  memset(param_1 + 0x98c,9,param_1[0x21a] << 3);
  memset((int)param_1 + 0x27ed,6,0xf9);
  *(undefined2 *)((int)param_1 + 0x430e) = 0x303;
  *(undefined2 *)(param_1 + 0x10c4) = 0x303;
  *(undefined2 *)((int)param_1 + 0x4312) = 0x303;
  *(undefined2 *)(param_1 + 0x10c5) = 0x303;
  fn_82A3B668(param_1);
  param_1[0x218] = 0;
  *(undefined1 *)(param_1 + 0x25d) = 1;
  param_1[0x260] = param_1[0x114];
  param_1[0x25f] = param_1[0x114];
  memset(param_1[0xb],0,0x2000);
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)((int)param_1 + 0x871) = 0;
  param_1[0xc] = 1;
  param_1[0xd] = 1;
  param_1[0xe] = 1;
  fn_82A3AB58((int)param_1);
  param_1[0x10cb] = 0;
  param_1[0x10cf] = 0;
  memset(param_1 + 0xa3a,0,0xaf0);
  memset((int)param_1 + 0x3c0e,0,0x3e4);
  memset((int)param_1 + 0x42de,0,0x20);
  memset(param_1[0x10c8],0,(ulonglong)(uint)param_1[0x25e] + (ulonglong)(uint)param_1[1] + 0x1101);
  return;
}
