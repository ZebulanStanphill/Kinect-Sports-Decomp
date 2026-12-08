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

extern int fn_82ABDD90();
extern int fn_82AC6560();
extern int fn_82B83B68();

/* WARNING: Inlined function: __savegprlr_28 */

uint fn_82B84290(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = fn_82ABDD90(param_1,0x70,0,1);
  iVar3 = fn_82AC6560(param_1,(longlong)iVar2 + 4,0x23);
  uVar4 = iVar3 + 4;
  fn_82B83B68(uVar4,param_1,param_2,0x70,0,1);
  uVar1 = uVar4 & 0xfffffffe;
  *(undefined4 *)(uVar1 + 0x24) = *(undefined4 *)(param_2 + 0x10);
  *(uint *)(*(uint *)(param_2 + 0x10) & 0xfffffffe) = uVar1;
  *(uint *)(uVar1 + 0x28) = param_2 - 0x14U | 1;
  *(uint *)(param_2 + 0x10) = uVar1 + 0x28;
  *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 0x800000;
  **(uint **)(param_1 + 0x68) = uVar4;
  *(uint *)(param_1 + 0x68) = iVar2 + uVar4 + -4;
  return uVar4;
}
