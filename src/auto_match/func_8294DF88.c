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

extern int fn_8294AC48();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_8294DF88(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 auStack_140 [4];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [64];
  undefined1 auStack_e0 [16];
  int aiStack_d0 [38];
  
  uStack_124 = 3;
  uVar2 = **(uint **)(param_1 + 0x104);
  auStack_140[0] = 0;
  uVar8 = uVar2 & 0xfffff;
  uStack_130 = 0;
  uStack_12c = 1;
  uStack_128 = 2;
  uVar4 = fn_8294AC48(param_1,*(uint **)(param_1 + 0x104),0xffffffff82036550,auStack_120,auStack_140
                      ,auStack_e0,&uStack_130,uVar8);
  bVar1 = (int)uVar4 != 1;
  if (!bVar1) {
    uVar4 = fn_8294AC48(param_1,*(undefined4 *)(param_1 + 0x104),0xffffffff820365b0,auStack_120,
                        auStack_140,auStack_e0,&uStack_130,uVar8);
  }
  if ((int)uVar4 == 0) {
    uVar6 = 0;
    if ((uVar2 & 0xfffff) != 0) {
      iVar7 = (uVar2 & 0xfffff) << 2;
      piVar5 = aiStack_d0;
      do {
        if ((((*piVar5 != piVar5[4]) ||
             (iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x104) + 8) + iVar7) * 4 +
                              *(int *)(param_1 + 0x14)),
             (*(uint *)(*(int *)(*(int *)(iVar3 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100)
             == 0)) || (*(double *)(iVar3 + 0x20) != 0.0)) || (*(int *)(iVar3 + 8) != -1)) {
          return 1;
        }
        uVar6 = uVar6 + 1;
        piVar5 = piVar5 + 1;
        iVar7 = iVar7 + 4;
      } while (uVar6 < uVar8);
    }
    if (bVar1) {
      uVar6 = uVar8 | 0x73800000;
    }
    else {
      uVar6 = uVar8 | 0x73700000;
    }
    **(uint **)(param_1 + 0x104) = uVar6;
    if ((uVar2 & 0xfffff) != 0) {
      iVar7 = 0;
      do {
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x104) + 8) + iVar7) =
             *(undefined4 *)((int)aiStack_d0 + iVar7);
        iVar7 = iVar7 + 4;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    uVar4 = 0;
  }
  return uVar4;
}
