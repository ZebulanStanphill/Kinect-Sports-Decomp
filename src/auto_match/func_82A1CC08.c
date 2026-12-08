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

extern int RtlInitAnsiString();
extern int RtlNtStatusToDosError();
extern int _snprintf();
extern int fn_82A1CB48();
extern int fn_82A31F30();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82A1CC08(longlong param_1,longlong param_2,int param_3,undefined8 param_4)

{
  int iVar2;
  undefined8 uVar1;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 uStack_60;
  undefined1 auStack_5f [47];
  
  uStack_60 = 0;
  memset(auStack_5f,0,0x29);
  _snprintf(&uStack_60,0x2a,0xffffffff82088704,param_2);
  RtlInitAnsiString(auStack_70,&uStack_60);
  _snprintf(&uStack_60,0x2a,0xffffffff82088720,param_2);
  RtlInitAnsiString(auStack_68,&uStack_60);
  if (param_3 != 0) {
    memset(param_2 * 0x24 + param_1 + 0x22c,0,0x24);
    iVar2 = fn_82A31F30(auStack_70,param_4);
    if (iVar2 < 0) goto LAB_82a1ccb8;
  }
  iVar2 = fn_82A1CB48((int)auStack_68,(int)param_4);
  if (-1 < iVar2) {
    return 0;
  }
  iVar2 = fn_82A31F30(auStack_70,param_4);
  if (-1 < iVar2) {
    memset(param_2 * 0x24 + param_1 + 0x22c,0,0x24);
    iVar2 = fn_82A1CB48((int)auStack_68,(int)param_4);
    if (-1 < iVar2) {
      return 0;
    }
  }
LAB_82a1ccb8:
  uVar1 = RtlNtStatusToDosError();
  return uVar1;
}
