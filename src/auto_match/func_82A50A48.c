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

extern int fn_82A1BB18();
extern void fn_82A403F0();
extern void fn_82A406A0();
extern int fn_82A41998();
extern void fn_82A4F4E0();

void fn_82A50A48(int *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  (**(code **)(*(int *)(param_1[0xc] + 0x2c) + 8))(param_1[0xc] + 0x2c);
  iVar2 = param_1[0xc];
  iVar1 = fn_82A1BB18();
  if ((iVar1 == *(int *)(iVar2 + 0xac)) || (param_1[0x1c] != 0)) {
    (**(code **)(*(int *)(param_1[0xc] + 0x2c) + 0x14))(param_1[0xc] + 0x2c);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x54))(param_1);
    if (iVar2 == 4) {
      fn_82A406A0(param_1[0xc],1);
    }
    fn_82A41998(param_1[0xc],param_1);
    (**(code **)(*(int *)(param_1[0xc] + 0x2c) + 0x14))(param_1[0xc] + 0x2c);
    (**(code **)(**(int **)(param_1[0xc] + 0xb0) + 0x40))();
    (**(code **)(*param_1 + 0x50))(param_1);
    fn_82A403F0((void *)param_1[0xc]);
    (**(code **)(**(int **)(param_1[0xc] + 0xb0) + 0x44))();
    pvVar3 = (void *)(**(code **)(*param_1 + 0x4c))(param_1,0);
    fn_82A4F4E0(pvVar3);
  }
  return;
}
