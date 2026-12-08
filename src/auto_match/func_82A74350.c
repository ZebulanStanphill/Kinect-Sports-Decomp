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

extern int fn_82A6D090();

/* WARNING: Inlined function: __savegprlr_29 */

int fn_82A74350(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint auStack_30 [4];
  
  iVar1 = *param_1;
  iVar2 = 0;
  if (param_1[0x22] == 0x7fffffff) {
    param_1[0x23] = 0;
    iVar2 = fn_82A6D090(param_1 + 0x38,6,auStack_30);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar4 = (-(uint)((auStack_30[0] & 0x20) != 0) & 0xfffffffe) + 1;
    param_1[0x22] = iVar4;
    uVar3 = auStack_30[0];
    if (iVar4 == -1) {
      uVar3 = auStack_30[0] | 0xffffffc0;
    }
    *(uint *)(iVar1 + 0x128) = *(int *)(iVar1 + 0x128) + uVar3;
    if (((int)uVar3 < -0x1f) || (0x1e < (int)uVar3)) {
      param_1[0x23] = 1;
    }
  }
  if (param_1[0x23] != 0) {
    do {
      iVar2 = fn_82A6D090(param_1 + 0x38,5,auStack_30);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (auStack_30[0] != 0x1f) {
        *(uint *)(iVar1 + 0x128) = param_1[0x22] * auStack_30[0] + *(int *)(iVar1 + 0x128);
        return iVar2;
      }
      iVar4 = param_1[0x22] * 0x1f + *(int *)(iVar1 + 0x128);
      *(int *)(iVar1 + 0x128) = iVar4;
      if (iVar4 < 1) {
        *(undefined4 *)(iVar1 + 0x128) = 0x3e;
        return -0x7ffbfffe;
      }
    } while (param_1[0x23] != 0);
  }
  return iVar2;
}
