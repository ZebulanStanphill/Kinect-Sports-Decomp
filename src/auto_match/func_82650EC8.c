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

extern unsigned int DAT_821cc560;
extern unsigned int lbl_821CC548;

void fn_82650EC8(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined *puVar6;
  uint uVar7;
  
  uVar5 = (longlong)*(int *)(param_1 + 0x5590) * (longlong)*(int *)(param_1 + 0x558c);
  uVar3 = (uint)(*(int *)(param_1 + 0x5588) == 0x28280136);
  if ((uVar5 & 0xffffffff) < 0x151801) {
    uVar7 = -(uint)(0x7e900 < uVar5) & 1;
  }
  else {
    uVar7 = 2;
  }
  if (*param_2 == 0) {
    iVar4 = -(uVar3 - 1) - (uint)(uVar3 == 0);
    puVar6 = &lbl_821CC548;
    fVar1 = 42560.0;
  }
  else {
    if (*param_2 != 1) {
      return;
    }
    iVar4 = -(uVar3 - 1) - (uint)(uVar3 == 0);
    puVar6 = &DAT_821cc560;
    fVar1 = 89600.0;
  }
  fVar2 = *(float *)(puVar6 + ((uVar3 + iVar4) * 3 + uVar7) * 4);
  param_2[2] = 0;
  param_2[3] = (int)(longlong)(fVar1 * 90.0);
  param_2[1] = (int)((float)(uVar5 & 0xffffffff) * 1.0850695e-06 * fVar2 * 0.0059999996);
  return;
}
