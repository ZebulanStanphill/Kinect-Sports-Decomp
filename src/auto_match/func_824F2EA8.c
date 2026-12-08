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

extern int fn_82522ED8();

undefined8 fn_824F2EA8(int param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    piVar2 = (int *)0x0;
    piVar3 = *(int **)(param_1 + 0xc);
    do {
      if (**(int **)(*piVar3 + 4) == *param_2) {
        if (piVar2 != (int *)0x0) goto LAB_824f2f48;
        *(int *)(param_1 + 0xc) = piVar3[1];
        goto LAB_824f2f5c;
      }
      piVar1 = piVar3 + 1;
      piVar2 = piVar3;
      piVar3 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    piVar2 = (int *)0x0;
    piVar3 = *(int **)(param_1 + 0x10);
    do {
      if (**(int **)(*piVar3 + 4) == *param_2) {
        if (piVar2 == (int *)0x0) {
          *(int *)(param_1 + 0x10) = piVar3[1];
        }
        else {
LAB_824f2f48:
          piVar2[1] = piVar3[1];
        }
LAB_824f2f5c:
        piVar2 = (int *)*piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc))(piVar2,1);
        }
        fn_82522ED8(piVar3);
        return 1;
      }
      piVar1 = piVar3 + 1;
      piVar2 = piVar3;
      piVar3 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
  }
  return 0;
}
