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
extern int fn_82A40BA8();
extern void fn_82A43318();
extern void fn_82A43A30();
extern void fn_82A484F8();
extern void fn_82A4F4E0();
extern int fn_82A57048();
extern long fn_82A578A8();
extern int fn_82C17460();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_21 */

int fn_82A46718(longlong param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int *piVar11;
  undefined4 *puVar12;
  ulonglong uVar10;
  void *in_stack_ffffff08;
  int in_stack_ffffff0c;
  int aiStack_a0 [4];
  int aiStack_90 [5];
  int iStack_7c;
  
  iVar1 = (int)param_1;
  iVar3 = 0;
  uVar9 = 0;
  uVar8 = (ulonglong)*(uint *)(iVar1 + 0x1f8) + (ulonglong)*(uint *)(iVar1 + 0x1e0);
  do {
    if (*(int *)(iVar1 + 0x1c4) == 0) {
      if (*(undefined4 **)(iVar1 + 0x288) == (undefined4 *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)**(undefined4 **)(iVar1 + 0x288);
      }
      if (piVar11 != (int *)0x0) {
        iVar3 = 0;
        if (piVar11[3] != 0) {
          iVar6 = 0;
          do {
            if ((uint)piVar11[3] < *(uint *)(iVar6 + piVar11[7])) break;
            iVar3 = iVar3 + 1;
            iVar6 = iVar6 + 4;
          } while (piVar11[3] != 0);
        }
        iVar6 = *(int *)(iVar1 + 0x1cc) * iVar3;
        *(int *)(iVar1 + 0x1c4) = piVar11[2] + iVar6;
        *(int *)(iVar1 + 0x1c8) = piVar11[1] - iVar6;
        iVar6 = piVar11[3];
        piVar11[3] = 0;
        if (iVar3 != 0) {
          iVar6 = iVar6 - *(int *)(piVar11[7] + iVar3 * 4 + -4);
        }
        uVar2 = param_1 + 0x1fc;
        fn_82A484F8((void *)uVar2,iVar6);
        if ((uVar2 & 0xffffffff) != 0) {
          iVar3 = piVar11[5];
          *(uint *)(iVar1 + 0x25c) = (uint)(iVar3 != 0);
          iVar6 = piVar11[4];
          if (iVar3 != 0) {
            iVar6 = -1;
          }
          uVar2 = param_1 + 0x224;
          fn_82A484F8((void *)uVar2,iVar6);
          if ((uVar2 & 0xffffffff) != 0) {
            iVar3 = 0;
            if ((*(int *)(iVar1 + 0x25c) != 0) || (uVar4 = 0, *piVar11 == 0x40)) {
              uVar4 = 1;
            }
            *(undefined4 *)(iVar1 + 0x1d0) = uVar4;
            *(uint *)(iVar1 + 0x264) = (uint)LZCOUNT(*piVar11 + -0x40) >> 5;
            if (*(int *)(iVar1 + 0x260) == 0) {
              fn_82A43318((void *)(iVar1 + 0x8c));
              *(undefined4 *)(iVar1 + 0x260) = 1;
            }
            goto LAB_82a46890;
          }
        }
        iVar3 = -0x7ff8fff2;
LAB_82a46b9c:
        if ((uVar9 & 0xffffffff) != 0) {
          aiStack_90[0] = 0;
          aiStack_90[1] = 0;
          aiStack_90[2] = 0x40;
          memset(aiStack_90 + 3,0,0x1c);
          if (*(int *)(iVar1 + 0x24c) != 0) {
            if (*(int *)(iVar1 + 0x2b8) != 0) {
              do {
                puVar5 = (uint *)fn_82A40BA8(param_1 + 0x298);
                if (puVar5 != (uint *)0x0) {
                  fn_82A43A30(iVar1 + 0x8c,(ulonglong)puVar5[6],*puVar5);
                  fn_82A4F4E0(puVar5);
                }
              } while (*(int *)(iVar1 + 0x2b8) != 0);
            }
            *(undefined4 *)(iVar1 + 0x24c) = 0;
          }
          iVar6 = (int)uVar9;
          aiStack_90[0] = *(int *)(iVar1 + 0x1f8) + *(int *)(iVar1 + 0x1e0);
          aiStack_90[3] = iVar6;
          iStack_7c = iVar6;
          iVar3 = (**(code **)(**(int **)(iVar1 + 0x90) + 0x1c))
                            (*(int **)(iVar1 + 0x90),aiStack_90,0xfffffffffffffffe);
          *(int *)(iVar1 + 0x1f8) = *(int *)(iVar1 + 0x1f8) + iVar6;
          *(ulonglong *)(iVar1 + 0x1f0) = (uVar9 & 0xffffffff) + *(longlong *)(iVar1 + 0x1f0);
        }
        return iVar3;
      }
    }
LAB_82a46890:
    uVar7 = *(uint *)(iVar1 + 0x1d8);
    puVar12 = (undefined4 *)(iVar1 + 0x1d8);
    if (uVar7 < 2) {
      if (*(int *)(iVar1 + 0x1c4) == 0) {
        if ((*(int *)(iVar1 + 0x290) == 0) && (param_2 = 0, *(int *)(iVar1 + 0x264) != 0)) {
          if (*(int *)(iVar1 + 0x2b8) != 0) {
            do {
              puVar5 = (uint *)fn_82A40BA8(param_1 + 0x298);
              if (puVar5 != (uint *)0x0) {
                fn_82A43A30(iVar1 + 0x8c,(ulonglong)puVar5[6],*puVar5);
                fn_82A4F4E0(puVar5);
              }
            } while (*(int *)(iVar1 + 0x2b8) != 0);
          }
          *(undefined4 *)(iVar1 + 0x254) = 0;
        }
      }
      else {
        fn_82C17460(*(void **)(iVar1 + 0x1d4));
        *puVar12 = 2;
        uVar4 = fn_82A40BA8(param_1 + 0x1fc);
        *(undefined4 *)(iVar1 + 0x250) = uVar4;
        uVar4 = fn_82A40BA8(param_1 + 0x224);
        *(undefined4 *)(iVar1 + 0x254) = uVar4;
      }
    }
    else if (uVar7 == 2) {
      iVar3 = fn_82A57048(*(void **)(iVar1 + 0x1d4),(void *)(iVar1 + 0x1dc),puVar12,(void *)0x0);
    }
    else if (uVar7 < 4) {
      aiStack_a0[0] = 0;
      iVar3 = fn_82A578A8(*(void **)(iVar1 + 0x1d4),*(int *)(iVar1 + 0x1dc),aiStack_a0,(int)uVar8,
                          *(int *)(iVar1 + 0x1dc),0,0,(int)puVar12,in_stack_ffffff08,
                          in_stack_ffffff0c);
      if (iVar3 < 0) goto LAB_82a46b9c;
      uVar2 = (ulonglong)*(uint *)(iVar1 + 0x250);
      uVar10 = ((longlong)*(int *)(iVar1 + 0x40) * (longlong)aiStack_a0[0] & 0x7fffffffU) * 2;
      if (uVar2 != 0) {
        if (uVar10 <= uVar2) {
          *(uint *)(iVar1 + 0x250) = *(uint *)(iVar1 + 0x250) - (int)uVar10;
          goto LAB_82a46b80;
        }
        memcpy(uVar8,uVar2 + uVar8,uVar10 - uVar2);
        uVar7 = *(uint *)(iVar1 + 0x250);
        *(undefined4 *)(iVar1 + 0x250) = 0;
        uVar10 = uVar10 - uVar7;
      }
      if ((uVar10 & 0xffffffff) != 0) {
        if ((uVar10 & 0xffffffff) < (ulonglong)*(uint *)(iVar1 + 0x254)) {
          *(uint *)(iVar1 + 0x254) = *(uint *)(iVar1 + 0x254) - (int)uVar10;
          uVar2 = uVar10;
        }
        else {
          if (*(int *)(iVar1 + 0x244) != 0) {
            do {
              uVar4 = fn_82A40BA8(param_1 + 0x1fc);
              *(undefined4 *)(iVar1 + 0x250) = uVar4;
              iVar6 = fn_82A40BA8(param_1 + 0x224);
              uVar7 = iVar6 + *(int *)(iVar1 + 0x254);
              *(uint *)(iVar1 + 0x254) = uVar7;
              if ((uVar10 & 0xffffffff) < (ulonglong)uVar7) break;
              *(int *)(iVar1 + 0x24c) = *(int *)(iVar1 + 0x24c) + 1;
            } while (*(int *)(iVar1 + 0x244) != 0);
          }
          uVar2 = (ulonglong)*(uint *)(iVar1 + 0x254);
          if ((uVar10 & 0xffffffff) < uVar2) {
            *(uint *)(iVar1 + 0x254) = *(uint *)(iVar1 + 0x254) - (int)uVar10;
            uVar2 = uVar10;
          }
          else {
            *(undefined4 *)(iVar1 + 0x254) = 0;
          }
          *(int *)(iVar1 + 0x24c) = *(int *)(iVar1 + 0x24c) + 1;
        }
        if ((uVar2 & 0xffffffff) != 0) {
          uVar8 = uVar2 + uVar8;
          uVar9 = uVar2 + uVar9;
          param_2 = param_2 - uVar2;
          if (((longlong)*(int *)(iVar1 + 600) * (longlong)*(int *)(iVar1 + 0x1e4) & 0xffffffffU) <=
              (uVar8 - *(uint *)(iVar1 + 0x1e0) & 0xffffffff)) {
            aiStack_90[0] = 0;
            aiStack_90[1] = 0;
            aiStack_90[2] = 0x40;
            memset(aiStack_90 + 3,0,0x1c);
            if (*(int *)(iVar1 + 0x24c) != 0) {
              if (*(int *)(iVar1 + 0x2b8) != 0) {
                do {
                  puVar5 = (uint *)fn_82A40BA8(param_1 + 0x298);
                  if (puVar5 != (uint *)0x0) {
                    fn_82A43A30(iVar1 + 0x8c,(ulonglong)puVar5[6],*puVar5);
                    fn_82A4F4E0(puVar5);
                  }
                } while (*(int *)(iVar1 + 0x2b8) != 0);
              }
              *(undefined4 *)(iVar1 + 0x24c) = 0;
            }
            aiStack_90[3] = (int)uVar9;
            aiStack_90[0] = *(int *)(iVar1 + 0x1f8) + *(int *)(iVar1 + 0x1e0);
            iStack_7c = aiStack_90[3];
            iVar3 = (**(code **)(**(int **)(iVar1 + 0x90) + 0x1c))
                              (*(int **)(iVar1 + 0x90),aiStack_90,0xfffffffffffffffe);
            uVar2 = uVar9 & 0xffffffff;
            uVar8 = (ulonglong)*(uint *)(iVar1 + 0x1e0);
            *(undefined4 *)(iVar1 + 0x1f8) = 0;
            uVar9 = 0;
            *(ulonglong *)(iVar1 + 0x1f0) = uVar2 + *(longlong *)(iVar1 + 0x1f0);
          }
        }
      }
    }
LAB_82a46b80:
    if ((iVar3 < 0) || ((int)param_2 < 1)) goto LAB_82a46b9c;
  } while( true );
}
