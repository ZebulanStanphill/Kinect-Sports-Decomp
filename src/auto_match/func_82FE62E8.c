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

extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82FE62E8(int param_1,undefined4 *param_2)

{
  int iVar1;
  float fVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iStack_2c;
  
  iVar1 = *(int *)(param_1 + 8);
  param_2[2] = 0x2d;
  uVar4 = (longlong)(int)(uint)*(ushort *)(param_2 + 3) * (longlong)iVar1;
  if (*(short *)(param_1 + 0x14) == 0) {
    memset(*param_2,0,uVar4);
    uVar3 = uVar4;
  }
  else {
    fVar2 = *(float *)(*(int *)(param_1 + 0x1c) + 4) + *(float *)(param_1 + 0x10);
    if (fVar2 < 0.001) {
      fVar2 = 0.001;
    }
    iStack_2c = (int)(longlong)((float)*(uint *)(param_1 + 4) * fVar2);
    uVar3 = (longlong)(iStack_2c * *(short *)(param_1 + 0x14)) * (longlong)*(int *)(param_1 + 8);
    if ((uVar3 & 0xffffffff) <= (ulonglong)*(uint *)(param_1 + 0xc)) {
      param_2[2] = 0x11;
      return;
    }
    uVar3 = uVar3 - *(uint *)(param_1 + 0xc);
    if ((uVar4 & 0xffffffff) < (uVar3 & 0xffffffff)) {
      uVar3 = uVar4;
    }
    memset(*param_2,0,uVar3);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (int)uVar3;
    if ((uVar3 & 0xffffffff) < (uVar4 & 0xffffffff)) {
      param_2[2] = 0x11;
    }
  }
  trapWord(6,(ulonglong)*(uint *)(param_1 + 8),0);
  *(short *)((int)param_2 + 0xe) = (short)((uVar3 & 0xffffffff) / (ulonglong)*(uint *)(param_1 + 8))
  ;
  return;
}
