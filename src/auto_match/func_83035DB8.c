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

extern unsigned __int64 fn_83007E90();
extern int fn_830195D8();
extern int fn_83035960();
extern int fn_83036218();
extern void fn_830362B8();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_83035DB8(void *param_1,ulonglong param_2,void *param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  
  for (puVar2 = *(uint **)((int)param_1 + 0x10);
      (puVar2 != *(uint **)((int)param_1 + 0x14) && ((ulonglong)*puVar2 != (param_2 & 0xffffffff)));
      puVar2 = puVar2 + 6) {
  }
  if (puVar2 == *(uint **)((int)param_1 + 0x14)) {
    puVar2 = (uint *)fn_83036218((void *)((int)param_1 + 0x10),param_2);
    if (puVar2 == (uint *)0x0) {
      return 0x34;
    }
    *puVar2 = (uint)param_2;
    iVar1 = fn_83035960(puVar2,param_1);
    if (iVar1 != 1) {
      fn_830362B8((void *)((int)param_1 + 0x10),(uint)param_2);
      return iVar1;
    }
  }
  else {
    puVar2 = puVar2 + 1;
  }
  iVar1 = 1;
  if (param_4 == 0) {
    fn_83007E90(puVar2 + 2);
  }
  else {
    iVar1 = fn_830195D8(puVar2 + 2,param_3,param_4,1);
  }
  if ((int *)puVar2[1] != (int *)0x0) {
    (**(code **)(*(int *)puVar2[1] + 0x50))();
  }
  return iVar1;
}
