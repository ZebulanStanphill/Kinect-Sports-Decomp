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

extern unsigned int fn_82F41740();
extern int fn_82F41770();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_82F40958(int param_1,ulonglong param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puStack_40;
  undefined4 uStack_3c;
  int aiStack_38 [4];
  
  puStack_40 = (uint *)(aiStack_38 + 1);
  uStack_3c = 0;
  aiStack_38[1] = 0;
  iVar2 = 0;
  if ((param_2 & 0x1ffff) != 0 || (param_2 & 0x10001) != 0) {
    if (((param_2 & 1) == 0) ||
       ((uVar1 = fn_82F41740(param_3,&uStack_3c,&puStack_40), uVar1 != 0 &&
        (puStack_40 != (uint *)0x0)))) {
      aiStack_38[0] = 0;
      param_1 = *(int *)(*(int *)(param_1 + -0x18) + 4) + param_1;
      iVar2 = (**(code **)(*(int *)(param_1 + -0x18) + 0x50))
                        (param_1 + -0x18,*(undefined4 *)(param_3 + 0x18),param_3 + 0x3c,
                         *(undefined4 *)(param_3 + 0x48),*(undefined4 *)(param_3 + 0x44),uStack_3c,
                         puStack_40,aiStack_38);
      if (-1 < iVar2) {
        if (aiStack_38[0] == 0) {
          uVar1 = *(uint *)(param_3 + 0x44);
          if (((param_2 & 1) != 0) &&
             (iVar2 = fn_82F41770(param_3,*(int *)(param_3 + 0x48),uVar1), iVar2 < 0))
          goto LAB_82f40a58;
        }
        else {
          uVar1 = *puStack_40;
        }
        if (0xffff < uVar1) {
          *(undefined4 *)(param_3 + 8) = 1;
        }
      }
    }
    else {
      iVar2 = -0x7fffbffb;
    }
  }
LAB_82f40a58:
  *(undefined4 *)(param_3 + 0x48) = 0;
  *(undefined4 *)(param_3 + 0x44) = 0;
  return iVar2;
}
