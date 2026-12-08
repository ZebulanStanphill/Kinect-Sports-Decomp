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

extern void fn_82A6E1C0();
extern void fn_82A6E290();
extern int fn_82C2C918();
extern void fn_82C2CA28();
extern int fn_82C314C8();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82C2CAC0(void *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  short *psVar4;
  uint uVar5;
  ulonglong uVar6;
  short sVar7;
  int iVar8;
  short sVar10;
  uint uVar9;
  short sVar11;
  int iVar13;
  int iVar14;
  ulonglong uVar12;
  double dVar15;
  double dVar16;
  
  if (*(int *)((int)param_1 + 0xb0) == 1) {
    if (0 < *(short *)((int)param_1 + 0x244)) {
      iVar8 = 0;
      iVar14 = 0;
      do {
        sVar7 = (short)iVar8 + 1;
        iVar8 = (int)sVar7;
        psVar4 = (short *)(iVar14 + *(int *)((int)param_1 + 0x248));
        iVar14 = iVar8 << 1;
        iVar13 = *psVar4 * 0x6f0 + *(int *)((int)param_1 + 0x140);
        uVar1 = *(undefined2 *)
                 (*(short *)(iVar13 + 0x72) * 2 + *(int *)(*(int *)(iVar13 + 0x1a8) + 8));
        *(undefined2 *)(iVar13 + 0x7c) = uVar1;
        *(undefined2 *)(iVar13 + 0x76) = uVar1;
      } while (sVar7 < *(short *)((int)param_1 + 0x244));
      return 0;
    }
  }
  else if (*(int *)((int)param_1 + 0xb0) == 0) {
    if (0 < *(short *)((int)param_1 + 0x244)) {
      iVar8 = 0;
      iVar14 = 0;
      dVar15 = 0.5;
      dVar16 = 2.0;
      do {
        iVar13 = *(short *)(iVar14 + *(int *)((int)param_1 + 0x248)) * 0x6f0 +
                 *(int *)((int)param_1 + 0x140);
        psVar4 = *(short **)(iVar13 + 0x1a8);
        iVar14 = *(short *)(iVar13 + 0x72) * 2;
        sVar7 = *(short *)(iVar14 + *(int *)(psVar4 + 4));
        *(short *)(iVar13 + 0x7c) = sVar7;
        *(undefined2 *)(iVar13 + 0x7a) = *(undefined2 *)(iVar14 + *(int *)(psVar4 + 4) + -2);
        *(undefined2 *)(iVar13 + 0x7e) = *(undefined2 *)(iVar14 + *(int *)(psVar4 + 4) + 2);
        if (*psVar4 < 2) {
          sVar10 = 0;
          uVar3 = **(undefined4 **)((int)param_1 + 0x154);
          *(undefined4 *)((int)param_1 + 0x134) = *(undefined4 *)((int)param_1 + 0x158);
          *(undefined4 *)((int)param_1 + 0x130) = uVar3;
          *(undefined4 *)((int)param_1 + 0x138) = **(undefined4 **)((int)param_1 + 0x160);
        }
        else {
          uVar2 = *(uint *)((int)param_1 + 0x100);
          uVar12 = (ulonglong)sVar7;
          uVar9 = 0;
          sVar10 = 0;
          trapWord(6,uVar12,0);
          trapWord(5,uVar12 & ~((((ulonglong)uVar2 & 0x7fffffff) << 1 | (ulonglong)(uVar2 >> 0x1f))
                               - 1),0xffff);
          if (1 < (uint)((int)uVar2 / (int)sVar7)) {
            trapWord(6,uVar12,0);
            trapWord(5,uVar12 & ~((((ulonglong)uVar2 & 0x7fffffff) << 1 | (ulonglong)(uVar2 >> 0x1f)
                                  ) - 1),0xffff);
            do {
              uVar9 = uVar9 + 1;
              sVar10 = (short)uVar9;
            } while (1 < (uint)((int)uVar2 / (int)sVar7) >> (uVar9 & 0x3f));
          }
          if (*(int *)((int)param_1 + 0xf4) <= (int)sVar10) {
            return 0xffffffff80040002;
          }
          if (0 < sVar10) {
            sVar11 = 0;
            do {
              sVar11 = sVar11 + 1;
            } while (sVar11 < sVar10);
          }
          *(undefined4 *)((int)param_1 + 0x130) =
               *(undefined4 *)(*(int *)((int)param_1 + 0x154) + sVar10 * 4);
          *(int *)((int)param_1 + 0x134) = sVar10 * 0x74 + *(int *)((int)param_1 + 0x158);
          *(undefined4 *)((int)param_1 + 0x138) =
               *(undefined4 *)(*(int *)((int)param_1 + 0x160) + sVar10 * 4);
        }
        uVar2 = *(uint *)((int)param_1 + 0x100);
        uVar6 = (ulonglong)uVar2;
        uVar5 = *(int *)((int)param_1 + 0x110) * (int)sVar7;
        uVar9 = *(int *)((int)param_1 + 0x114) * (int)sVar7;
        *(int *)((int)param_1 + 0x108) = (int)uVar5 / (int)uVar2;
        *(int *)((int)param_1 + 0x10c) = (int)uVar9 / (int)uVar2;
        *(short *)(iVar13 + 0x76) = sVar7;
        uVar12 = (((ulonglong)uVar9 & 0x7fffffff) << 1 | (ulonglong)(uVar9 >> 0x1f)) - 1;
        trapWord(6,uVar6,0);
        trapWord(6,uVar6,0);
        trapWord(5,uVar6 & ~((((ulonglong)uVar5 & 0x7fffffff) << 1 | (ulonglong)(uVar5 >> 0x1f)) - 1
                            ),0xffff);
        trapWord(5,uVar6 & ~uVar12,0xffff);
        *(int *)(iVar13 + 0x24) = *(int *)((int)param_1 + 0x10c) - *(int *)((int)param_1 + 0x108);
        if (*(int *)((int)param_1 + 0x28) == 1) {
          iVar14 = (int)((double)((float)((double)(*(float *)((int)param_1 + 0x18c) *
                                                  (float)(longlong)(int)sVar7) * dVar16) /
                                 (float)(longlong)*(int *)((int)param_1 + 0x50)) + dVar15);
          *(int *)((int)param_1 + 0x194) = iVar14;
          if (*(short *)(iVar13 + 0x76) < iVar14) {
            *(int *)((int)param_1 + 0x194) = (int)*(short *)(iVar13 + 0x76);
          }
          *(undefined4 *)((int)param_1 + 400) =
               *(undefined4 *)(sVar10 * 4 + *(int *)((int)param_1 + 0x19c));
        }
        fn_82C2C918(param_1,iVar13,uVar12);
        if (iVar8 == 0) {
          fn_82C2CA28((int)param_1,*(short *)(iVar13 + 0x78));
        }
        fn_82A6E1C0(param_1,1,*(short *)(iVar13 + 0x7a),*(short *)(iVar13 + 0x7c),
                    (void *)(iVar13 + 0x80),(void *)(iVar13 + 0x82));
        fn_82A6E290(param_1,1,*(short *)(iVar13 + 0x7c),*(short *)(iVar13 + 0x7e),
                    *(int *)(iVar13 + 0x8c),(void *)(iVar13 + 0x84),(void *)(iVar13 + 0x86));
        iVar8 = (int)(short)((short)iVar8 + 1);
        iVar14 = iVar8 << 1;
      } while (iVar8 < *(short *)((int)param_1 + 0x244));
    }
    fn_82C314C8(param_1);
  }
  return 0;
}
