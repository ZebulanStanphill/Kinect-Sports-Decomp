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

extern int fn_822C72E0();
extern void fn_822D6AB8();
extern unsigned char fn_8288B760();

/* WARNING: Inlined function: __savegprlr_29 */

int fn_822CE1C0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar4;
  int iVar3;
  char *pcVar5;
  uint uVar6;
  
  if (param_2 != 1) {
    if (param_2 == 2) {
      pcVar5 = "serve_slow";
      goto LAB_822ce214;
    }
    if ((param_2 < 0x13) || (0x17 < param_2)) {
      pcVar5 = "serve_fast";
      goto LAB_822ce214;
    }
  }
  pcVar5 = "serve_medium";
LAB_822ce214:
  iVar2 = fn_822C72E0(*(void **)(*(int *)(param_1 + 0x114) + 0x20),pcVar5);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x168) == 0) {
      uVar6 = *(uint *)(param_1 + 0x16c);
    }
    else {
      bVar4 = fn_8288B760(*(int *)(param_1 + 0x168));
      uVar6 = (uint)bVar4;
    }
    if (uVar6 != 0) {
      piVar1 = *(int **)(param_1 + 0x168);
      if ((piVar1 != (int *)0x0) && (piVar1[0x2f] != 0)) {
        iVar3 = (**(code **)(*piVar1 + 0x50))();
        fn_822D6AB8((void *)(iVar3 + 0xb0),param_2);
      }
    }
  }
  return iVar2;
}
