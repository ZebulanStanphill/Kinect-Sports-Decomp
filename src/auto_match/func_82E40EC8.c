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

extern int fn_82E406B8();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82E40EC8(int param_1,int *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uStack_40;
  longlong alStack_38 [2];
  
  uStack_40 = 0;
  uVar2 = 0;
  if (param_2 == (int *)0x0) {
    uVar1 = 0xffffffff80004003;
  }
  else if (((*(uint *)(param_1 + 0x44) & 1) == 0) && (*(int *)(param_1 + 0x48) != 0)) {
    uVar1 = (**(code **)(*param_2 + 0x10))(param_2,&uStack_40);
    if ((-1 < (int)uVar1) && (uStack_40 != 0)) {
      do {
        alStack_38[0] = 0;
        uVar1 = fn_82E406B8(param_1,param_2,uVar2,alStack_38);
        if ((int)uVar1 < 0) {
          return 0;
        }
        uVar2 = alStack_38[0] + uVar2;
      } while (uVar2 < uStack_40);
    }
  }
  else {
    uVar1 = 0xffffffffc00d36bb;
  }
  return uVar1;
}
