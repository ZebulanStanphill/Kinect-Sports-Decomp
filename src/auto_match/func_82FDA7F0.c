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

extern unsigned int DAT_8216e49c;
extern unsigned int lbl_8216E498;

undefined8 fn_82FDA7F0(int param_1,undefined4 *param_2)

{
  float fVar1;
  ulonglong uVar2;
  int iStack_c;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)(param_1 + 8) = param_2[1];
  *(undefined4 *)(param_1 + 0xc) = param_2[2];
  fVar1 = (float)param_2[3];
  if (fVar1 <= -96.3) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 4);
    return 1;
  }
  if (0.0 <= fVar1) {
    *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
    *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 4);
    return 1;
  }
  uVar2 = (ulonglong)(fVar1 + 97.0);
  iStack_c = (int)uVar2;
  fVar1 = (fVar1 + 97.0) - (float)(uVar2 & 0xffffffff);
  *(float *)(param_1 + 0x10) =
       *(float *)(&lbl_8216E498 + iStack_c * 4) * (1.0 - fVar1) +
       *(float *)(&DAT_8216e49c + iStack_c * 4) * fVar1;
  *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 4);
  return 1;
}
