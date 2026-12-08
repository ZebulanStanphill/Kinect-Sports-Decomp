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

extern int ExAllocatePoolWithTag();
extern int KeInitializeApc();
extern int ObReferenceObject();
extern int ObReferenceObjectByHandle();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82E23588(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int in_r13;
  
  param_1[3] = param_3;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_2 = 0x3e5;
  param_2[6] = 0;
  param_2[1] = 0;
  if (param_2[4] == 0) {
    if (param_2[3] != 0) {
      iVar1 = ObReferenceObjectByHandle(param_2[3],0x1000e,param_1 + 2);
      if (iVar1 < 0) {
        return 6;
      }
      *(undefined4 *)(param_1[2] + 4) = 0;
    }
  }
  else {
    iVar1 = ExAllocatePoolWithTag(0x28,0x70617350);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      return 8;
    }
    ObReferenceObject(*(undefined4 *)(in_r13 + 0x100));
    KeInitializeApc(param_1[1],*(undefined4 *)(in_r13 + 0x100),0xffffffff82e23528,0xffffffff82e23528
                    ,0xffffffff82e23560,1,param_2);
  }
  *param_1 = param_2;
  return 0;
}
