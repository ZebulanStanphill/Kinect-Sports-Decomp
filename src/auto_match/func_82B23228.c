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

extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern int fn_82ABF768();
extern unsigned int fn_82AD1978();
extern int fn_82B471E8();
extern unsigned int fn_82B84350();
extern int fn_82B86888();
extern int fn_82B8AC10();
extern int fn_82B8AE98();

/* WARNING: Inlined function: __savegprlr_23 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void fn_82B23228(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  ulonglong uVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  void *pvVar17;
  ulonglong uVar18;
  double dVar19;
  uint auStack_90 [2];
  ulonglong uStack_88;
  ulonglong uStack_80;
  undefined4 uStack_74;
  undefined1 auStack_70 [32];
  
  bVar3 = false;
  for (uVar4 = *(uint *)((-(uint)((*(uint *)(param_1 + 4) & 1) == 0) & *(uint *)(param_1 + 4)) +
                        0x14); ((uVar4 & 1) == 0 && (uVar4 != 0));
      uVar4 = *(uint *)((uVar4 & 0xfffffffe) + 0x28)) {
    if (((*(uint *)(uVar4 + 8) & 0x3f80) == 16000) && ((*(uint *)(uVar4 + 0x14) >> 2 & 0xff) != 0))
    {
      uVar7 = 0;
      if ((*(uint *)(uVar4 + 8) & 0x1c000) != 0) {
        uVar14 = 0;
        pfVar11 = (float *)(uVar4 + 0x2c);
        do {
          uVar15 = ((2 << (uVar14 + 1 & 0x1f)) - 1U &
                    *(uint *)((int)auStack_90 + (uVar14 >> 3 & 0x1ffffffc)) & -1 << (uVar14 & 0x1f))
                   >> (uVar14 & 0x1f);
          if (uVar15 == 1) {
            uVar8 = (ulonglong)(int)*pfVar11;
            uStack_80 = uVar8;
LAB_82b23318:
            *pfVar11 = (float)(longlong)uVar8;
          }
          else if (uVar15 == 2) {
            uVar8 = (ulonglong)(uint)*pfVar11;
            uStack_88 = uVar8;
            goto LAB_82b23318;
          }
          uVar7 = uVar7 + 1;
          pfVar11 = pfVar11 + 1;
          uVar14 = uVar14 + 2;
        } while (uVar7 < (*(uint *)(uVar4 + 8) >> 0xe & 7));
      }
      bVar3 = true;
      *(uint *)(uVar4 + 0x14) = *(uint *)(uVar4 + 0x14) & 0xfffffc03;
    }
  }
  if (bVar3) {
    uVar4 = *(uint *)((-(uint)((*(uint *)(param_1 + 4) & 1) == 0) & *(uint *)(param_1 + 4)) + 0x14);
    uVar7 = 0;
joined_r0x82b23390:
    uVar14 = uVar4;
    if ((uVar4 & 1) == 0) {
      while( true ) {
        if (uVar14 == 0) goto LAB_82b23510;
        if ((*(uint *)(uVar14 + 8) & 0x3f80) == 16000) {
          uVar15 = 0;
          uVar4 = 0;
          if ((*(uint *)(uVar14 + 8) >> 0xe & 7) != 0) {
            puVar10 = &uStack_74;
            puVar12 = (undefined4 *)(uVar14 + 0x28);
            do {
              puVar12 = puVar12 + 1;
              uVar15 = uVar15 + 1;
              puVar10 = puVar10 + 1;
              *puVar10 = *puVar12;
              uVar4 = *(uint *)(uVar14 + 8) >> 0xe & 7;
            } while (uVar15 < uVar4);
          }
          uVar4 = fn_82B86888(param_1,uVar4,auStack_70,0);
          if (uVar4 != uVar14) {
            piVar9 = (int *)(uVar14 + 4);
            while (iVar5 = *piVar9, iVar5 != 0) {
              if (*(int *)(iVar5 + 0x10) != 0) {
                piVar13 = (int *)(*(int *)(iVar5 + 0xc) + 4);
                for (iVar1 = *piVar13; iVar1 != iVar5; iVar1 = *(int *)(iVar1 + 8)) {
                  piVar13 = (int *)(iVar1 + 8);
                }
                *piVar13 = *(int *)(iVar5 + 8);
                *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(uVar4 + 4);
                *(int *)(uVar4 + 4) = iVar5;
                *(uint *)(iVar5 + 0xc) = uVar4;
              }
              if (*piVar9 == iVar5) {
                piVar9 = (int *)(iVar5 + 8);
              }
            }
            fn_82B8AC10(param_1,uVar14,0,1);
          }
        }
        if (uVar7 == 0) break;
        uVar4 = *(uint *)((uVar7 & 0xfffffffe) + 0x28);
        if (uVar14 == (-(uint)((uVar4 & 1) == 0) & uVar4)) goto LAB_82b234a0;
        uVar14 = uVar4;
        if ((uVar4 & 1) != 0) goto LAB_82b23510;
      }
      uVar4 = *(uint *)(param_1 + 4);
      uVar15 = *(uint *)((-(uint)((uVar4 & 1) == 0) & uVar4) + 0x14);
      if (uVar14 != (-(uint)((uVar15 & 1) == 0) & uVar15)) {
        uVar4 = *(uint *)((-(uint)((uVar4 & 1) == 0) & uVar4) + 0x14);
        goto joined_r0x82b23390;
      }
LAB_82b234a0:
      uVar4 = *(uint *)((uVar14 & 0xfffffffe) + 0x28);
      uVar7 = uVar14;
      goto joined_r0x82b23390;
    }
  }
LAB_82b23510:
  if ((((*(uint *)(param_1 + 0x2c) & 0x600) != 0) &&
      (uVar4 = *(uint *)(param_1 + 4), (uVar4 & 1) == 0)) && (uVar4 != 0)) {
    dVar19 = 0.0;
LAB_82b2353c:
    do {
      uVar7 = *(uint *)(uVar4 + 0x1c);
      while (pvVar17 = (void *)(-(uint)((uVar7 & 1) == 0) & uVar7), pvVar17 != (void *)0x0) {
        uVar7 = *(uint *)((int)pvVar17 + 8);
        pvVar6 = pvVar17;
        if ((uVar7 & 0x3f80) == 0x3380) {
          iVar5 = fn_82ABDD90(param_1,0x67,uVar7 >> 0x13 & 7,0);
          uVar14 = *(uint *)((int)pvVar17 + iVar5 + -4);
          if (5 < uVar14) {
            if (uVar14 != 0xf) {
              fn_82AA66A8(param_1,0xe22);
              return;
            }
            uVar7 = fn_82ABF768(*(void **)((int)pvVar17 + 0x2c),dVar19);
            if ((uVar7 & 0xff) != 0) {
              fn_82AA66A8(param_1,0xe3b);
              return;
            }
            *(uint *)((int)pvVar17 + 8) = *(uint *)((int)pvVar17 + 8) & 0xfdffffff;
            fn_82B8AE98(param_1,pvVar17);
            goto LAB_82b2353c;
          }
          uVar18 = (ulonglong)(uVar7 >> 0xe) & 7;
          uVar2 = *(undefined4 *)((int)pvVar17 + 0x2c);
          pvVar6 = (void *)fn_82B84350(param_1,*(uint *)((int)pvVar17 + 0x1c),(void *)0x0,
                                       (uint)uVar18);
          uVar14 = (uint)pvVar6 & 0xfffffffe;
          puVar16 = (uint *)(((uint)pvVar17 & 0xfffffffe) + 0x24);
          uVar8 = 0;
          *(uint *)(uVar14 + 0x24) = *puVar16;
          *(uint *)(*puVar16 & 0xfffffffe) = uVar14;
          *(uint *)(uVar14 + 0x28) = (uint)pvVar17 & 0xfffffffe;
          *puVar16 = uVar14 + 0x28;
          if ((uVar7 >> 0xe & 7) != 0) {
            puVar16 = (uint *)((int)pvVar6 + 0x28);
            do {
              uVar7 = fn_82B471E8(param_1,uVar2,uVar8);
              uVar7 = fn_82AD1978(pvVar6,uVar7);
              uVar8 = uVar8 + 1;
              puVar16 = puVar16 + 1;
              *puVar16 = uVar7;
            } while ((uVar8 & 0xffffffff) < uVar18);
          }
          piVar9 = (int *)((int)pvVar17 + 4);
          while (iVar5 = *piVar9, iVar5 != 0) {
            if (*(int *)(iVar5 + 0x10) != 0) {
              piVar13 = (int *)(*(int *)(iVar5 + 0xc) + 4);
              for (iVar1 = *piVar13; iVar1 != iVar5; iVar1 = *(int *)(iVar1 + 8)) {
                piVar13 = (int *)(iVar1 + 8);
              }
              *piVar13 = *(int *)(iVar5 + 8);
              *(undefined4 *)(iVar5 + 8) = *(undefined4 *)((int)pvVar6 + 4);
              *(int *)((int)pvVar6 + 4) = iVar5;
              *(void **)(iVar5 + 0xc) = pvVar6;
            }
            if (*piVar9 == iVar5) {
              piVar9 = (int *)(iVar5 + 8);
            }
          }
          fn_82B8AC10(param_1,pvVar17,0,1);
        }
        uVar7 = *(uint *)(((uint)pvVar6 & 0xfffffffe) + 0x28);
      }
      uVar4 = *(uint *)((uVar4 & 0xfffffffe) + 4);
    } while (((uVar4 & 1) == 0) && (uVar4 != 0));
  }
  return;
}
