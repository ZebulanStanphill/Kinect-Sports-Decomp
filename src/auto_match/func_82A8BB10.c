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

extern int fn_82A8BA40();
extern int fn_82A8BAA0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

int fn_82A8BB10(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = 1;
  iVar2 = param_1 + 4;
  do {
    fn_82A8BAA0(iVar2);
    lVar3 = lVar3 + -1;
    iVar2 = iVar2 + 0x2bec;
  } while (-1 < lVar3);
  fn_82A8BA40(param_1 + 0x57dc);
  *(undefined4 *)(param_1 + 0x5920) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x5924);
  *(undefined4 *)(param_1 + 0x5924) = 0;
  lVar3 = 5;
  do {
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
    *puVar1 = 0;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *(undefined4 *)(param_1 + 0x5988) = param_2;
  *(undefined4 *)(param_1 + 0x598c) = param_3;
  *(undefined4 *)(param_1 + 0x5964) = 0;
  *(undefined4 *)(param_1 + 0x5974) = 0;
  *(undefined4 *)(param_1 + 0x5978) = 0;
  *(undefined4 *)(param_1 + 0x597c) = 0;
  *(undefined4 *)(param_1 + 0x5968) = 0x41700000;
  *(undefined4 *)(param_1 + 0x5980) = 0;
  *(undefined4 *)(param_1 + 0x5984) = 0;
  *(undefined4 *)(param_1 + 0x5970) = 0;
  *(undefined4 *)(param_1 + 0x596c) = 0;
  memset(param_1,0,0x2bec);
  memset(param_1 + 0x2bec,0,0x2bec);
  memset(param_1 + 0x57d8,0,0x144);
  memset(param_1 + 0x591c,0,0x48);
  return param_1;
}
