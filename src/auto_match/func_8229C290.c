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

extern void fn_8229BA88();
extern int fn_824BC7E8();
extern void fn_82512A48();
extern void fn_8266C6F8();
extern void fn_8266C730();
extern int fn_8266EC60();
extern int fn_82672C20();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8229C290(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_1[2] == 0) && (param_1[3] != 0)) {
    fn_82672C20(*param_1,0xffffffff821aaff0,0,0);
    fn_82672C20(*param_1,0xffffffff821ab0c0,0,0);
    param_1[2] = 1;
    fn_8229BA88(param_1);
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    if (param_1[0x2a] != 0) {
      fn_82512A48(param_1[0x2a]);
      param_1[0x2a] = 0;
    }
    if (param_1[0x2b] != 0) {
      param_1[0x2b] = 0;
      uVar1 = param_1[0x2c];
      iVar2 = fn_8266EC60(param_1);
      fn_8266C6F8(iVar2,uVar1);
      uVar1 = param_1[0x2d];
      iVar2 = fn_8266EC60(param_1);
      fn_8266C730(iVar2,uVar1);
    }
    piVar3 = (int *)fn_824BC7E8();
    *(undefined4 *)(*(int *)(*piVar3 + 0x14) + 0x20) = 1;
  }
  return;
}
