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

extern int fn_82F655D8();
extern int memset();

undefined8 fn_82FB96F0(int param_1,int *param_2,undefined8 param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  
  iVar1 = 0;
  for (uVar2 = (uint)param_5[1] >> 0xe; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
    iVar1 = iVar1 + 1;
  }
  *(int *)(param_1 + 0x44) = iVar1;
  *(undefined4 *)(param_1 + 0x48) = *param_5;
  *(int *)(param_1 + 0x40) = param_4;
  if (((param_5[1] & 0x20000) != 0) && (*(char *)(param_4 + 0x44) == '\0')) {
    *(int *)(param_1 + 0x44) = iVar1 + -1;
  }
  uVar2 = *(uint *)(param_1 + 0x44);
  if ((ulonglong)uVar2 != 0) {
    iVar1 = (**(code **)(*param_2 + 4))
                      (param_2,((ulonglong)uVar2 + ((ulonglong)uVar2 & 0x7fffffff) * 2 & 0xfffffff)
                               << 4);
    *(int *)(param_1 + 0x4c) = iVar1;
    if (iVar1 == 0) {
      return 0x34;
    }
  }
  memset(param_1 + 4,0,0x3c);
  *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x48) = 1;
  *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x49) = 1;
  *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x4a) = 1;
  dVar3 = (double)fn_82F655D8(10.0,(double)(*(float *)(*(int *)(param_1 + 0x40) + 0x40) * 0.05));
  *(float *)(param_1 + 0x50) = (float)dVar3;
  return 1;
}
