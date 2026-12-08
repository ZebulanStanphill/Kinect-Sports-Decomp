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

extern int XamUserAreUsersFriends();
extern void fn_82BD51F0();
extern unsigned int fn_82BD62B8();

/* WARNING: Inlined function: __savegprlr_18 */

undefined8 fn_82BD9BA0(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  int aiStack_100 [4];
  float afStack_f0 [12];
  int aiStack_c0 [4];
  int aiStack_b0 [6];
  undefined4 uStack_98;
  undefined4 uStack_94;
  
  dVar13 = 0.0;
  uVar7 = 0;
  aiStack_b0[4] = 0;
  uStack_98 = 0;
  bVar6 = false;
  uStack_94 = 0;
  bVar5 = false;
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar1 = *(int *)(param_1 + 0x44);
    aiStack_b0[0] = 1;
    uVar11 = 0x50;
    aiStack_b0[1] = 1;
    aiStack_b0[2] = 1;
    aiStack_b0[3] = 1;
    do {
      iVar2 = *(int *)(uVar11 + *(int *)(param_1 + 8));
      if (iVar2 == 0) break;
      uVar12 = *(uint *)(iVar2 + 0xd0);
      if ((uVar12 & 0xf0000) == 0) {
        bVar5 = true;
LAB_82bd9c80:
        *(undefined4 *)((int)aiStack_100 + uVar11) = 0;
      }
      else if (((uVar12 & 0xf0000) == 0x10000) || (iVar1 != 0)) {
        aiStack_c0[0] = 0;
        XamUserAreUsersFriends
                  (**(undefined4 **)(uVar11 + *(int *)(param_1 + 8)),param_1,1,aiStack_c0,0);
        if (aiStack_c0[0] == 0) goto LAB_82bd9c80;
      }
      if (0xffff < *(uint *)(param_1 + -0x2c + uVar11)) {
        bVar6 = true;
      }
      uVar11 = uVar11 + 4;
    } while (uVar11 < 0x60);
    uVar11 = 0;
    uVar12 = 0x50;
    dVar14 = 1.0;
    do {
      iVar1 = *(int *)(uVar12 + *(int *)(param_1 + 8));
      if (((iVar1 == 0) || (*(int *)(iVar1 + 4) != 0)) ||
         (bVar4 = true, *(int *)(iVar1 + 0xcc) == 0)) {
        bVar4 = false;
      }
      if (((iVar1 != 0) &&
          (pvVar3 = *(void **)(uVar12 + *(int *)(param_1 + 8)), *(int *)((int)pvVar3 + 4) == 0)) &&
         (((*(uint *)((int)pvVar3 + 0xd0) & 2) != 0 ||
          ((uVar8 = fn_82BD62B8(pvVar3), uVar8 == 0x70000000 || (!bVar4)))))) {
        uVar8 = 0;
        piVar10 = aiStack_b0;
        do {
          if ((uVar8 != uVar11) && (*piVar10 == 0)) {
            pvVar3 = *(void **)(uVar12 + *(int *)(param_1 + 8));
            if (((*(uint *)((int)pvVar3 + 0xd0) & 4) != 0) &&
               ((uVar9 = fn_82BD62B8(pvVar3), uVar9 != 0x70000000 && (bVar4)))) {
              iVar1 = *(int *)(uVar12 + *(int *)(param_1 + 8));
              *(uint *)(iVar1 + 0xd0) = *(uint *)(iVar1 + 0xd0) & 0xfffffffd;
              fn_82BD51F0(*(void **)(param_1 + 8),*(void **)(uVar12 + (int)*(void **)(param_1 + 8)))
              ;
            }
          }
          uVar8 = uVar8 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar8 < 4);
      }
      if ((((!bVar5) && (*(int *)((int)aiStack_100 + uVar12) != 0)) &&
          (*(uint *)(uVar12 + param_1 + -0x2c) < 0x10000)) &&
         ((iVar1 = *(int *)(uVar12 + *(int *)(param_1 + 8)), iVar1 == 0 ||
          (*(int *)(iVar1 + 4) == 0)))) {
        *(float *)((int)afStack_f0 + uVar12) = (float)dVar14;
      }
      if (((bVar6) && (pvVar3 = *(void **)(uVar12 + *(int *)(param_1 + 8)), pvVar3 != (void *)0x0))
         && (((*(uint *)((int)pvVar3 + 0xd0) & 2) != 0 ||
             ((uVar8 = fn_82BD62B8(pvVar3), uVar8 == 0x70000000 || (!bVar4)))))) {
        *(float *)((int)afStack_f0 + uVar12) = (float)dVar13;
      }
      uVar12 = uVar12 + 4;
      uVar11 = uVar11 + 1;
    } while (uVar12 < 0x60);
    uVar7 = (**(code **)(**(int **)(param_1 + 0x48) + 0x40))
                      (*(int **)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x50),1,4,aiStack_b0 + 4,
                       0);
  }
  return uVar7;
}
