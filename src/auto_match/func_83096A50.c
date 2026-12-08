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

undefined1 * fn_83096A50(undefined1 *param_1,int param_2,int *param_3)

{
  unsigned int iVar1;
  char *pcVar2;
  undefined1 auStack_30 [8];
  
  iVar1 = *param_3;
  if (((iVar1 != 0) && (*(int **)(param_2 + 0x14) != param_3)) &&
     (pcVar2 = (char *)(**(code **)(**(int **)(param_2 + 8) + 4))
                                 (auStack_30,*(int **)(param_2 + 8),*(int **)(param_2 + 0x14),
                                  param_3), *pcVar2 != '\0')) {
    (**(code **)((uint)*(byte *)((*(int *)(param_2 + 0x18) + 0xd) * 0x20 + *(int *)(iVar1 + 0xc) +
                                *(int *)(param_2 + 0x20)) * 0x14 + *(int *)(param_2 + 0x20) + 0x9ac)
    )(*(undefined4 *)(param_2 + 0x14),param_3,param_2 + 0x20,*(undefined4 *)(param_2 + 0xc),
      *(undefined4 *)(param_2 + 0x10));
    *param_1 = 1;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}
