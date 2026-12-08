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

extern unsigned int DAT_831cc9ac;
extern unsigned int DAT_831cc9b0;
extern float lbl_831CC9A8;
extern unsigned int lbl_83265A28;

double fn_822FAB78(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double dVar6;
  
  iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x844);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x83c);
  fVar1 = *(float *)((iVar5 + 0x28) * 4 + iVar2);
  lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
  fVar3 = DAT_831cc9ac;
  if (DAT_831cc9ac - fVar1 < 0.0) {
    fVar3 = fVar1;
  }
  fVar1 = *(float *)((iVar5 + 0x23) * 4 + iVar2);
  fVar4 = lbl_831CC9A8;
  if (lbl_831CC9A8 - fVar1 < 0.0) {
    fVar4 = fVar1;
  }
  dVar6 = (double)((fVar3 - fVar4) * ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) + fVar4);
  if (*(int *)(param_1 + 0x18) == 0) {
    if (DAT_831cc9b0 < *(float *)(param_1 + 0x1c)) goto LAB_822fac4c;
  }
  else if (*(float *)(param_1 + 0x1c) < -DAT_831cc9b0) {
LAB_822fac4c:
    iVar5 = 1;
    goto LAB_822fac30;
  }
  iVar5 = 0;
LAB_822fac30:
  if (*(int *)(param_1 + 0x18) != iVar5) {
    dVar6 = -dVar6;
  }
  return dVar6;
}
