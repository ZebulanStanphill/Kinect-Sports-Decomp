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

extern void fn_826944C8();
extern int fn_8269AEB8();
extern int fn_8269FB58();

/* WARNING: Inlined function: __savegprlr_29 */

undefined1 fn_8269FD90(int *param_1,void *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auStack_30 [4];
  int aiStack_2c [3];
  
  auStack_30[0] = 0xff;
  iVar2 = (**(code **)(*param_1 + 0xb0))();
  aiStack_2c[0] = *(int *)(iVar2 + 8);
  *(int *)(aiStack_2c[0] + 8) = *(int *)(aiStack_2c[0] + 8) + 1;
  uVar3 = fn_8269AEB8(param_2,aiStack_2c);
  iVar2 = aiStack_2c[0];
  if ((uVar3 & 0xff) != 0) {
    iVar4 = (**(code **)(*param_1 + 0xb0))(param_1);
    fn_8269FB58((void *)(iVar4 + 0x2a8),param_2,auStack_30,*(int *)(iVar2 + 0x10) == 0);
  }
  uVar1 = auStack_30[0];
  lVar5 = (ulonglong)*(uint *)(iVar2 + 8) - 1;
  *(int *)(iVar2 + 8) = (int)lVar5;
  if (lVar5 == 0) {
    fn_826944C8(iVar2);
  }
  return uVar1;
}
