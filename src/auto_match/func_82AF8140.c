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

extern int fn_82AC8910();
extern unsigned int fn_82ADD198();
extern int fn_82B8B280();

/* WARNING: Inlined function: __savegprlr_17 */

void fn_82AF8140(void *param_1,char param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ulonglong *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  ulonglong *puVar14;
  longlong lVar15;
  uint uVar16;
  ulonglong *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  
  uVar3 = *(uint *)((int)param_1 + 4);
  do {
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      return;
    }
    if (param_2 == '\0') {
      *(undefined4 *)(uVar3 + 0x54) = *(undefined4 *)(uVar3 + 0x58);
    }
    uVar10 = fn_82AC8910(*(undefined4 *)(uVar3 + 0x58),0,*(undefined4 *)((int)param_1 + 0x2a0));
    if ((uVar10 & 0xffffffff) <= (ulonglong)(*(int *)((int)param_1 + 0x29c) - 1)) {
      do {
        uVar16 = *(int *)((int)param_1 + 0x2a0) * (int)uVar10 * 8 + *(int *)((int)param_1 + 0x2ac);
        uVar20 = *(int *)((int)param_1 + 0x2a0) * 8 + uVar16;
        if (uVar16 < uVar20) {
          puVar14 = (ulonglong *)(*(int *)(uVar3 + 0x58) + -8);
          puVar17 = (ulonglong *)(uVar16 - 8);
          lVar15 = (ulonglong)((uVar20 - uVar16) - 1 >> 3) + 1;
          do {
            puVar14 = puVar14 + 1;
            puVar4 = puVar17 + 1;
            puVar17 = puVar17 + 1;
            *puVar17 = *puVar14 | *puVar4;
            lVar15 = lVar15 + -1;
          } while (lVar15 != 0);
        }
        uVar20 = (uint)((uVar10 & 0xffffffff) >> 3) & 0x1ffffff8;
        iVar5 = *(int *)((int)param_1 + 0x2a0) * (int)uVar10 * 8 + *(int *)((int)param_1 + 0x2ac);
        *(longlong *)(uVar20 + iVar5) = *(longlong *)(uVar20 + iVar5) - (1L << (uVar10 & 0x3f));
        uVar20 = *(int *)((int)param_1 + 0x29c) - 1;
        if ((uVar10 & 0xffffffff) == (ulonglong)uVar20) {
          uVar10 = 0xffffffffffffffff;
        }
        else {
          uVar10 = fn_82AC8910(*(undefined4 *)(uVar3 + 0x58),uVar10 + 1,
                               *(undefined4 *)((int)param_1 + 0x2a0));
        }
      } while ((uVar10 & 0xffffffff) <= (ulonglong)uVar20);
    }
    for (uVar20 = *(uint *)(uVar3 + 0x14); ((uVar20 & 1) == 0 && (uVar20 != 0));
        uVar20 = *(uint *)((uVar20 & 0xfffffffe) + 0x28)) {
      if ((*(uint *)(uVar20 + 8) & 0x3f80) == 0x3800) {
        uVar1 = *(ushort *)(uVar20 + 0x12);
        for (uVar16 = *(uint *)(uVar3 + 0x14); ((uVar16 & 1) == 0 && (uVar16 != 0));
            uVar16 = *(uint *)((uVar16 & 0xfffffffe) + 0x28)) {
          if (((*(uint *)(uVar16 + 8) & 0x3f80) == 0x3800) &&
             (uVar2 = *(ushort *)(uVar16 + 0x12), uVar1 != uVar2)) {
            uVar18 = uVar2 >> 3 & 0x1ffffff8;
            iVar5 = *(int *)((int)param_1 + 0x2a0) * (uint)uVar1 * 8 +
                    *(int *)((int)param_1 + 0x2ac);
            uVar19 = uVar1 >> 3 & 0x1ffffff8;
            *(ulonglong *)(uVar18 + iVar5) = 1L << (uVar2 & 0x3f) | *(ulonglong *)(uVar18 + iVar5);
            iVar5 = *(int *)((int)param_1 + 0x2a0) * (uint)uVar2 * 8 +
                    *(int *)((int)param_1 + 0x2ac);
            *(ulonglong *)(uVar19 + iVar5) = 1L << (uVar1 & 0x3f) | *(ulonglong *)(uVar19 + iVar5);
          }
        }
      }
    }
    if ((*(uint *)(uVar3 + 0x1c) & 1) == 0) {
      uVar20 = -(uint)((*(uint *)(uVar3 + 0x1c) & 1) == 0) & *(uint *)(uVar3 + 0x1c);
      iVar5 = uVar3 + 0x18;
    }
    else {
      uVar20 = -(uint)((*(uint *)(uVar3 + 0x24) & 1) == 0) & *(uint *)(uVar3 + 0x24);
      iVar5 = uVar3 + 0x20;
    }
    while (uVar20 != 0) {
      do {
        if ((*(uint *)(uVar20 + 8) >> 0x17 & 1) != 0) {
          uVar16 = *(uint *)(uVar20 + 0x10) & 0xffff;
          uVar19 = uVar16 + (*(uint *)(uVar20 + 0x10) >> 0x10 & 7);
          uVar18 = uVar16;
          while (uVar18 < uVar19) {
            uVar11 = fn_82ADD198(param_1,uVar18);
            uVar18 = uVar18 + 1;
            if (uVar18 < uVar19) {
              uVar8 = uVar11 >> 3 & 0x1ffffff8;
              uVar21 = uVar18;
              do {
                uVar12 = fn_82ADD198(param_1,uVar21);
                uVar9 = uVar12 >> 3 & 0x1ffffff8;
                uVar21 = uVar21 + 1;
                iVar6 = *(int *)((int)param_1 + 0x2a0) * uVar11 * 8 + *(int *)((int)param_1 + 0x2ac)
                ;
                *(ulonglong *)(uVar9 + iVar6) =
                     1L << ((longlong)(int)uVar12 & 0x3fU) | *(ulonglong *)(uVar9 + iVar6);
                iVar6 = *(int *)((int)param_1 + 0x2a0) * uVar12 * 8 + *(int *)((int)param_1 + 0x2ac)
                ;
                *(ulonglong *)(iVar6 + uVar8) =
                     *(ulonglong *)(iVar6 + uVar8) | 1L << ((longlong)(int)uVar11 & 0x3fU);
              } while (uVar21 < uVar19);
            }
          }
          for (uVar18 = *(uint *)(uVar3 + 0x14); ((uVar18 & 1) == 0 && (uVar18 != 0));
              uVar18 = *(uint *)((uVar18 & 0xfffffffe) + 0x28)) {
            if (((*(uint *)(uVar18 + 8) & 0x3f80) == 0x3800) && (uVar18 != uVar20)) {
              for (iVar6 = *(int *)(uVar18 + 4); iVar6 != 0; iVar6 = *(int *)(iVar6 + 8)) {
                uVar11 = *(uint *)(iVar6 + 0x10);
                if ((((uVar11 != 0) && (*(uint *)(uVar11 + 0x1c) == uVar3)) && (uVar11 != uVar20))
                   && (cVar13 = fn_82B8B280(uVar11,uVar20,0,1,param_1), cVar13 != '\0')) {
                  uVar11 = fn_82ADD198(param_1,(uint)*(ushort *)(uVar18 + 0x12));
                  if (uVar16 < uVar19) {
                    uVar8 = uVar11 >> 3 & 0x1ffffff8;
                    uVar21 = uVar16;
                    do {
                      uVar12 = fn_82ADD198(param_1,uVar21);
                      uVar9 = uVar12 >> 3 & 0x1ffffff8;
                      uVar21 = uVar21 + 1;
                      iVar7 = *(int *)((int)param_1 + 0x2a0) * uVar12 * 8 +
                              *(int *)((int)param_1 + 0x2ac);
                      *(ulonglong *)(uVar8 + iVar7) =
                           1L << ((longlong)(int)uVar11 & 0x3fU) | *(ulonglong *)(uVar8 + iVar7);
                      iVar7 = *(int *)((int)param_1 + 0x2a0) * uVar11 * 8 +
                              *(int *)((int)param_1 + 0x2ac);
                      *(ulonglong *)(uVar9 + iVar7) =
                           1L << ((longlong)(int)uVar12 & 0x3fU) | *(ulonglong *)(uVar9 + iVar7);
                    } while (uVar21 < uVar19);
                  }
                }
              }
            }
          }
        }
        uVar20 = *(uint *)((uVar20 & 0xfffffffe) + 0x28);
      } while (((uVar20 & 1) == 0) && (uVar20 != 0));
      if ((iVar5 == uVar3 + 0x20) ||
         (uVar20 = *(uint *)(uVar3 + 0x24), iVar5 = uVar3 + 0x20, (uVar20 & 1) != 0)) break;
    }
    uVar3 = *(uint *)((uVar3 & 0xfffffffe) + 4);
  } while( true );
}
