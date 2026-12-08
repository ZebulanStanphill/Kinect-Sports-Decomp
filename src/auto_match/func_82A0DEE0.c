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

ulonglong fn_82A0DEE0(int param_1,ulonglong param_2,ulonglong param_3,uint param_4,ulonglong param_5
                     ,uint param_6,ulonglong param_7,ulonglong param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iStack00000014;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  undefined1 auStack_a8 [4];
  int iStack_a4;
  
  uVar5 = (uint)param_5;
  uStack_b8 = (uint)param_3;
  uVar8 = param_3;
  uStack_c0 = uStack_b8;
  if ((int)uVar5 <= (int)uStack_b8) {
    uVar8 = param_5 & 0xffffffff;
    uStack_c0 = uVar5;
  }
  if ((int)uStack_b8 <= (int)uVar5) {
    uStack_b8 = uVar5;
  }
  uStack_bc = param_4;
  if ((int)param_4 <= (int)param_6) {
    uStack_bc = param_6;
  }
  param_3 = param_7 - param_3;
  param_5 = param_5 - param_7;
  uVar10 = (uStack_bc - param_8) + 1;
  if (((0 < (longlong)param_3) && (0 < (int)param_5)) && (0 < (int)uVar10)) {
    iStack00000014 = param_1;
    fn_8263C7D8(param_1,0,auStack_a8,(void *)0x0,0x10);
    trapWord(6,param_3,0);
    trapWord(6,param_5,0);
    trapWord(6,uVar10,0);
    uVar12 = 0;
    uVar11 = 0;
    uVar5 = 0;
    if ((param_8 & 0xffffffff) <= (ulonglong)uStack_bc) {
      do {
        uVar3 = uVar5 >> 0x18;
        lVar6 = 0x800000;
        uVar5 = uVar5 + (int)(0xa000000 / (uVar10 & 0xffffffff));
        iVar9 = uVar3 * 0xd;
        uVar3 = (uint)param_8;
        if ((uVar8 & 0xffffffff) <= (param_7 & 0xffffffff)) {
          lVar7 = (param_7 - uVar8) + 1;
          do {
            uVar1 = (((uint)uVar8 & 7) + ((uint)((param_8 & 0xffffffff) << 2) & 0x18)) * 2;
            uVar4 = uVar8 & 0xfffffff8;
            uVar1 = (((uint)uVar8 >> 5) +
                    ((int)((param_8 & 0xffffffff) >> 5) +
                    ((uint)((param_8 & 0xffffffff) >> 3) & 0x1ffffffc)) * 2) * 0x100 +
                    ((uVar1 & 0xfffffff0) + (uVar3 & 1) * 8) * 2 + (uVar1 & 0xf) +
                    (uVar3 & 8) * 0x10;
            iVar2 = ((uint)((ulonglong)lVar6 >> 0x18) & 0xff) + iVar9;
            lVar6 = lVar6 + 0x6000000 / (param_3 & 0xffffffff);
            uVar8 = uVar8 + 1;
            uVar12 = (byte)(&DAT_8207f670)[iVar2] + uVar12;
            uVar11 = (-(ulonglong)
                       ((-(ulonglong)
                          (param_2 ==
                          ((ulonglong)
                           *(ushort *)
                            ((((uVar1 & 0xfffffe00) + (uVar3 & 0x10) * 0x10) * 2 + (uVar1 & 0x1c0))
                             * 4 + ((uint)((uVar4 + (param_8 & 0x7ffffffb) * 2 & 0xffffffff) << 3) &
                                   0xc0) + (uVar1 & 0x3f) + iStack_a4) & 3)) & param_2) ==
                       (longlong)(int)(uint)(byte)(&lbl_8207F5E8)[iVar2] * (longlong)(int)param_2) &
                     (ulonglong)(byte)(&DAT_8207f670)[iVar2]) + uVar11;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
          uVar8 = (ulonglong)uStack_c0;
        }
        lVar6 = 0x6800000;
        if ((param_7 & 0xffffffff) <= (ulonglong)uStack_b8) {
          lVar7 = (uStack_b8 - param_7) + 1;
          uVar8 = param_7;
          do {
            uVar1 = (((uint)uVar8 & 7) + ((uint)((param_8 & 0xffffffff) << 2) & 0x18)) * 2;
            uVar4 = uVar8 & 0xfffffff8;
            uVar1 = (((uint)uVar8 >> 5) +
                    ((int)((param_8 & 0xffffffff) >> 5) +
                    ((uint)((param_8 & 0xffffffff) >> 3) & 0x1ffffffc)) * 2) * 0x100 +
                    ((uVar1 & 0xfffffff0) + (uVar3 & 1) * 8) * 2 + (uVar1 & 0xf) +
                    (uVar3 & 8) * 0x10;
            iVar2 = ((uint)((ulonglong)lVar6 >> 0x18) & 0xff) + iVar9;
            lVar6 = lVar6 + 0x6000000 / (param_5 & 0xffffffff);
            uVar8 = uVar8 + 1;
            uVar12 = (byte)(&DAT_8207f670)[iVar2] + uVar12;
            uVar11 = (-(ulonglong)
                       ((-(ulonglong)
                          (param_2 ==
                          ((ulonglong)
                           *(ushort *)
                            ((((uVar1 & 0xfffffe00) + (uVar3 & 0x10) * 0x10) * 2 + (uVar1 & 0x1c0))
                             * 4 + ((uint)((uVar4 + (param_8 & 0x7ffffffb) * 2 & 0xffffffff) << 3) &
                                   0xc0) + (uVar1 & 0x3f) + iStack_a4) & 3)) & param_2) ==
                       (longlong)(int)(uint)(byte)(&lbl_8207F5E8)[iVar2] * (longlong)(int)param_2) &
                     (ulonglong)(byte)(&DAT_8207f670)[iVar2]) + uVar11;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
          uVar8 = (ulonglong)uStack_c0;
        }
        param_8 = param_8 + 1;
        param_1 = iStack00000014;
      } while ((param_8 & 0xffffffff) <= (ulonglong)uStack_bc);
    }
    fn_8263C620(param_1);
    if ((uVar12 & 0xffffffff) == 0) {
      uVar12 = 1;
    }
    trapWord(6,uVar12,0);
    return ((uVar11 & 0xffffff) * 0x100 - uVar11 & 0xffffffff) / (uVar12 & 0xffffffff) & 0xff;
  }
  return 0;
}
