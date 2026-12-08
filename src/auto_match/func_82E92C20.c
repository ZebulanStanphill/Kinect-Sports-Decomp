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

extern void fn_82E927B8();
extern void fn_82E92818();

void fn_82E92C20(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((uint)param_1[7] < 3) {
    return;
  }
  iVar3 = param_1[5];
  if (iVar3 == 0) {
    iVar3 = param_1[1];
  }
  uVar2 = iVar3 - 1;
  if (uVar2 < 3) {
    uVar2 = param_1[1] + uVar2;
  }
  iVar3 = uVar2 - 3;
  iVar1 = iVar3 * 0x28 + *param_1;
  if (*(int *)(iVar1 + 0x20) == 3) {
    fn_82E927B8(param_1 + 9);
    return;
  }
  if (param_1[7] == 3) {
    fn_82E92818(param_1 + 9,0.0,*(float *)(*(int *)(iVar1 + 4) + 4),0.0,
                *(float *)(*(int *)(iVar1 + 4) + 0xc));
    return;
  }
  if (iVar3 == 0) {
    iVar3 = param_1[1];
  }
  iVar3 = *(int *)((iVar3 + -1) * 0x28 + *param_1 + 4);
  fn_82E92818(param_1 + 9,*(float *)(iVar3 + 4),*(float *)(*(int *)(iVar1 + 4) + 4),
              *(float *)(iVar3 + 0xc),*(float *)(*(int *)(iVar1 + 4) + 0xc));
  return;
}
