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

extern void fn_829EB3F8();
extern int fn_829EB7E8();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

longlong fn_829EBB98(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar5;
  longlong lVar4;
  uint uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  uint in_stack_ffffff08;
  uint in_stack_ffffff0c;
  
  if ((((*(int *)((int)param_3 + 0x10) == 0) || (*(int *)((int)param_3 + 0x14) == 0)) ||
      (*(int *)(param_2 + 0x10) == 0)) || (*(int *)(param_2 + 0x14) == 0)) {
    lVar3 = -0x7ff8ffa9;
  }
  else {
    lVar3 = fn_829EB7E8(param_1,param_3,param_2);
    if (-1 < lVar3) {
      lVar9 = 0;
      iVar1 = (*(int *)((int)param_1 + 0xec) - *(int *)((int)param_1 + 0xe8)) / 0xc;
      iVar7 = *(int *)((int)param_1 + 0x1c) -
              (*(int *)((int)param_1 + 0x124) - *(int *)((int)param_1 + 0x120)) / 0xc;
      if (0 < *(int *)((int)param_1 + 0x18)) {
        do {
          iVar2 = (int)lVar9;
          iVar5 = *(int *)((int)param_1 + 0x18) - iVar2;
          iVar8 = *(int *)(*(int *)((int)param_1 + 0x14c) + 0x10);
          if (iVar5 <= iVar8) {
            iVar8 = iVar5;
          }
          *(undefined4 *)((int)param_1 + 0x148) = 0;
          *(undefined4 *)((int)param_1 + 0x13c) = 0;
          *(undefined4 *)((int)param_1 + 0x134) = 0;
          if (iVar2 < (*(int *)((int)param_1 + 0x68) - *(int *)((int)param_1 + 100)) / 0xc) {
            *(int *)((int)param_1 + 0x130) = iVar2;
            iVar5 = (*(int *)((int)param_1 + 0x68) - *(int *)((int)param_1 + 100)) / 0xc - iVar2;
            if (iVar8 <= iVar5) {
              iVar5 = iVar8;
            }
            *(int *)((int)param_1 + 0x134) = iVar5;
          }
          if (((*(int *)((int)param_1 + 0x68) - *(int *)((int)param_1 + 100)) / 0xc < iVar8 + iVar2)
             && (iVar2 < *(int *)((int)param_1 + 0x18) -
                         (*(int *)((int)param_1 + 0xa0) - *(int *)((int)param_1 + 0x9c)) / 0xc)) {
            *(undefined4 *)((int)param_1 + 0x138) = *(undefined4 *)((int)param_1 + 0x74);
            *(undefined4 *)((int)param_1 + 0x140) = *(undefined4 *)((int)param_1 + 0x78);
            iVar5 = (*(int *)((int)param_1 + 0x68) - *(int *)((int)param_1 + 100)) / 0xc;
            if (iVar5 < iVar2) {
              lVar4 = lVar9 - iVar5;
              do {
                uVar6 = *(int *)((int)param_1 + 0x140) + 1;
                *(uint *)((int)param_1 + 0x140) = uVar6;
                if ((uint)((*(int *)((int)param_1 + 0x88) - *(int *)((int)param_1 + 0x84)) / 0xc) <=
                    uVar6) {
                  *(undefined4 *)((int)param_1 + 0x140) = 0;
                  *(int *)((int)param_1 + 0x138) =
                       *(int *)((int)param_1 + 0x138) + *(int *)((int)param_1 + 0x7c);
                }
                lVar4 = lVar4 + -1;
              } while (lVar4 != 0);
            }
          }
          iVar5 = *(int *)((int)param_1 + 0x18) -
                  (*(int *)((int)param_1 + 0xa0) - *(int *)((int)param_1 + 0x9c)) / 0xc;
          if (iVar5 <= iVar8 + iVar2) {
            if (iVar5 < iVar2) {
              *(int *)((int)param_1 + 0x148) = iVar8;
              *(int *)((int)param_1 + 0x144) = iVar2 - iVar5;
            }
            else {
              *(undefined4 *)((int)param_1 + 0x144) = 0;
              *(int *)((int)param_1 + 0x148) = (iVar8 - iVar5) + iVar2;
            }
          }
          uVar6 = 0;
          *(int *)((int)param_1 + 0x13c) =
               (iVar8 - *(int *)((int)param_1 + 0x148)) - *(int *)((int)param_1 + 0x134);
          if (*(int *)((int)param_1 + 0x158) - *(int *)((int)param_1 + 0x154) >> 2 != 0) {
            iVar5 = 0;
            do {
              uVar6 = uVar6 + 1;
              *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0x154)) = 0xffffffff;
              *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0x174)) = 0;
              iVar5 = iVar5 + 4;
            } while (uVar6 < (uint)(*(int *)((int)param_1 + 0x158) - *(int *)((int)param_1 + 0x154)
                                   >> 2));
          }
          fn_829EB3F8(param_1,param_3,iVar2,iVar8,0,iVar1,param_2,(void *)((int)param_1 + 0xe0),
                      in_stack_ffffff08,in_stack_ffffff0c);
          fn_829EB3F8(param_1,param_3,iVar2,iVar8,iVar1,iVar7 - iVar1,param_2,
                      (void *)((int)param_1 + 0x100),in_stack_ffffff08,in_stack_ffffff0c);
          fn_829EB3F8(param_1,param_3,iVar2,iVar8,iVar7,*(int *)((int)param_1 + 0x1c) - iVar7,
                      param_2,(void *)((int)param_1 + 0x118),in_stack_ffffff08,in_stack_ffffff0c);
          lVar9 = (ulonglong)*(uint *)(*(int *)((int)param_1 + 0x14c) + 0x10) + lVar9;
        } while ((int)lVar9 < *(int *)((int)param_1 + 0x18));
      }
    }
  }
  return lVar3;
}
