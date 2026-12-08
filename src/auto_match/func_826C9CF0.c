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

extern unsigned char fn_82695608();
extern void fn_82696330();
extern unsigned char fn_826C98F8();

undefined8 fn_826C9CF0(int *param_1)

{
  bool bVar1;
  uchar uVar3;
  void *pvVar2;
  char cVar4;
  undefined8 uVar5;
  char acStack_30 [24];
  
  uVar3 = fn_826C98F8(param_1);
  if (uVar3 == '\0') {
    return 0;
  }
  pvVar2 = (void *)(**(code **)(*param_1 + 0x58))(param_1);
  acStack_30[0] = '\0';
  cVar4 = (**(code **)(param_1[0x1a] + 0x2c))
                    (param_1 + 0x1a,(int)pvVar2 + 0x78,
                     (ulonglong)*(uint *)((int)pvVar2 + 0x78) + 0x1e8,acStack_30);
  if (cVar4 != '\0') {
    if ((acStack_30[0] == '\0') || (bVar1 = false, acStack_30[0] == '\n')) {
      bVar1 = true;
    }
    if ((bVar1) || (uVar3 = fn_82695608(acStack_30,pvVar2), uVar3 == '\0')) {
      uVar5 = 0;
      goto LAB_826c9d9c;
    }
  }
  uVar5 = 1;
LAB_826c9d9c:
  fn_82696330(acStack_30);
  return uVar5;
}
