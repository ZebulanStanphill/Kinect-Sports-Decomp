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

extern unsigned char fn_830007F8();
extern int fn_8302DD08();
extern void fn_83032BE0();
extern void fn_83032D88();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_830333C8(int param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uchar uVar5;
  int *piVar4;
  uint uVar6;
  void *pvVar7;
  bool bVar8;
  undefined2 auStack_50 [2];
  undefined1 auStack_4c [12];
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != *(int *)(iVar1 + 4)) {
      do {
        iVar1 = *(int *)(param_1 + 0x34);
        iVar2 = *(int *)(iVar1 + 8);
        if (*(int *)(iVar2 + -8) == 0) {
          uVar5 = fn_830007F8(*(void **)(iVar2 + -0x14),param_2);
          if (uVar5 == '\0') {
            piVar4 = (int *)fn_8302DD08(*(undefined4 *)(iVar2 + -0x14),param_3,auStack_50,auStack_4c
                                        ,iVar2 + -0x10,iVar2 + -0xc);
            if (piVar4 != (int *)0x0) {
              *(undefined2 *)((*(int *)(param_1 + 0x38) + 0x1d) * 2 + param_1) = auStack_50[0];
              *(int *)(param_1 + 0x10) = piVar4[3];
              (**(code **)(*piVar4 + 8))();
              return 0;
            }
            break;
          }
          iVar1 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar1 + -1;
          while (iVar1 != 1) {
            uVar6 = *(int *)(param_1 + 0x38) - 1;
            if (uVar6 < 0x20) {
              bVar8 = (1 << (uVar6 & 0x3f) & *(uint *)(param_1 + 0x7c)) != 0;
            }
            else {
              bVar8 = false;
            }
            if (bVar8) break;
            iVar1 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar1 + -1;
          }
          iVar1 = *(int *)(param_1 + 0x34);
          fn_83032BE0((void *)(*(int *)(iVar1 + 8) + -0x14));
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -0x14;
        }
        else {
          pvVar3 = *(void **)(iVar1 + 8);
          for (pvVar7 = *(void **)(iVar1 + 4); pvVar7 != pvVar3;
              pvVar7 = (void *)((int)pvVar7 + 0x14)) {
            fn_83032BE0(pvVar7);
          }
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
        }
      } while (*(int *)(*(int *)(param_1 + 0x34) + 8) != *(int *)(*(int *)(param_1 + 0x34) + 4));
    }
    pvVar7 = *(void **)(param_1 + 0x34);
    if (((*(int *)((int)pvVar7 + 8) - *(int *)((int)pvVar7 + 4)) / 0x14 == 0) &&
       (*(undefined4 *)(param_1 + 0x34) = 0, pvVar7 != (void *)0x0)) {
      fn_83032D88(pvVar7);
    }
  }
  return 1;
}
