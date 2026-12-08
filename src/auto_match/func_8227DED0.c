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

extern unsigned int DAT_832659d4;
extern int LZCOUNT();
extern int _push_back___vector_UElement_82628520__V__allocator_UElement_82628520___std___std__QAAXABUElement_82628520___Z();
extern int fn_8227DE10();
extern void fn_8227E950();
extern void fn_8227EA48();
extern void fn_8227EB10();
extern int fn_8227EBB0();
extern int fn_8227EC78();
extern void fn_8227F500();
extern void fn_8227F7B8();
extern int memmove();

/* WARNING: Inlined function: __savegprlr_22 */
/* WARNING: Removing unreachable block (ram,0x8227e1ec) */

void fn_8227DED0(undefined8 param_1,int *param_2,ulonglong param_3)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  
  if (param_2[0xe] != 0) {
    return;
  }
  if (DAT_832659d4 != '\0') {
    return;
  }
  if (param_2[0xf] != 0) {
    (**(code **)(*param_2 + 4))();
    param_2[0xf] = 0;
  }
  if ((param_3 & 0xffffffff) != 0) {
    (**(code **)(*param_2 + 0x14))(param_1,param_2,param_3);
  }
  piVar11 = param_2 + 7;
  iVar4 = param_2[8] - param_2[7] >> 3;
  pvVar5 = (void *)param_3;
  if (iVar4 != 0) {
    uVar10 = 0;
    if (iVar4 != 0) {
      iVar4 = 0;
      do {
        piVar12 = (int *)(*piVar11 + iVar4);
        uVar8 = *(uint *)(*piVar11 + iVar4);
        if (uVar8 == 0) {
          _push_back___vector_UElement_82628520__V__allocator_UElement_82628520___std___std__QAAXABUElement_82628520___Z
                    (param_2 + 3,piVar12 + 1);
        }
        else if (uVar8 == 1) {
          piVar13 = (int *)param_2[3];
          iVar7 = 0;
          if (piVar13 != (int *)param_2[4]) {
            do {
              iVar2 = *piVar13;
              if (*(int *)(iVar2 + 0x14) == piVar12[1]) {
                if (param_2[0xb] == iVar7) {
                  param_2[0xb] = -1;
                }
                else {
                  fn_8227E950(param_2,(void *)0x0,-1);
                }
                memmove(piVar13,piVar13 + 1,(param_2[4] - (int)(piVar13 + 1) >> 2) << 2);
                param_2[4] = param_2[4] + -4;
                fn_8227DE10(iVar2);
                break;
              }
              piVar13 = piVar13 + 1;
              iVar7 = iVar7 + 1;
            } while (piVar13 != (int *)param_2[4]);
          }
        }
        else if (uVar8 < 4) {
          uVar6 = 0;
          uVar3 = param_2[4] - param_2[3] >> 2;
          if (uVar3 != 0) {
            iVar7 = 0;
            do {
              iVar2 = *(int *)(param_2[3] + iVar7);
              if (*(int *)(iVar2 + 0x14) == piVar12[1]) {
                if ((uVar8 == 3) && (param_2[0xb] == uVar6)) {
                  fn_8227E950(param_2,pvVar5,-1);
                }
                uVar8 = *(uint *)(iVar2 + 0x6c);
                if (*piVar12 == 2) {
                  if (((~(ulonglong)uVar8 & 0xffffffff) >> 1 & 1) == 0) {
                    uVar8 = uVar8 & 0xfffffffd;
LAB_8227e0d8:
                    *(uint *)(iVar2 + 0x6c) = uVar8;
                  }
                }
                else if (((~(ulonglong)uVar8 & 0xffffffff) >> 1 & 1) != 0) {
                  uVar8 = uVar8 | 2;
                  goto LAB_8227e0d8;
                }
                if ((((~(ulonglong)*(uint *)(iVar2 + 0x6c) & 0xffffffff) >> 1 & 1) == 0) ||
                   (uVar9 = 1, (~(ulonglong)*(uint *)(iVar2 + 0x6c) & 1) == 0)) {
                  uVar9 = 0;
                }
                *(undefined4 *)(*(int *)(iVar2 + 0x70) + 0x34) = uVar9;
                break;
              }
              uVar6 = uVar6 + 1;
              iVar7 = iVar7 + 4;
            } while (uVar6 < uVar3);
          }
        }
        else if (uVar8 < 6) {
          uVar6 = 0;
          uVar3 = param_2[4] - param_2[3] >> 2;
          if (uVar3 != 0) {
            iVar7 = 0;
            do {
              pvVar1 = *(void **)(param_2[3] + iVar7);
              if (*(int *)((int)pvVar1 + 0x14) == piVar12[1]) {
                if ((uVar8 == 5) && (param_2[0xb] == uVar6)) {
                  fn_8227E950(param_2,pvVar5,-1);
                }
                fn_8227F7B8(pvVar1,(uint)LZCOUNT(*piVar12 + -4) >> 5);
                break;
              }
              uVar6 = uVar6 + 1;
              iVar7 = iVar7 + 4;
            } while (uVar6 < uVar3);
          }
        }
        uVar10 = uVar10 + 1;
        iVar4 = iVar4 + 8;
      } while (uVar10 < (uint)(param_2[8] - *piVar11 >> 3));
    }
    iVar4 = *piVar11;
    if (iVar4 != param_2[8]) {
      for (iVar7 = iVar4; iVar7 != param_2[8]; iVar7 = iVar7 + 8) {
      }
      param_2[8] = iVar4;
    }
  }
  iVar4 = param_2[0x13];
  if (iVar4 == 0) {
    return;
  }
  if (iVar4 == 1) {
    iVar4 = fn_8227EBB0(param_2);
    if (param_2[0xb] == iVar4) {
      param_2[0x11] = 1;
LAB_8227e29c:
      iVar4 = -1;
    }
  }
  else {
    if (iVar4 != 2) {
      if (iVar4 == 3) {
        fn_8227EA48(param_2);
      }
      goto LAB_8227e2d4;
    }
    iVar4 = fn_8227EC78(param_2);
    if (param_2[0xb] == iVar4) {
      param_2[0x10] = 1;
      goto LAB_8227e29c;
    }
  }
  fn_8227E950(param_2,pvVar5,iVar4);
  if (param_2[0xb] != -1) {
    fn_8227F500(*(int *)(param_2[0xb] * 4 + param_2[3]));
    fn_8227EB10(param_2,100);
  }
LAB_8227e2d4:
  param_2[0x13] = 0;
  return;
}
