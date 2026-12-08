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

extern unsigned short fn_8284C850();
extern unsigned short fn_8284C858();

bool fn_825CAF68(double param_1,double param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  longlong lVar4;
  int iVar5;
  bool bVar6;
  
  uVar2 = fn_8284C850(*(int *)(*(int *)(*(int *)(param_3 + 0x54) + 0x88) + 0x14));
  uVar3 = fn_8284C858(*(int *)(*(int *)(*(int *)(param_3 + 0x54) + 0x88) + 0x14));
  iVar1 = *(int *)(param_3 + 0x54);
  lVar4 = (ulonglong)(uint)(int)((double)(longlong)((short)uVar2 + -1) * param_1) +
          (longlong)*(int *)(iVar1 + 0xb4) *
          (longlong)(int)((double)(longlong)((short)uVar3 + -1) * param_2);
  if ((lVar4 < 0) || (iVar5 = (int)lVar4, *(int *)(iVar1 + 0xb8) * *(int *)(iVar1 + 0xb4) <= iVar5))
  {
    bVar6 = false;
  }
  else {
    bVar6 = *(char *)(*(int *)(iVar1 + 0xc0) + iVar5) != '\0';
  }
  return bVar6;
}
