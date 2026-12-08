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

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82C038C8();
extern int fn_82C12DD0();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_16 */

undefined8 fn_82C14C30(longlong *param_1,ulonglong param_2,ulonglong param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short *psVar4;
  int iVar7;
  ulonglong uVar5;
  int iVar8;
  ulonglong uVar6;
  longlong lVar9;
  uint uVar10;
  undefined1 *puVar11;
  longlong lVar12;
  undefined1 *puVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  ushort auStack_a0 [2];
  byte *pbStack_9c;
  ulonglong auStack_98 [2];
  
  lVar12 = (param_3 & 0xffffffff) + *param_1;
  pbStack_9c = (byte *)0x0;
  lVar9 = lVar12 + 0x18;
  uVar14 = ((param_2 & 0xffffffff) + lVar9) - 0x18;
  if (*(int *)(param_1 + 0x1d) != 0) {
    return 0;
  }
  uVar19 = lVar12 + 0x1a;
  if (uVar19 <= uVar14) {
    iVar7 = fn_82C038C8(param_1,lVar9,2,&pbStack_9c);
    if (iVar7 != 2) {
LAB_82c150ac:
      uVar15 = 3;
      goto LAB_82c150b0;
    }
    uVar10 = (uint)pbStack_9c[1] * 0x100 + (uint)*pbStack_9c;
    if (uVar10 == 0) {
      return 0;
    }
    uVar5 = 8;
    pbStack_9c = pbStack_9c + 2;
    fn_8265C940(8,0x248c8000);
    *(undefined2 **)(param_1 + 0x1d) = (undefined2 *)uVar5;
    if ((uVar5 & 0xffffffff) == 0) {
LAB_82c14cf0:
      uVar15 = 5;
      goto LAB_82c150b0;
    }
    *(undefined2 *)uVar5 = (short)uVar10;
    iVar7 = uVar10 * 0x14;
    iVar8 = iVar7;
    fn_8265C940(iVar7,0x248c8000);
    *(int *)(*(int *)(param_1 + 0x1d) + 4) = iVar8;
    if (*(int *)(*(int *)(param_1 + 0x1d) + 4) == 0) {
      uVar15 = 5;
      goto LAB_82c150b0;
    }
    memset(*(int *)(*(int *)(param_1 + 0x1d) + 4),0,iVar7);
    uVar20 = 0;
    iVar7 = *(int *)(*(int *)(param_1 + 0x1d) + 4);
    if (uVar10 == 0) {
      return 0;
    }
    while (uVar19 + 0xc <= uVar14) {
      iVar8 = fn_82C038C8(param_1,uVar19,0xc,&pbStack_9c);
      if (iVar8 != 0xc) goto LAB_82c150ac;
      iVar8 = uVar20 * 0x14 + iVar7;
      *(ushort *)(uVar20 * 0x14 + iVar7) = (ushort)pbStack_9c[1] * 0x100 + (ushort)*pbStack_9c;
      *(ushort *)(iVar8 + 2) = (ushort)pbStack_9c[3] * 0x100 + (ushort)pbStack_9c[2];
      *(ushort *)(iVar8 + 4) = (ushort)pbStack_9c[5] * 0x100 + (ushort)pbStack_9c[4];
      *(ushort *)(iVar8 + 6) = (ushort)pbStack_9c[7] * 0x100 + (ushort)pbStack_9c[6];
      *(uint *)(iVar8 + 8) =
           (((uint)pbStack_9c[0xb] * 0x100 + (uint)pbStack_9c[10]) * 0x100 + (uint)pbStack_9c[9]) *
           0x100 + (uint)pbStack_9c[8];
      pbStack_9c = pbStack_9c + 0xc;
      uVar5 = (ulonglong)*(ushort *)(iVar8 + 6) - 2;
      if ((uVar5 & 0xffffffff) < 4) {
        bVar1 = (int)uVar5 != 0;
        if ((ulonglong)*(ushort *)(iVar8 + 6) == 3 && bVar1) {
          bVar1 = *(int *)(iVar8 + 8) == 4;
        }
        else if (uVar5 == 2 && bVar1) {
          bVar1 = *(int *)(iVar8 + 8) == 8;
        }
        else {
          bVar1 = *(int *)(iVar8 + 8) == 2;
        }
        if (!bVar1) {
          *(undefined2 *)(iVar8 + 6) = 1;
        }
      }
      auStack_98[0] = uVar19 + 0xc;
      uVar15 = fn_82C12DD0(param_1,auStack_98,uVar14,iVar8 + 4,iVar8 + 0xc);
      uVar19 = auStack_98[0];
      if ((int)uVar15 != 0) goto LAB_82c150b0;
      if (*(short *)(iVar8 + 6) == 0) {
        uVar17 = 0;
        if (0xffff < *(uint *)(iVar8 + 8)) {
          uVar17 = *(uint *)(iVar8 + 8) - 0xffff;
          *(undefined4 *)(iVar8 + 8) = 0xffff;
        }
        auStack_a0[0] = (ushort)*(undefined4 *)(iVar8 + 8);
        uVar15 = fn_82C12DD0(param_1,auStack_98,uVar14,auStack_a0,(int *)(iVar8 + 0x10));
        *(uint *)(iVar8 + 8) = (uint)auStack_a0[0];
        if ((int)uVar15 != 0) goto LAB_82c150b0;
        uVar5 = (ulonglong)(auStack_a0[0] >> 1);
        uVar19 = uVar17 + auStack_98[0];
        if (uVar5 != 0) {
          puVar13 = (undefined1 *)(*(int *)(iVar8 + 0x10) + -1);
          do {
            uVar2 = puVar13[1];
            puVar13[1] = puVar13[2];
            puVar13 = puVar13 + 2;
            *puVar13 = uVar2;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      else {
        uVar5 = (ulonglong)*(uint *)(iVar8 + 8);
        if (uVar14 < uVar5 + auStack_98[0]) break;
        uVar18 = uVar5;
        fn_8265C940(*(uint *)(iVar8 + 8),0x248c8000);
        *(int *)(iVar8 + 0x10) = (int)uVar18;
        if ((uVar18 & 0xffffffff) == 0) goto LAB_82c14cf0;
        uVar18 = 0;
        if (uVar5 != 0) {
          do {
            uVar16 = uVar5 - uVar18;
            if (0x80 < (uVar16 & 0xffffffff)) {
              uVar16 = 0x80;
            }
            uVar6 = fn_82C038C8(param_1,(uVar18 & 0xffffffff) + uVar19,uVar16,&pbStack_9c);
            if ((uVar6 & 0xffffffff) != (uVar16 & 0xffffffff)) goto LAB_82c150ac;
            memcpy(uVar18 + *(uint *)(iVar8 + 0x10),pbStack_9c,uVar6);
            uVar18 = uVar18 + uVar6;
          } while ((uVar18 & 0xffffffff) < uVar5);
        }
        if ((uVar18 & 0xffffffff) != uVar5) goto LAB_82c150ac;
        uVar19 = (uVar18 & 0xffffffff) + uVar19;
        uVar5 = (ulonglong)*(ushort *)(iVar8 + 6) - 2;
        if ((uVar5 & 0xffffffff) < 4) {
          bVar1 = (int)uVar5 != 0;
          if ((ulonglong)*(ushort *)(iVar8 + 6) == 3 && bVar1) {
            puVar13 = *(undefined1 **)(iVar8 + 0x10);
            uVar2 = puVar13[3];
            uVar3 = puVar13[1];
            puVar13[3] = *puVar13;
            *puVar13 = uVar2;
            puVar13[1] = puVar13[2];
            puVar13[2] = uVar3;
          }
          else if (uVar5 == 2 && bVar1) {
            uVar17 = 0;
            puVar13 = (undefined1 *)(*(int *)(iVar8 + 0x10) + -1);
            puVar11 = (undefined1 *)(*(int *)(iVar8 + 0x10) + 8);
            do {
              uVar17 = uVar17 + 2;
              uVar2 = puVar13[1];
              puVar13 = puVar13 + 1;
              *puVar13 = puVar11[-1];
              puVar11 = puVar11 + -1;
              *puVar11 = uVar2;
            } while (uVar17 < 7);
          }
          else {
            puVar13 = *(undefined1 **)(iVar8 + 0x10);
            uVar2 = puVar13[1];
            puVar13[1] = *puVar13;
            *puVar13 = uVar2;
          }
        }
      }
      uVar20 = uVar20 + 1 & 0xffff;
      if (uVar10 <= uVar20) {
        return uVar15;
      }
    }
  }
  uVar15 = 6;
LAB_82c150b0:
  psVar4 = *(short **)(param_1 + 0x1d);
  if (psVar4 != (short *)0x0) {
    iVar7 = *(int *)(psVar4 + 2);
    if (iVar7 != 0) {
      if (*psVar4 != 0) {
        uVar10 = 0;
        do {
          iVar8 = uVar10 * 0x14 + iVar7;
          fn_8265C990(*(int *)(iVar8 + 0xc),0x248c8000);
          fn_8265C990(*(int *)(iVar8 + 0x10),0x248c8000);
          uVar10 = uVar10 + 1 & 0xffff;
        } while (uVar10 < **(ushort **)(param_1 + 0x1d));
      }
      fn_8265C990(*(int *)(*(int *)(param_1 + 0x1d) + 4),0x248c8000);
    }
    fn_8265C990(*(int *)(param_1 + 0x1d),0x248c8000);
    *(undefined4 *)(param_1 + 0x1d) = 0;
  }
  return uVar15;
}
