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

extern unsigned int DAT_8207f670;
extern void fn_8263C620();
extern void fn_8263C7D8();
extern unsigned int lbl_8207F5E8;
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_82A0DAE0(int param_1,uint param_2,ulonglong param_3,uint param_4,ulonglong param_5,
                     uint param_6,ulonglong param_7,ulonglong param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  longlong lVar6;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iStack00000014;
  uint in_stack_00000054;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined1 auStack_a8 [4];
  int iStack_a4;
  
  uVar7 = (uint)param_5;
  uStack_b4 = (uint)param_3;
  uVar11 = param_3;
  uStack_bc = uStack_b4;
  if ((int)uVar7 <= (int)uStack_b4) {
    uVar11 = param_5 & 0xffffffff;
    uStack_bc = uVar7;
  }
  if ((int)uStack_b4 <= (int)uVar7) {
    uStack_b4 = uVar7;
  }
  uStack_b8 = param_4;
  if ((int)param_4 <= (int)param_6) {
    uStack_b8 = param_6;
  }
  param_3 = param_7 - param_3;
  param_5 = param_5 - param_7;
  uVar13 = (uStack_b8 - param_8) + 1;
  if (((0 < (longlong)param_3) && (0 < (int)param_5)) && (0 < (int)uVar13)) {
    iStack00000014 = param_1;
    fn_8263C7D8(param_1,0,auStack_a8,(void *)0x0,0x10);
    trapWord(6,param_3,0);
    trapWord(6,param_5,0);
    trapWord(6,uVar13,0);
    uVar15 = 0;
    uVar14 = 0;
    uVar7 = 0;
    if ((param_8 & 0xffffffff) <= (ulonglong)uStack_b8) {
      lVar8 = (param_8 + (param_8 & 0x3fffffff) * 4 & 0x3ffffff) * 0x40 +
              (ulonglong)in_stack_00000054;
      do {
        uVar5 = uVar7 >> 0x18;
        lVar6 = 0x800000;
        uVar7 = uVar7 + (int)(0xa000000 / (uVar13 & 0xffffffff));
        iVar12 = uVar5 * 0xd;
        uVar5 = (uint)param_8;
        iVar2 = (int)lVar8;
        if ((uVar11 & 0xffffffff) <= (param_7 & 0xffffffff)) {
          lVar9 = (param_7 - uVar11) + 1;
          do {
            uVar3 = (uint)uVar11;
            uVar1 = ((uVar3 & 7) + ((uint)((param_8 & 0xffffffff) << 2) & 0x18)) * 2;
            uVar1 = ((uVar3 >> 5) +
                    ((int)((param_8 & 0xffffffff) >> 5) +
                    ((uint)((param_8 & 0xffffffff) >> 3) & 0x1ffffffc)) * 2) * 0x100 +
                    ((uVar1 & 0xfffffff0) + (uVar5 & 1) * 8) * 2 + (uVar1 & 0xf) +
                    (uVar5 & 8) * 0x10;
            iVar4 = ((uint)((ulonglong)lVar6 >> 0x18) & 0xff) + iVar12;
            lVar6 = lVar6 + 0x6000000 / (param_3 & 0xffffffff);
            uVar15 = (byte)(&DAT_8207f670)[iVar4] + uVar15;
            uVar10 = -(ulonglong)
                      ((-(uint)(param_2 ==
                               (*(ushort *)
                                 ((((uVar1 & 0xfffffe00) + (uVar5 & 0x10) * 0x10) * 2 +
                                  (uVar1 & 0x1c0)) * 4 +
                                  ((uint)(((uVar11 & 0xfffffff8) + (param_8 & 0x7ffffffb) * 2 &
                                          0xffffffff) << 3) & 0xc0) + (uVar1 & 0x3f) + iStack_a4) &
                               3)) & param_2) == (byte)(&lbl_8207F5E8)[iVar4] * param_2) &
                     (ulonglong)(byte)(&DAT_8207f670)[iVar4];
            uVar14 = uVar10 + uVar14;
            *(byte *)(iVar2 + uVar3) = ((int)uVar10 == 0) + 1U | *(byte *)(iVar2 + uVar3);
            uVar11 = uVar11 + 1;
            lVar9 = lVar9 + -1;
          } while (lVar9 != 0);
          uVar11 = (ulonglong)uStack_bc;
        }
        lVar6 = 0x6800000;
        if ((param_7 & 0xffffffff) <= (ulonglong)uStack_b4) {
          lVar9 = (uStack_b4 - param_7) + 1;
          uVar11 = param_7;
          do {
            uVar3 = (uint)uVar11;
            uVar1 = ((uVar3 & 7) + ((uint)((param_8 & 0xffffffff) << 2) & 0x18)) * 2;
            uVar1 = ((uVar3 >> 5) +
                    ((int)((param_8 & 0xffffffff) >> 5) +
                    ((uint)((param_8 & 0xffffffff) >> 3) & 0x1ffffffc)) * 2) * 0x100 +
                    ((uVar1 & 0xfffffff0) + (uVar5 & 1) * 8) * 2 + (uVar1 & 0xf) +
                    (uVar5 & 8) * 0x10;
            iVar4 = ((uint)((ulonglong)lVar6 >> 0x18) & 0xff) + iVar12;
            lVar6 = lVar6 + 0x6000000 / (param_5 & 0xffffffff);
            uVar15 = (byte)(&DAT_8207f670)[iVar4] + uVar15;
            uVar10 = -(ulonglong)
                      ((-(uint)(param_2 ==
                               (*(ushort *)
                                 ((((uVar1 & 0xfffffe00) + (uVar5 & 0x10) * 0x10) * 2 +
                                  (uVar1 & 0x1c0)) * 4 +
                                  ((uint)(((uVar11 & 0xfffffff8) + (param_8 & 0x7ffffffb) * 2 &
                                          0xffffffff) << 3) & 0xc0) + (uVar1 & 0x3f) + iStack_a4) &
                               3)) & param_2) == (byte)(&lbl_8207F5E8)[iVar4] * param_2) &
                     (ulonglong)(byte)(&DAT_8207f670)[iVar4];
            uVar14 = uVar10 + uVar14;
            *(byte *)(iVar2 + uVar3) = ((int)uVar10 == 0) + 1U | *(byte *)(iVar2 + uVar3);
            uVar11 = uVar11 + 1;
            lVar9 = lVar9 + -1;
          } while (lVar9 != 0);
          uVar11 = (ulonglong)uStack_bc;
        }
        param_8 = param_8 + 1;
        lVar8 = lVar8 + 0x140;
        param_1 = iStack00000014;
      } while ((param_8 & 0xffffffff) <= (ulonglong)uStack_b8);
    }
    fn_8263C620(param_1);
    if ((uVar15 & 0xffffffff) == 0) {
      uVar15 = 1;
    }
    uVar11 = ((uVar14 & 0xffffff) * 0x100 - uVar14 & 0xffffffff) / (uVar15 & 0xffffffff);
    trapWord(6,uVar15,0);
    *(char *)(param_2 + in_stack_00000054 + 0x12c02) = (char)uVar11;
    return uVar11 & 0xff;
  }
  return 0;
}
