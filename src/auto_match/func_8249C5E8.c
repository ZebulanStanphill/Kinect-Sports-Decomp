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

extern unsigned int DAT_83265a5c;
extern unsigned int DAT_8326b4c8;
extern unsigned int DAT_8326b4d8;
extern int (*DAT_83276794)();
extern unsigned int DAT_8327f894;
extern int fn_8249B210();
extern unsigned int lbl_83265A58;

void fn_8249C5E8(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  longlong lVar5;
  double dVar6;
  
  dVar6 = 0.0;
  if (*(float *)(param_1 + 0x94) <= 0.0) {
    fVar1 = 2.0;
  }
  else {
    fVar1 = *(float *)(param_1 + 0x94) - DAT_8327f894;
  }
  *(float *)(param_1 + 0x94) = fVar1;
  if ((lbl_83265A58 != 1) && (DAT_83265a5c == 0)) {
    if (DAT_83276794 == (code *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*DAT_83276794)();
    }
    if (iVar2 == 0) {
      uVar3 = 0;
      if (DAT_8326b4d8 == 0) {
        piVar4 = &DAT_8326b4c8;
        lVar5 = 4;
        do {
          iVar2 = *piVar4;
          if (iVar2 != 0) {
            uVar3 = *(uint *)(*(int *)(iVar2 + 0x34) * 0x28 + iVar2 + 0x38) & 0x10 | uVar3;
          }
          piVar4 = piVar4 + 1;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
        if (uVar3 != 0) {
          fn_8249B210(param_1,1);
          return;
        }
      }
      piVar4 = (int *)(param_1 + 0x10);
      lVar5 = 2;
      do {
        piVar4 = piVar4 + 1;
        *(float *)(*piVar4 + 0x30) = (float)dVar6;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  return;
}
