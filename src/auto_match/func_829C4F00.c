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

extern int d3dx_huft_build();

/* WARNING: Inlined function: __savegprlr_21 */

longlong d3dx_inflate_trees_dynamic
                   (ulonglong param_1,undefined8 param_2,longlong param_3,int *param_4,int *param_5,
                   undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  longlong lVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  int in_stack_00000054;
  
  lVar1 = (**(code **)(in_stack_00000054 + 0x20))(*(undefined4 *)(in_stack_00000054 + 0x28),0x120,4)
  ;
  if (lVar1 == 0) {
    return -4;
  }
  lVar2 = d3dx_huft_build(param_3,param_1,0x101,0xffffffff82055c68,0xffffffff82055ce8,param_6,
                          param_4,param_8);
  if (lVar2 == 0) {
    if (*param_4 != 0) {
      lVar2 = d3dx_huft_build((param_1 & 0x3fffffff) * 4 + param_3,param_2,0,0xffffffff82055d68,
                              0xffffffff82055de0,param_7,param_5,param_8);
      if (lVar2 == 0) {
        if ((*param_5 != 0) || ((param_1 & 0xffffffff) < 0x102)) {
          (**(code **)(in_stack_00000054 + 0x24))(*(undefined4 *)(in_stack_00000054 + 0x28),lVar1);
          return 0;
        }
LAB_829c5048:
        pcVar3 = "empty distance tree with lengths";
LAB_829c5050:
        lVar2 = -3;
      }
      else {
        iVar4 = (int)lVar2;
        if (iVar4 != -3) {
          if (iVar4 != -5) {
            if (iVar4 == -4) goto LAB_829c5058;
            goto LAB_829c5048;
          }
          pcVar3 = "incomplete distance tree";
          goto LAB_829c5050;
        }
        pcVar3 = "oversubscribed distance tree";
      }
      *(char **)(in_stack_00000054 + 0x18) = pcVar3;
LAB_829c5058:
      (**(code **)(in_stack_00000054 + 0x24))(*(undefined4 *)(in_stack_00000054 + 0x28),lVar1);
      return lVar2;
    }
LAB_829c5090:
    lVar2 = -3;
    pcVar3 = "incomplete literal/length tree";
  }
  else {
    if ((int)lVar2 != -3) {
      if ((int)lVar2 == -4) goto LAB_829c50a0;
      goto LAB_829c5090;
    }
    pcVar3 = "oversubscribed literal/length tree";
  }
  *(char **)(in_stack_00000054 + 0x18) = pcVar3;
LAB_829c50a0:
  (**(code **)(in_stack_00000054 + 0x24))(*(undefined4 *)(in_stack_00000054 + 0x28),lVar1);
  return lVar2;
}
