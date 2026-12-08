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

extern int fn_828A9448();
extern void fn_828A94B0();
extern unsigned char fn_828ACC40();
extern unsigned char fn_828ACCE8();
extern unsigned char fn_828ACD00();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Removing unreachable block (ram,0x828aa060) */
/* WARNING: Removing unreachable block (ram,0x828aa0e4) */

void fn_828A9FC0(void *param_1)

{
  bool bVar1;
  bool bVar2;
  uchar uVar3;
  char cVar4;
  void *pvVar5;
  
  uVar3 = fn_828ACD00(param_1);
  if (uVar3 == '\0') {
    uVar3 = fn_828ACC40(param_1);
    bVar1 = false;
    if (uVar3 != '\0') goto LAB_828a9ff8;
  }
  else {
LAB_828a9ff8:
    bVar1 = true;
  }
  uVar3 = fn_828ACCE8((int)param_1);
  if (uVar3 != '\0') {
    cVar4 = fn_828A9448(param_1);
    bVar2 = true;
    if (cVar4 == '\0') goto LAB_828aa030;
  }
  bVar2 = false;
LAB_828aa030:
  if (bVar1) {
    if (*(int *)((int)param_1 + 0x188) != *(int *)((int)param_1 + 0x18c)) {
      *(int *)((int)param_1 + 0x18c) = *(int *)((int)param_1 + 0x188);
    }
  }
  else if (bVar2) {
    pvVar5 = *(void **)((int)param_1 + 0x188);
    if (pvVar5 != *(void **)((int)param_1 + 0x18c)) {
      do {
        fn_828A94B0(param_1,pvVar5);
        pvVar5 = (void *)((int)pvVar5 + 0x10);
      } while (pvVar5 != *(void **)((int)param_1 + 0x18c));
    }
    if (*(int *)((int)param_1 + 0x188) != *(int *)((int)param_1 + 0x18c)) {
      *(int *)((int)param_1 + 0x18c) = *(int *)((int)param_1 + 0x188);
    }
  }
  return;
}
