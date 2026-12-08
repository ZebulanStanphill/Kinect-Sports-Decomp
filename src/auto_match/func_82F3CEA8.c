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

extern void fn_82E39C50();
extern long fn_82E59158();
extern int fn_82F3CCA8();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82F3CEA8(int param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  byte *pbVar4;
  int *piStack_50;
  byte *pbStack_4c;
  byte *pbStack_48;
  byte *apbStack_44 [3];
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return -0x3ff2c94a;
  }
  if (param_2 != (int *)0x0) {
    pbStack_48 = (byte *)0x0;
    apbStack_44[0] = (byte *)0x0;
    iVar2 = (**(code **)(*param_2 + 0x14))(param_2,&pbStack_48,apbStack_44);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((param_3 != (undefined4 *)0x0) &&
       ((apbStack_44[0] == (byte *)0x0 || (pbStack_48 != (byte *)0x0)))) {
      *param_3 = 0;
      pbVar4 = (byte *)0x0;
      if (*(int *)(param_1 + 0x160) == 0) {
        if (apbStack_44[0] < (byte *)0x1e) {
          *param_3 = 0x1e;
          return -0x3ff2c94f;
        }
        iVar2 = (**(code **)(**(int **)(param_1 + 0x54) + 0x20))
                          (*(int **)(param_1 + 0x54),0xffffffff8202e618);
        pbStack_4c = pbStack_48;
        fn_82E39C50((void *)(param_1 + 0x10),&pbStack_4c);
        uVar3 = ((ulonglong)pbStack_4c[7] << 0x18 | (ulonglong)pbStack_4c[6] << 0x10 |
                 (ulonglong)pbStack_4c[5] << 8 | (ulonglong)pbStack_4c[4]) << 0x20 |
                (ulonglong)pbStack_4c[3] << 0x18 | (ulonglong)pbStack_4c[2] << 0x10 |
                (ulonglong)pbStack_4c[1] << 8 | (ulonglong)*pbStack_4c;
        *(ulonglong *)(param_1 + 0x20) = uVar3;
        if (0x9fffff < uVar3) {
          return -0x3ff2c566;
        }
        *(uint *)(param_1 + 0x50) =
             (uint)pbStack_4c[0xb] << 0x18 | (uint)pbStack_4c[10] << 0x10 | (uint)pbStack_4c[9] << 8
             | (uint)pbStack_4c[8];
        *(byte *)(param_1 + 0x4c) = pbStack_4c[0xc];
        bVar1 = pbStack_4c[0xd];
        *(byte *)(param_1 + 0x4d) = bVar1;
        if (bVar1 != 2) {
          return -0x3ff2c566;
        }
        pbVar4 = (byte *)0x1e;
        *(undefined4 *)(param_1 + 0x160) = 1;
        if (0x1e < uVar3) {
          iVar2 = 0x400d3a98;
        }
      }
      piStack_50 = (int *)0x0;
      if (pbVar4 < apbStack_44[0]) {
        pbStack_4c = (byte *)0x0;
        if (pbVar4 == (byte *)0x0) {
          piStack_50 = param_2;
          (**(code **)(*param_2 + 4))();
        }
        else {
          iVar2 = fn_82E59158(param_2,(uint)pbVar4,&piStack_50);
          if (iVar2 < 0) goto LAB_82f3d094;
        }
        iVar2 = (**(code **)(**(int **)(param_1 + 0x54) + 0x28))
                          (*(int **)(param_1 + 0x54),*(undefined4 *)(param_1 + 0xc),piStack_50,
                           &pbStack_4c);
        if (-1 < iVar2) {
          pbVar4 = pbStack_4c + (int)pbVar4;
        }
      }
LAB_82f3d094:
      *param_3 = pbVar4;
      if (iVar2 == 0) {
        iVar2 = fn_82F3CCA8(param_1);
      }
      if (piStack_50 != (int *)0x0) {
        (**(code **)(*piStack_50 + 8))(piStack_50);
        return iVar2;
      }
      return iVar2;
    }
  }
  return -0x7ff8ffa9;
}
