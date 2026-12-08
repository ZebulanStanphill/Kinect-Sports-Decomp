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

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82D483E0(int param_1,int param_2,longlong param_3,int param_4)

{
  int *piVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort auStack_40 [8];
  
  if (0 < (int)param_3) {
    puVar3 = (ushort *)(param_2 + -2);
    do {
      puVar3 = puVar3 + 1;
      auStack_40[0] = *puVar3 & 0xff;
      uVar2 = *puVar3 >> 8;
      piVar1 = *(int **)((uint)uVar2 * 4 + *(int *)(param_1 + 0x44));
      (**(code **)(*piVar1 + 0x3c))(piVar1,auStack_40,1,param_4);
      param_3 = param_3 + -1;
      *(uint *)(param_4 + 0xc) =
           (*(uint *)(param_4 + 0xc) & 0xc0ffffff) + (uint)uVar2 * 0x100 | 0x3f000000;
      param_4 = param_4 + 0x10;
    } while (param_3 != 0);
  }
  return;
}
