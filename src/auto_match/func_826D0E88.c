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

extern int fn_826CC3C8();
extern int fn_826CDA28();
extern void fn_826D0660();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_826D0E88(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int aiStack_30 [2];
  
  (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821cc86c);
  param_2 = param_2 & 0xffff;
  iVar1 = fn_826CC3C8(param_3,param_2,aiStack_30);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x34) != '\0') {
      fn_826D0660(param_3,aiStack_30[0]);
      iVar1 = 0;
    }
    if (iVar1 != 0) {
      if (((*(int **)(iVar1 + 0x10) != (int *)0x0) && (*(int *)(param_3 + 0x30) == 0)) &&
         (piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 0x10) + 0x24))(), piVar2 != (int *)0x0)) {
        uVar3 = 0;
        if (piVar2[1] != 0) {
          iVar4 = 0;
          do {
            if ((**(uint **)(iVar4 + *piVar2) & 4) != 0) {
              pbVar5 = (byte *)(iVar1 + 0x35);
              iVar1 = 0;
              *pbVar5 = *pbVar5 | 2;
              break;
            }
            uVar3 = uVar3 + 1;
            iVar4 = iVar4 + 4;
          } while (uVar3 < (uint)piVar2[1]);
        }
      }
      if (iVar1 != 0) {
        fn_826D0660(param_3,aiStack_30[0]);
        return;
      }
    }
  }
  if (*(int *)(param_3 + 0x30) == 0) {
    iVar1 = fn_826CDA28(param_3,param_2);
    *(uint *)(iVar1 + 0xc) = param_2;
    *(undefined1 *)(iVar1 + 0x34) = 3;
    *(byte *)(iVar1 + 0x35) = *(byte *)(iVar1 + 0x35) | 2;
  }
  return;
}
