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

extern void fn_82FA5CA0();

ulonglong fn_82FA5E98(void *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  
  puVar1 = (undefined4 *)param_2;
  if ((puVar1[1] & 2) != 0) {
    uVar3 = ZEXT48((void *)*puVar1);
    fn_82FA5CA0(param_1,(void *)*puVar1);
    iVar2 = (int)uVar3;
    uVar4 = (puVar1[1] & 0xfffffffc) + *(int *)(iVar2 + 4) + 4;
    *(uint *)(iVar2 + 4) = uVar4;
    *(int *)((uVar4 & 0xfffffffc) + iVar2 + 4) = iVar2;
    return uVar3;
  }
  return param_2;
}
