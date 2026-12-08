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

extern void fn_82BA04B8();
extern void fn_82BA05E8();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82BBA760(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iStack_30;
  int iStack_2c;
  
  cVar2 = (**(code **)(*param_1 + 0x4c))();
  if ((cVar2 != '\0') && (((uint)param_1[0x39] >> 9 & 1) != 0)) {
    piVar1 = (int *)param_1[0x3c];
    iStack_30 = param_1[0x20];
    iStack_2c = piVar1[0x20];
    if ((iStack_30 != 0x1010101) &&
       ((cVar2 = (**(code **)(*(int *)param_1[0x3b] + 0x40))((int *)param_1[0x3b]), cVar2 != '\0' &&
        (cVar2 = (**(code **)(*piVar1 + 0x1c))(piVar1), cVar2 != '\0')))) {
      iVar3 = 0;
      do {
        if ((*(char *)((int)&iStack_30 + iVar3) == '\0') &&
           (*(char *)((int)&iStack_2c + iVar3) == '\0')) {
          (**(code **)(*param_1 + 0x50))(param_1,1);
          return;
        }
        if (*(char *)((int)&iStack_30 + iVar3) != '\x01') {
          return;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 4);
      fn_82BA05E8(param_1,1,piVar1);
      param_1[0x20] = 0;
      param_1[0x21] = 0x10203;
      fn_82BA04B8((int)param_1);
    }
  }
  return;
}
