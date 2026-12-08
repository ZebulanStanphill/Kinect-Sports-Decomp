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

void fn_82CBA440(int param_1,int param_2,int param_3,undefined8 *param_4,int param_5,uint param_6,
                uint param_7,int param_8)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar2 = (undefined8 *)(((int)param_7 >> 2) * param_3 + ((int)param_6 >> 2) + param_2);
  if (((param_6 & 3) == 0) && ((param_7 & 3) == 0)) {
    puVar3 = (undefined8 *)((int)param_4 + param_5 * 2);
    *param_4 = *puVar2;
    puVar2 = (undefined8 *)((int)puVar2 + param_3);
    *(undefined8 *)((int)param_4 + param_5) = *puVar2;
    puVar2 = (undefined8 *)((int)puVar2 + param_3);
    *puVar3 = *puVar2;
    puVar2 = (undefined8 *)((int)puVar2 + param_3);
    puVar3 = (undefined8 *)((int)puVar3 + param_5);
    *puVar3 = *puVar2;
    puVar2 = (undefined8 *)((int)puVar2 + param_3);
    puVar3 = (undefined8 *)((int)puVar3 + param_5);
    *puVar3 = *puVar2;
    puVar2 = (undefined8 *)((int)puVar2 + param_3);
    puVar3 = (undefined8 *)((int)puVar3 + param_5);
    *puVar3 = *puVar2;
    puVar2 = (undefined8 *)((int)puVar2 + param_3);
    puVar3 = (undefined8 *)((int)puVar3 + param_5);
    *puVar3 = *puVar2;
    *(undefined8 *)((int)puVar3 + param_5) = *(undefined8 *)((int)puVar2 + param_3);
    return;
  }
  if (param_8 == 1) {
    pcVar1 = *(code **)(param_1 + 0xc68);
  }
  else {
    pcVar1 = *(code **)(param_1 + 0xc6c);
  }
  (*pcVar1)();
  return;
}
