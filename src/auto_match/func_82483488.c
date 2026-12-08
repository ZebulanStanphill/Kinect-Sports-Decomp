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

extern unsigned int DAT_831d4f34;
extern int fn_82270180();
extern float lbl_831E5BF0;
extern unsigned int lbl_8327F844;

void fn_82483488(undefined8 param_1,undefined8 param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = fn_82270180(param_2);
  if (iVar5 != 0) {
    iVar5 = *(int *)(iVar5 + 0x550);
    if (param_3 == '\0') {
      *(undefined4 *)(iVar5 + 0x1bc) = 0;
    }
    else if (*(int *)(iVar5 + 0x1bc) == 0) {
      *(undefined4 *)(iVar5 + 0x1bc) = 1;
      iVar5 = lbl_8327F844;
      if (lbl_8327F844 != 0) {
        *(undefined4 *)(lbl_8327F844 + 0xf0) = 1;
        *(undefined4 *)(iVar5 + 0xf4) = 0;
        uVar4 = lbl_831E5BF0;
        *(undefined4 *)(iVar5 + 0xf8) = 0x40800000;
        *(undefined4 *)(iVar5 + 0x108) = 0xbd4ccccd;
        *(undefined4 *)(iVar5 + 0xfc) = 0;
        *(undefined4 *)(iVar5 + 0x104) = uVar4;
        fVar3 = DAT_831d4f34;
        fVar1 = DAT_831d4f34 - 4.0;
        *(undefined4 *)(iVar5 + 0xf4) = 1;
        fVar2 = 4.0;
        if (fVar1 < 0.0) {
          fVar2 = fVar3;
        }
        *(undefined4 *)(iVar5 + 0x100) = 0;
        *(float *)(iVar5 + 0x114) = fVar2;
      }
    }
  }
  return;
}
