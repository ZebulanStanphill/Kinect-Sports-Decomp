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

extern void fn_82CE5410();
extern int fn_82CE6310();
extern int fn_82CF47B0();
extern float lbl_8317F2DC;

/* WARNING: Inlined function: __savegprlr_27 */

longlong fn_82CF4908(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar2;
  longlong lVar1;
  longlong lVar3;
  
  puVar2 = (undefined4 *)param_1;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0x80000000;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0x80000000;
  lbl_8317F2DC = 0x46823533;
  lVar1 = param_1;
  fn_82CE5410();
  if ((int)(puVar2[5] & 0x3fffffff) < (int)param_2) {
    lVar3 = ((ulonglong)(uint)puVar2[5] & 0x3fffffff) << 1;
    if ((int)lVar3 <= (int)param_2) {
      lVar3 = param_2;
    }
    fn_82CE6310(*(undefined4 *)((int)lVar1 + 0x10),param_1 + 0xc,lVar3,1);
  }
  puVar2[8] = "Physics";
  fn_82CF47B0(param_1,param_3,param_4);
  return param_1;
}
