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

extern void fn_8234E878();
extern void fn_82359C18();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void * fn_8234E6D8(void *param_1,void *param_2,void *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  longlong lVar4;
  
  if (*(void **)((int)param_2 + 0x10) == (void *)0x0) {
    *(undefined4 *)((int)param_1 + 0x10) = 0;
  }
  else {
    pvVar2 = param_1;
    if (*(void **)((int)param_2 + 0x10) != param_2) {
      pvVar2 = (void *)0x0;
    }
    uVar1 = (**(code **)**(undefined4 **)((int)param_2 + 0x10))
                      (*(undefined4 **)((int)param_2 + 0x10),pvVar2);
    *(undefined4 *)((int)param_1 + 0x10) = uVar1;
  }
  memset((undefined4 *)((int)param_1 + 0x18),0,0x48);
  puVar3 = (undefined4 *)((int)param_1 + 0x14);
  lVar4 = 6;
  do {
    puVar3[1] = 0;
    puVar3[2] = 0x3f800000;
    puVar3 = puVar3 + 3;
    *puVar3 = 0;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  uVar1 = *param_4;
  *(undefined4 *)((int)param_1 + 0x60) = 0;
  *(undefined4 *)((int)param_1 + 0x18) = uVar1;
  *(undefined4 *)((int)param_1 + 100) = 0;
  uVar1 = param_4[1];
  *(undefined4 *)((int)param_1 + 0x68) = 0;
  *(undefined4 *)((int)param_1 + 0x1c) = uVar1;
  *(undefined4 *)((int)param_1 + 0x24) = param_4[2];
  *(undefined4 *)((int)param_1 + 0x28) = param_4[3];
  *(undefined4 *)((int)param_1 + 0x30) = param_4[4];
  *(undefined4 *)((int)param_1 + 0x34) = param_4[5];
  *(undefined4 *)((int)param_1 + 0x3c) = param_4[6];
  *(undefined4 *)((int)param_1 + 0x40) = param_4[7];
  *(undefined4 *)((int)param_1 + 0x48) = param_4[8];
  *(undefined4 *)((int)param_1 + 0x4c) = param_4[9];
  *(undefined4 *)((int)param_1 + 0x54) = param_4[10];
  *(undefined4 *)((int)param_1 + 0x58) = param_4[0xb];
  fn_8234E878(param_1,param_3);
  fn_82359C18(param_2);
  return param_1;
}
