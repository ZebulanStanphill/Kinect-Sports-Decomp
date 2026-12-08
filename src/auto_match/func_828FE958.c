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
extern void fn_828FA8D8();
extern int fn_828FDE70();
extern int fn_829348F0();
extern void fn_82935220();
extern unsigned int fn_82935240();
extern void fn_82935258();
extern int fn_829352D0();
extern void fn_829355B0();
extern int fn_82F65FE0();
extern int memmove();
extern int memset();

/* WARNING: Inlined function: __savegprlr_23 */

longlong fn_828FE958(undefined4 *param_1)

{
  unsigned int stack0x00000000 = 0;

  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 auStack_80 [24];
  ulonglong uStack_68;
  ulonglong uStack_60;
  undefined4 uStack_58;
  
  uVar1 = ZEXT48(&stack0x00000000);
  lVar11 = 0;
  fn_82935220(auStack_80,0x464e4946);
  iVar3 = param_1[0x1f];
  lVar8 = 0;
  lVar9 = 0;
  uVar5 = (ulonglong)*(uint *)(iVar3 + 0xac) + (ulonglong)*(uint *)(iVar3 + 0xa8) +
          (ulonglong)*(uint *)(iVar3 + 0xa4) + (ulonglong)*(uint *)(iVar3 + 0xa0) +
          (ulonglong)*(uint *)(iVar3 + 0x9c);
  if (uVar5 != 0) {
    lVar8 = (uVar5 & 0x3fffffff) << 2;
    fn_8265C940((int)lVar8,0x24810000);
    if (lVar8 != 0) {
      piVar4 = (int *)param_1[0x1f];
      uVar5 = 0;
      lVar9 = 7;
      do {
        iVar3 = *piVar4;
        if (iVar3 != 0) {
          lVar11 = (uVar5 & 0x3fffffff) * 4 + lVar8 + -4;
          do {
            lVar11 = lVar11 + 4;
            *(int *)lVar11 = iVar3;
            uVar5 = uVar5 + 1;
            iVar3 = *(int *)(iVar3 + 0x20);
          } while (iVar3 != 0);
        }
        piVar4 = piVar4 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      lVar9 = 0;
      piVar4 = (int *)(param_1[0x1f] + 0x70);
      uVar5 = (ulonglong)*(uint *)(param_1[0x1f] + 0xac);
      lVar11 = 7;
      do {
        iVar3 = *piVar4;
        if (iVar3 != 0) {
          lVar6 = (lVar9 + uVar5 & 0x3fffffff) * 4 + lVar8 + -4;
          do {
            lVar6 = lVar6 + 4;
            *(int *)lVar6 = iVar3;
            lVar9 = lVar9 + 1;
            iVar3 = *(int *)(iVar3 + 0x20);
          } while (iVar3 != 0);
        }
        piVar4 = piVar4 + 1;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
      lVar9 = 0;
      piVar4 = (int *)(param_1[0x1f] + 0x1c);
      lVar6 = 7;
      lVar11 = *(uint *)(param_1[0x1f] + 0xa8) + uVar5;
      do {
        iVar3 = *piVar4;
        if (iVar3 != 0) {
          lVar7 = (lVar9 + lVar11 & 0x3fffffffU) * 4 + lVar8 + -4;
          do {
            lVar7 = lVar7 + 4;
            *(int *)lVar7 = iVar3;
            lVar9 = lVar9 + 1;
            iVar3 = *(int *)(iVar3 + 0x20);
          } while (iVar3 != 0);
        }
        piVar4 = piVar4 + 1;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      lVar9 = 0;
      piVar4 = (int *)(param_1[0x1f] + 0x38);
      lVar6 = 7;
      lVar11 = (ulonglong)*(uint *)(param_1[0x1f] + 0x9c) + lVar11;
      do {
        iVar3 = *piVar4;
        if (iVar3 != 0) {
          lVar7 = (lVar9 + lVar11 & 0x3fffffffU) * 4 + lVar8 + -4;
          do {
            lVar7 = lVar7 + 4;
            *(int *)lVar7 = iVar3;
            lVar9 = lVar9 + 1;
            iVar3 = *(int *)(iVar3 + 0x20);
          } while (iVar3 != 0);
        }
        piVar4 = piVar4 + 1;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      lVar9 = 0;
      piVar4 = (int *)(param_1[0x1f] + 0x54);
      lVar6 = 7;
      lVar11 = (ulonglong)*(uint *)(param_1[0x1f] + 0xa0) + lVar11;
      do {
        iVar3 = *piVar4;
        if (iVar3 != 0) {
          lVar7 = (lVar9 + lVar11 & 0x3fffffffU) * 4 + lVar8 + -4;
          do {
            lVar7 = lVar7 + 4;
            *(int *)lVar7 = iVar3;
            lVar9 = lVar9 + 1;
            iVar3 = *(int *)(iVar3 + 0x20);
          } while (iVar3 != 0);
        }
        piVar4 = piVar4 + 1;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      uVar5 = (ulonglong)*(uint *)(param_1[0x1f] + 0xa4) + lVar11;
      fn_82F65FE0(lVar8,uVar5,4,0xffffffff828fc870);
      lVar6 = uVar5 * 0x14;
      lVar9 = lVar6;
      fn_8265C940((int)lVar6,0x24810000);
      if (lVar9 != 0) {
        uStack_58 = 0;
        uStack_68 = uVar5 & 0xffffffff;
        uStack_60 = (ulonglong)(uint)param_1[0xf] | 4;
        lVar11 = fn_829352D0(uVar1 - 0x80,uVar1 - 0x70,0x1c,1,0,3);
        if (-1 < lVar11) {
          memset(lVar9,0,lVar6);
          lVar11 = fn_829352D0(uVar1 - 0x80,lVar9,lVar6,1,uVar1 - 0x60,2);
          if (-1 < lVar11) {
            uVar10 = 0;
            lVar6 = lVar9;
            lVar7 = lVar8;
            if ((uVar5 & 0xffffffff) != 0) {
              do {
                lVar11 = fn_829348F0(param_1[0x20],uVar1 - 0x80,lVar6,*(undefined4 *)*(int *)lVar7,
                                     ((undefined4 *)*(int *)lVar7)[1],*(undefined4 *)param_1[0x17]);
                if (lVar11 < 0) goto LAB_828fed54;
                uVar10 = uVar10 + 1;
                lVar6 = lVar6 + 0x14;
                lVar7 = lVar7 + 4;
              } while ((uVar10 & 0xffffffff) < (uVar5 & 0xffffffff));
            }
            lVar11 = fn_829352D0(uVar1 - 0x80,0xffffffff8202cc4c,0xffffffffffffffff,5,uVar1 - 0x6c,1
                                );
            if (-1 < lVar11) {
              uVar2 = fn_82935240(auStack_80);
              if (uVar2 < 0x8001) {
                iVar3 = fn_828FDE70(param_1,uVar2);
                lVar11 = (longlong)iVar3;
                if (-1 < lVar11) {
                  memmove(((ulonglong)(uVar2 + 1) & 0x3fffffff) * 4 + (ulonglong)(uint)param_1[0x17]
                          ,(ulonglong)(uint)param_1[0x17] + 4,
                          ((ulonglong)(uint)param_1[0x18] - 1 & 0x3fffffff) << 2);
                  lVar11 = uVar1 - 0x80;
                  fn_829355B0();
                  if (-1 < lVar11) {
                    iVar3 = param_1[0x18];
                    lVar11 = 0;
                    param_1[0x18] = iVar3 + uVar2;
                    param_1[0x1b] = param_1[0x1b] + uVar2;
                    param_1[0x1a] = iVar3 + uVar2;
                  }
                }
              }
              else {
                fn_828FA8D8(*param_1,param_1 + 4,0x7ef,0xffffffff8202cc20);
                lVar11 = -0x7fffbffb;
              }
            }
          }
        }
        goto LAB_828fed54;
      }
    }
    lVar11 = -0x7ff8fff2;
  }
LAB_828fed54:
  fn_8265C990((int)lVar8,0x24810000);
  fn_8265C990((int)lVar9,0x24810000);
  fn_82935258((int)auStack_80);
  return lVar11;
}
