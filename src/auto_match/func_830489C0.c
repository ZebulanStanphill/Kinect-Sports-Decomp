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

extern int fn_8304D6C8();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_830489C0(void *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  
  uVar10 = 0x2d;
  iVar2 = *(int *)((int)param_1 + 0x44);
  iVar3 = *(int *)((int)param_1 + 0x30);
  iVar4 = *(int *)(*(int *)((int)param_1 + 8) + 0x6c);
  uVar8 = (ulonglong)(*(uint *)(iVar4 + 0x24) >> 3) & 0x1f;
  uVar7 = (int)uVar8 * *param_2 + iVar2;
  *(uint *)((int)param_1 + 0x44) = uVar7;
  trapWord(6,uVar8,0);
  if (*(short *)((int)param_1 + 0x1c) == 1) {
    uVar9 = *(int *)((int)param_1 + 0x2c) + iVar3;
  }
  else {
    uVar9 = *(uint *)((int)param_1 + 0x50);
  }
  if (uVar9 <= uVar7) {
    uVar6 = (ulonglong)(*(uint *)(iVar4 + 0x24) >> 3) & 0x1f;
    trapWord(6,uVar6,0);
    *param_2 = *param_2 - (int)((uVar7 - uVar9) / uVar6);
    sVar1 = *(short *)((int)param_1 + 0x1c);
    if (sVar1 == 1) {
      uVar10 = 0x11;
      *(undefined1 *)((int)param_1 + 0x40) = 1;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x44) = *(undefined4 *)((int)param_1 + 0x4c);
      if (sVar1 != 0) {
        *(short *)((int)param_1 + 0x1c) = sVar1 + -1;
      }
      if (*(short *)((int)param_1 + 0x1c) == 1) {
        piVar5 = *(int **)((int)param_1 + 0x28);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0xc))(piVar5,auStack_50);
          uStack_48 = 0;
          (**(code **)(**(int **)((int)param_1 + 0x28) + 0x10))
                    (*(int **)((int)param_1 + 0x28),auStack_50);
        }
      }
    }
  }
  trapWord(6,uVar8,0);
  fn_8304D6C8(param_1,(int)((uint)(iVar2 - iVar3) / uVar8),*param_2,
              (int)(*(uint *)((int)param_1 + 0x2c) / uVar8));
  return uVar10;
}
