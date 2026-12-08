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

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82D808D0(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  char cStack_30;
  char cStack_2f;
  char cStack_2e;
  undefined1 auStack_2d [5];
  
  (**(code **)(*param_1 + 0x20))(&cStack_30,param_1,param_2);
  piVar4 = param_1 + 4;
  pcVar2 = (char *)(**(code **)(*(int *)(param_3 + 8) + 4))(auStack_2d,param_3 + 8,piVar4,param_2);
  if (*pcVar2 == '\0') {
    if (cStack_30 != '\0') {
      (**(code **)(*param_1 + 0x24))(param_1,param_2);
    }
    if (*(char *)(param_2 + 0x18) != '\x02') {
      return;
    }
    (**(code **)(*(int *)(*(char *)(param_2 + 0x10) + param_2) + 0x20))
              (&cStack_2e,*(char *)(param_2 + 0x10) + param_2,piVar4);
    if (cStack_2e == '\0') {
      return;
    }
    cVar3 = *(char *)(param_2 + 0x10);
    pcVar1 = *(code **)(*(int *)(cVar3 + param_2) + 0x24);
  }
  else {
    if (cStack_30 == '\0') {
      (**(code **)(*param_1 + 0x1c))(param_1,param_2);
    }
    if (*(char *)(param_2 + 0x18) != '\x02') {
      return;
    }
    (**(code **)(*(int *)(*(char *)(param_2 + 0x10) + param_2) + 0x20))
              (&cStack_2f,*(char *)(param_2 + 0x10) + param_2,piVar4);
    if (cStack_2f != '\0') {
      return;
    }
    cVar3 = *(char *)(param_2 + 0x10);
    pcVar1 = *(code **)(*(int *)(cVar3 + param_2) + 0x1c);
  }
  (*pcVar1)(cVar3 + param_2,piVar4);
  return;
}
