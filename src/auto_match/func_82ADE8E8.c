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

extern int LZCOUNT();
extern int fn_82AC8910();
extern unsigned int fn_82ADD198();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_16 */

void fn_82ADE8E8(void *param_1,int param_2,undefined8 param_3,char param_4)

{
  uint uVar1;
  uint *puVar2;
  ulonglong *puVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  longlong lVar11;
  ulonglong *puVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint uStack_a4;
  uint auStack_a0 [6];
  
  uVar1 = *(uint *)((int)param_1 + 4);
  do {
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      return;
    }
    if (param_4 == '\0') {
      *(undefined4 *)(uVar1 + 0x54) = *(undefined4 *)(uVar1 + 0x58);
    }
    memcpy(param_2,*(undefined4 *)(uVar1 + 0x58),param_3);
    uVar5 = fn_82AC8910(param_2,0,*(undefined4 *)((int)param_1 + 0x2a0));
    if ((uVar5 & 0xffffffff) <= (ulonglong)(*(int *)((int)param_1 + 0x29c) - 1)) {
      do {
        uVar13 = *(int *)((int)param_1 + 0x2a0) * (int)uVar5 * 8 + *(int *)((int)param_1 + 0x2ac);
        uVar18 = *(int *)((int)param_1 + 0x2a0) * 8 + uVar13;
        if (uVar13 < uVar18) {
          puVar12 = (ulonglong *)(uVar13 - 8);
          puVar10 = (ulonglong *)(param_2 + -8);
          lVar11 = (ulonglong)((uVar18 - uVar13) - 1 >> 3) + 1;
          do {
            puVar3 = puVar12 + 1;
            puVar10 = puVar10 + 1;
            puVar12 = puVar12 + 1;
            *puVar12 = *puVar3 | *puVar10;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
        }
        uVar18 = (uint)((uVar5 & 0xffffffff) >> 3) & 0x1ffffff8;
        iVar4 = *(int *)((int)param_1 + 0x2a0) * (int)uVar5 * 8 + *(int *)((int)param_1 + 0x2ac);
        *(longlong *)(uVar18 + iVar4) = *(longlong *)(uVar18 + iVar4) - (1L << (uVar5 & 0x3f));
        uVar18 = *(int *)((int)param_1 + 0x29c) - 1;
        if ((uVar5 & 0xffffffff) == (ulonglong)uVar18) {
          uVar5 = 0xffffffffffffffff;
        }
        else {
          uVar5 = fn_82AC8910(param_2,uVar5 + 1,*(undefined4 *)((int)param_1 + 0x2a0));
        }
      } while ((uVar5 & 0xffffffff) <= (ulonglong)uVar18);
    }
    if ((*(uint *)(uVar1 + 0x1c) & 1) == 0) {
      uVar18 = *(uint *)(uVar1 + 0x18);
      do {
        uVar18 = uVar18 & 0xfffffffe;
        if ((int *)(uVar18 - 0x28) == (int *)0x0) break;
        if ((*(uint *)(uVar18 - 0x20) >> 0x17 & 1) != 0) {
          uVar13 = *(uint *)(uVar18 - 0x20) >> 1 & 0xf;
          while( true ) {
            if (uVar13 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = ((ulonglong)*(ushort *)(uVar18 - 0x16) - LZCOUNT(uVar13 & ~(uVar13 - 1))) +
                      0x1f;
            }
            if ((uVar5 & 0xffffffff) == 0) break;
            uVar6 = fn_82ADD198(param_1,(uint)uVar5);
            uVar14 = uVar6 >> 3 & 0x1ffffff8;
            uVar15 = 1L << ((longlong)(int)uVar6 & 0x3fU);
            *(ulonglong *)(uVar14 + param_2) = *(ulonglong *)(uVar14 + param_2) & ~uVar15;
            uVar8 = *(uint *)(uVar18 - 0x20) >> 1 & 0xf;
            while( true ) {
              if (uVar8 == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = ((ulonglong)*(ushort *)(uVar18 - 0x16) - LZCOUNT(uVar8 & ~(uVar8 - 1))) +
                        0x1f;
              }
              if ((uVar9 & 0xffffffff) == 0) break;
              if ((uVar5 & 0xffffffff) < (uVar9 & 0xffffffff)) {
                uVar7 = fn_82ADD198(param_1,(uint)uVar9);
                uVar17 = uVar7 >> 3 & 0x1ffffff8;
                iVar4 = *(int *)((int)param_1 + 0x2a0) * uVar6 * 8 + *(int *)((int)param_1 + 0x2ac);
                *(ulonglong *)(uVar17 + iVar4) =
                     1L << ((longlong)(int)uVar7 & 0x3fU) | *(ulonglong *)(uVar17 + iVar4);
                iVar4 = *(int *)((int)param_1 + 0x2a0) * uVar7 * 8 + *(int *)((int)param_1 + 0x2ac);
                *(ulonglong *)(uVar14 + iVar4) = uVar15 | *(ulonglong *)(uVar14 + iVar4);
              }
              uVar8 = uVar8 - (uVar8 & ~(uVar8 - 1));
            }
            uVar5 = fn_82AC8910(param_2,0,*(undefined4 *)((int)param_1 + 0x2a0));
            if ((uVar5 & 0xffffffff) <= (ulonglong)(*(int *)((int)param_1 + 0x29c) - 1)) {
              do {
                uVar8 = (uint)((uVar5 & 0xffffffff) >> 3) & 0x1ffffff8;
                iVar4 = *(int *)((int)param_1 + 0x2a0) * uVar6 * 8 + *(int *)((int)param_1 + 0x2ac);
                *(ulonglong *)(uVar8 + iVar4) = 1L << (uVar5 & 0x3f) | *(ulonglong *)(uVar8 + iVar4)
                ;
                iVar4 = *(int *)((int)param_1 + 0x2a0) * (int)uVar5 * 8 +
                        *(int *)((int)param_1 + 0x2ac);
                *(ulonglong *)(uVar14 + iVar4) = uVar15 | *(ulonglong *)(uVar14 + iVar4);
                uVar8 = *(int *)((int)param_1 + 0x29c) - 1;
                if ((uVar5 & 0xffffffff) == (ulonglong)uVar8) {
                  uVar5 = 0xffffffffffffffff;
                }
                else {
                  uVar5 = fn_82AC8910(param_2,uVar5 + 1,*(undefined4 *)((int)param_1 + 0x2a0));
                }
              } while ((uVar5 & 0xffffffff) <= (ulonglong)uVar8);
            }
            uVar13 = uVar13 - (uVar13 & ~(uVar13 - 1));
          }
        }
        for (puVar2 = *(uint **)(uVar18 - 0x28); puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[1])
        {
          if (((*puVar2 & 0xe000000) != 0) && ((*(uint *)(puVar2[3] + 8) >> 0x17 & 1) != 0)) {
            uVar13 = *(uint *)(puVar2[3] + 0x10);
            uVar14 = uVar13 & 0xffff;
            uVar13 = (uVar13 >> 0x10 & 7) + uVar14;
            if (uVar14 < uVar13) {
              puVar16 = &uStack_a4;
              do {
                uVar8 = fn_82ADD198(param_1,uVar14);
                uVar14 = uVar14 + 1;
                puVar16 = puVar16 + 1;
                *puVar16 = uVar8;
              } while (uVar14 < uVar13);
            }
            uVar13 = *puVar2;
            uVar14 = uVar13 >> 0x19;
            uVar5 = (ulonglong)uVar14 & 7;
            if ((uVar14 & 7) != 0) {
              uVar14 = 0;
              do {
                uVar8 = auStack_a0[(uVar13 >> 5 & 0xff) >> (uVar14 & 0x3f) & 3];
                uVar6 = uVar8 >> 3 & 0x1ffffff8;
                uVar15 = 1L << ((ulonglong)uVar8 & 0x3f);
                if ((*(ulonglong *)(uVar6 + param_2) & uVar15) == 0) {
                  uVar9 = fn_82AC8910(param_2,0,*(undefined4 *)((int)param_1 + 0x2a0));
                  if ((uVar9 & 0xffffffff) <= (ulonglong)(*(int *)((int)param_1 + 0x29c) - 1)) {
                    do {
                      uVar17 = (uint)((uVar9 & 0xffffffff) >> 3) & 0x1ffffff8;
                      iVar4 = *(int *)((int)param_1 + 0x2a0) * uVar8 * 8 +
                              *(int *)((int)param_1 + 0x2ac);
                      *(ulonglong *)(uVar17 + iVar4) =
                           1L << (uVar9 & 0x3f) | *(ulonglong *)(uVar17 + iVar4);
                      iVar4 = *(int *)((int)param_1 + 0x2a0) * (int)uVar9 * 8 +
                              *(int *)((int)param_1 + 0x2ac);
                      *(ulonglong *)(iVar4 + uVar6) = *(ulonglong *)(iVar4 + uVar6) | uVar15;
                      uVar17 = *(int *)((int)param_1 + 0x29c) - 1;
                      if ((uVar9 & 0xffffffff) == (ulonglong)uVar17) {
                        uVar9 = 0xffffffffffffffff;
                      }
                      else {
                        uVar9 = fn_82AC8910(param_2,uVar9 + 1,*(undefined4 *)((int)param_1 + 0x2a0))
                        ;
                      }
                    } while ((uVar9 & 0xffffffff) <= (ulonglong)uVar17);
                  }
                  *(ulonglong *)(uVar6 + param_2) = *(ulonglong *)(uVar6 + param_2) | uVar15;
                }
                uVar5 = uVar5 - 1;
                uVar14 = uVar14 + 2;
              } while (uVar5 != 0);
            }
          }
        }
        uVar18 = *(uint *)(uVar18 - 4);
      } while ((uVar18 & 1) == 0);
    }
    uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4);
  } while( true );
}
