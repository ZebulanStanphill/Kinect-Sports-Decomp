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

extern int fn_82250A18();
extern int fn_82417F58();
extern unsigned int lbl_832975B0;

undefined8 fn_82419C70(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  iVar1 = fn_82417F58();
  if (iVar1 != 0) {
    if (param_1[0xb8] != 0) {
      iVar2 = lbl_832975B0;
      if (lbl_832975B0 == 0) {
        iVar2 = fn_82250A18();
      }
      if ((*(char *)(iVar2 + 4) == '\0') && (iVar2 = 0, *(int *)(iVar1 + 0x24) != 0))
      goto LAB_82419cd8;
    }
    iVar2 = 1;
  }
LAB_82419cd8:
  if (((((param_1[0xc] == 0) && (param_1[0xac] == 0)) && (2.0 < (float)param_1[0xb9])) &&
      ((float)param_1[0xba] == 0.0)) && ((param_1[0xa7] == 0 || (param_1[0xa7] == 6)))) {
    if (param_1 == *(int **)(*param_1 + 0x2b20)) {
      iVar1 = *(int *)(*(int *)(*(int *)(*param_1 + 0xd4) + 0x18) + 0xc);
    }
    else {
      iVar1 = 0;
    }
    if (((iVar1 == 0) && (iVar2 != 0)) &&
       ((param_1[0x9f] == 0 &&
        (iVar1 = (**(code **)(*(int *)param_1[1] + 0x40))
                           ((int *)param_1[1],
                            (ulonglong)(uint)param_1[6] * 0x1ac + (ulonglong)(uint)param_1[2]),
        iVar1 != 0)))) {
      return 1;
    }
  }
  return 0;
}
