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

extern int trapWord();

void fn_82A4C458(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  undefined4 uStack_c;
  
  uVar1 = *(uint *)(param_1 + 0x48);
  *(uint *)(param_1 + 0x44) = uVar1 * param_2;
  if (*(float *)(param_1 + 0x38) == 1.0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    uStack_c = param_2;
  }
  else {
    fVar3 = (float)param_2 * *(float *)(param_1 + 0x38);
    if ((*(float *)(param_1 + 0x5c) == 1.0) && (*(float *)(param_1 + 0x60) == 1.0)) {
      uStack_c = (uint)(longlong)(fVar3 + 0.5);
    }
    else {
      trapWord(6,(ulonglong)uVar1,0);
      uVar2 = *(uint *)(param_1 + 0x4c);
      trapWord(5,(ulonglong)uVar1 &
                 ~((((ulonglong)uVar2 & 0x7fffffff) << 1 | (ulonglong)(uVar2 >> 0x1f)) - 1),0xffff);
      uStack_c = (uint)(longlong)(*(float *)(param_1 + 0x34) + fVar3);
      uStack_c = uStack_c + (int)uVar2 / (int)uVar1 + 1;
    }
  }
  *(uint *)(param_1 + 0x40) = uVar1 * uStack_c;
  return;
}
