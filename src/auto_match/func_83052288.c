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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82FA5190();
extern unsigned int lbl_831BC978;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_83052288(int param_1,char param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  dword dVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  
  RtlEnterCriticalSection(param_1 + 0x5c);
  piVar5 = (int *)0x0;
  piVar6 = (int *)0x0;
  piVar1 = *(int **)(param_1 + 0x58);
  if (piVar1 != (int *)0x0) {
    do {
      if (((uint)piVar1[0x1d] >> 0x1b & 1) == 0) {
        if (((param_2 != '\0') &&
            (((piVar5 == (int *)0x0 || (*(char *)(piVar1 + 0x1c) < *(char *)(piVar5 + 0x1c))) &&
             (*(char *)(piVar1 + 0x1c) < param_3)))) && (((uint)piVar1[0x1d] >> 0x18 & 1) != 0)) {
          piVar5 = piVar1;
        }
LAB_830523dc:
        piVar2 = (int *)piVar1[3];
        piVar6 = piVar1;
      }
      else {
        cVar4 = (**(code **)(*piVar1 + 4))(piVar1);
        if (cVar4 == '\0') goto LAB_830523dc;
        piVar2 = (int *)piVar1[3];
        if (piVar1 == *(int **)(param_1 + 0x58)) {
          *(int **)(param_1 + 0x58) = piVar2;
        }
        else {
          piVar6[3] = (int)piVar2;
        }
        dVar3 = lbl_831BC978;
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)(piVar1,0);
          fn_82FA5190(dVar3,piVar1);
        }
      }
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc))(piVar5);
    }
  }
  RtlLeaveCriticalSection(param_1 + 0x5c);
  return;
}
