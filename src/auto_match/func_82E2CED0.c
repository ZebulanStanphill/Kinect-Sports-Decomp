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

extern int fn_82E28538();
extern int fn_82E4FE08();
extern void fn_82E4FE40();
extern int memcpy();
extern int memset();

int fn_82E2CED0(int *param_1)

{
  void *pvVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  void *pvStack_20;
  uint uStack_1c;
  
  iVar4 = 0;
  (**(code **)(*param_1 + 0x70))();
  if (param_1[0xe] == 0) {
    uVar2 = fn_82E4FE08(0x1028);
    param_1[0xe] = (int)uVar2;
    if ((uVar2 & 0xffffffff) == 0) goto LAB_82e2cf80;
    memset(uVar2,0,0x1028);
  }
  pvStack_20 = (void *)0x0;
  uStack_1c = 0;
  iVar3 = fn_82E28538(param_1,&pvStack_20,&uStack_1c,0);
  pvVar1 = pvStack_20;
  if (-1 < iVar3) {
    if (uStack_1c < 0x1029) {
      memcpy(param_1[0xe],pvStack_20);
      fn_82E4FE40(pvVar1);
      iVar4 = param_1[0xe];
    }
    else {
      fn_82E4FE40(pvStack_20);
    }
  }
LAB_82e2cf80:
  (**(code **)(*param_1 + 0x74))(param_1);
  return iVar4;
}
