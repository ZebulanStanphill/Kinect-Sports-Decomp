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

extern int fn_822BD338();
extern int fn_822C72E0();

uint fn_822BB9D0(uint param_1)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  double dVar6;
  
  iVar1 = **(int **)(param_1 + 0x238);
  dVar6 = 0.0;
  if (*(int *)(iVar1 + 0x2b30) == 0) {
    bVar5 = 0.0 < *(float *)(iVar1 + 0x2bb8);
  }
  else {
    bVar5 = *(float *)(iVar1 + 0x614) < *(float *)(iVar1 + 0x2bb8);
  }
  if ((((bVar5) || (uVar3 = param_1, 0.0 < *(float *)(iVar1 + 0x2b24))) &&
      (uVar3 = fn_822BD338((void *)(*(int *)(*(int *)(param_1 + 0x114) + 0x20) + 4),"celebrate_mild"
                          ), (uVar3 & 0xff) == 0)) && (*(int *)(param_1 + 0x410) == 0)) {
    uVar3 = fn_822C72E0(*(void **)(*(int *)(param_1 + 0x114) + 0x20),"celebrate_mild");
  }
  iVar1 = **(int **)(param_1 + 0x238);
  dVar2 = dVar6;
  if (*(int *)(iVar1 + 0x2b30) != 0) {
    dVar2 = (double)*(float *)(iVar1 + 0x614);
  }
  if ((dVar2 < (double)*(float *)(iVar1 + 0x2bb8)) ||
     (uVar4 = 0, dVar6 < (double)*(float *)(iVar1 + 0x2b24))) {
    uVar4 = 1;
  }
  *(undefined4 *)(param_1 + 0x410) = uVar4;
  return uVar3;
}
