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

extern unsigned int DAT_821954d8;
extern int NAN();
extern int fn_82446088();

void fn_82445FA0(double param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar3 = *(int *)(param_2 + 8);
  fVar1 = (float)((double)(*(float *)(iVar3 + 8) - *(float *)(iVar3 + 4)) / param_1);
  if (0.0 <= *(float *)(iVar3 + 0x10) * fVar1) {
    fVar2 = *(float *)(iVar3 + 0x14);
  }
  else {
    fVar2 = *(float *)(iVar3 + 0x18);
  }
  fVar4 = *(float *)(iVar3 + 0x10) - (float)((double)fVar2 * param_1);
  fVar2 = *(float *)(iVar3 + 0x10) + (float)((double)fVar2 * param_1);
  fVar5 = fVar1 - fVar4;
  if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar5 < 0.0) << 2) | (uint)NAN(fVar5) << 2)) < 0.0)
  {
    fVar1 = fVar4;
  }
  fVar4 = fVar1 - fVar2;
  if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar4 < 0.0) << 2) | (uint)NAN(fVar4) << 2)) < 0.0)
  {
    fVar2 = fVar1;
  }
  *(float *)(iVar3 + 0x10) = fVar2;
  fVar1 = *(float *)(*(int *)(param_2 + 8) + 0x10);
  fVar2 = 0.0;
  if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar1 < 0.0) << 2) | (uint)NAN(fVar1) << 2)) < 0.0)
  {
    fVar2 = fVar1;
  }
  *(float *)(*(int *)(param_2 + 8) + 0x10) = fVar2;
  iVar3 = *(int *)(param_2 + 8);
  *(float *)(iVar3 + 4) =
       (float)((double)*(float *)(iVar3 + 0x10) * param_1 + (double)*(float *)(iVar3 + 4));
  fn_82446088();
  return;
}
