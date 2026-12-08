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

extern int fn_8302DAD8();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_8302E258(int *param_1,int *param_2)

{
  int *piVar2;
  undefined8 uVar1;
  uint uVar3;
  uint *puVar4;
  undefined2 auStack_30 [2];
  undefined1 auStack_2c [12];
  
  piVar2 = (int *)fn_8302DAD8(param_1,param_2[2],auStack_30,auStack_2c);
  if (piVar2 == (int *)0x0) {
    if (*param_2 == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x154))(param_1,param_2);
      if ((int)uVar1 == 3) {
        uVar1 = 1;
      }
    }
  }
  else {
    uVar3 = param_2[10];
    puVar4 = (uint *)(param_2 + 10);
    if (uVar3 < 0x20) {
      param_2[0x1b] = param_2[0x1b] & ~(1 << (uVar3 & 0x3f));
      *(undefined2 *)((*puVar4 + 2) * 2 + (int)puVar4) = auStack_30[0];
      uVar3 = *puVar4;
    }
    *puVar4 = uVar3 + 1;
    uVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,param_2);
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return uVar1;
}
