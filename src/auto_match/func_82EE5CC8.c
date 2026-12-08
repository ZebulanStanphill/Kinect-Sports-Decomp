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

extern void fn_82E50BE8();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82EE5CC8(int *param_1,int *param_2,int param_3,int param_4)

{
  unsigned int stack0x0000002c = 0;

  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  int *piVar5;
  int *piVar6;
  ulonglong uVar7;
  int iStack0000002c;
  
  if (param_2 == (int *)0x0) {
    uVar4 = 0xffffffff80070057;
  }
  else {
    iStack0000002c = param_4;
    if (param_4 == 0) {
      uVar4 = (**(code **)(*param_2 + 0x14))(param_2,0,&stack0x0000002c);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      iStack0000002c = iStack0000002c - param_3;
    }
    if (param_1[3] == 0) {
      uVar7 = 0x14;
      fn_82E50BE8(0x14,0);
    }
    else {
      piVar5 = (int *)param_1[4];
      uVar7 = ZEXT48(piVar5);
      param_1[3] = param_1[3] + -1;
      iVar1 = *piVar5;
      piVar5 = (int *)piVar5[1];
      *piVar5 = iVar1;
      *(int **)(iVar1 + 4) = piVar5;
    }
    iVar1 = iStack0000002c;
    if ((uVar7 & 0xffffffff) == 0) {
      uVar4 = 0xffffffff8007000e;
    }
    else {
      puVar3 = (undefined4 *)uVar7;
      puVar3[2] = param_2;
      (**(code **)(*param_2 + 4))(param_2);
      puVar3[3] = param_3;
      piVar6 = param_1 + 1;
      puVar3[4] = iVar1;
      param_1[6] = param_1[6] + iStack0000002c;
      puVar2 = (undefined4 *)param_1[2];
      puVar3[1] = puVar2;
      *puVar3 = piVar6;
      *puVar2 = puVar3;
      param_1[2] = (int)puVar3;
      *param_1 = *param_1 + 1;
      piVar5 = (int *)(-(uint)(piVar6 != (int *)param_1[1]) & (uint)param_1[1]);
      do {
        if (piVar5 == (int *)0x0) break;
        piVar5 = (int *)*piVar5;
      } while (piVar5 != piVar6);
      uVar4 = 0;
    }
  }
  return uVar4;
}
