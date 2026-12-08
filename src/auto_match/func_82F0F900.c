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

extern void fn_82E854B8();

void fn_82F0F900(void *param_1)

{
  int iVar1;
  
  if (*(int *)((int)param_1 + 0x7b38) != 0) {
    iVar1 = (*(int *)((int)param_1 + 0x568) >> 1) * *(int *)((int)param_1 + 0x6de4) -
            *(int *)((int)param_1 + 0x578);
    *(int *)((int)param_1 + 0x4edc) = *(int *)((int)param_1 + 0x4a98) + iVar1;
    *(int *)((int)param_1 + 0x4ed8) =
         ((*(int *)((int)param_1 + 0x564) >> 1) * *(int *)((int)param_1 + 0x6de4) -
         *(int *)((int)param_1 + 0x574)) + *(int *)((int)param_1 + 0x4a94);
    *(int *)((int)param_1 + 0x4ee0) = *(int *)((int)param_1 + 0x4a9c) + iVar1;
    return;
  }
  *(int *)((int)param_1 + 0x4edc) = *(int *)((int)param_1 + 0x4a98) - *(int *)((int)param_1 + 0x578)
  ;
  *(int *)((int)param_1 + 0x4ed8) = *(int *)((int)param_1 + 0x4a94) - *(int *)((int)param_1 + 0x574)
  ;
  *(int *)((int)param_1 + 0x4ee0) = *(int *)((int)param_1 + 0x4a9c) - *(int *)((int)param_1 + 0x578)
  ;
  if (*(int *)((int)param_1 + 0x6d54) == 0) {
    return;
  }
  fn_82E854B8(param_1,1);
  return;
}
