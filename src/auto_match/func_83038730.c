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

extern unsigned __int64 fn_82FEFC98();
extern unsigned __int64 fn_82FEFCC8();
extern unsigned char fn_8302C6A8();
extern float fn_8302CA88();
extern int fn_8302DD08();
extern void fn_83032B08();
extern void fn_83032BE0();
extern void fn_83032D88();
extern int fn_83033C70();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_83038730(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  void *pvVar6;
  uchar uVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  float fVar11;
  undefined2 auStack_40 [2];
  undefined1 auStack_3c [12];
  
  fn_82FEFC98();
  if (((*(byte *)(param_1 + 0x1e4) & 0x20) == 0) && (iVar1 = *(int *)(param_1 + 0x188), iVar1 != 0))
  {
    if (*(int *)(iVar1 + 8) != *(int *)(iVar1 + 4)) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x188) + 8);
        piVar9 = (int *)(iVar1 + -0x14);
        if (*(int *)(iVar1 + -8) == 0) {
          piVar5 = (int *)fn_8302DD08(*piVar9,*(undefined4 *)(param_1 + 0x70),auStack_40,auStack_3c,
                                      iVar1 + -0x10,iVar1 + -0xc);
          iVar1 = *(int *)(param_1 + 0x18c);
          if (piVar5 != (int *)0x0) {
            *(undefined2 *)((iVar1 + 199) * 2 + param_1) = auStack_40[0];
            *(int *)(param_1 + 0x1dc) = piVar5[3];
            uVar7 = fn_8302C6A8(*piVar9);
            uVar8 = (int)(char)uVar7 << 0x1c | *(uint *)(param_1 + 0x1e0) & 0xfffffff;
            iVar1 = (int)uVar8 >> 0x1c;
            *(uint *)(param_1 + 0x1e0) = uVar8;
            if ((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) || (iVar1 == 5)) {
              fVar11 = fn_8302CA88((void *)*piVar9,*(uint *)(param_1 + 0x70));
              *(float *)(param_1 + 0x1d8) = fVar11;
            }
            else {
              *(undefined4 *)(param_1 + 0x1d8) = 0;
            }
            *(byte *)(param_1 + 0x1e4) = *(byte *)(param_1 + 0x1e4) | 0x20;
            (**(code **)(*piVar5 + 8))(piVar5);
            fn_82FEFCC8();
            return;
          }
          *(int *)(param_1 + 0x18c) = iVar1 + -1;
          while (iVar1 != 1) {
            uVar8 = *(int *)(param_1 + 0x18c) - 1;
            if (uVar8 < 0x20) {
              bVar10 = (1 << (uVar8 & 0x3f) & *(uint *)(param_1 + 0x1d0)) != 0;
            }
            else {
              bVar10 = false;
            }
            if (bVar10) break;
            iVar1 = *(int *)(param_1 + 0x18c);
            *(int *)(param_1 + 0x18c) = iVar1 + -1;
          }
          iVar1 = *(int *)(param_1 + 0x188);
          fn_83032BE0((void *)(*(int *)(iVar1 + 8) + -0x14));
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -0x14;
        }
        else {
          if (param_2 != '\0') {
            iVar2 = *(int *)(*(int *)(iVar1 + -4) + 8);
            iVar3 = *(int *)(iVar2 + -8);
            while (iVar3 != 0) {
              iVar2 = *(int *)(*(int *)(iVar2 + -4) + 8);
              iVar3 = *(int *)(iVar2 + -8);
            }
            uVar7 = fn_8302C6A8(*(int *)(iVar2 + -0x14));
            if (uVar7 != '\x05') goto LAB_83038930;
          }
          pvVar6 = (void *)fn_83033C70(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
          if (pvVar6 != (void *)0x0) {
            fn_83032B08(pvVar6);
          }
          iVar1 = *(int *)(param_1 + 0x188);
          fn_83032BE0((void *)(*(int *)(iVar1 + 8) + -0x14));
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -0x14;
          if (pvVar6 == (void *)0x0) break;
          fn_83032B08(pvVar6);
          pvVar4 = *(void **)(param_1 + 0x188);
          *(void **)(param_1 + 0x188) = pvVar6;
          if (pvVar4 != (void *)0x0) {
            fn_83032D88(pvVar4);
          }
          fn_83032D88(pvVar6);
        }
      } while (*(int *)(*(int *)(param_1 + 0x188) + 8) != *(int *)(*(int *)(param_1 + 0x188) + 4));
    }
    pvVar6 = *(void **)(param_1 + 0x188);
    *(undefined4 *)(param_1 + 0x188) = 0;
    if (pvVar6 != (void *)0x0) {
      fn_83032D88(pvVar6);
    }
  }
  *(byte *)(param_1 + 0x1e4) = *(byte *)(param_1 + 0x1e4) | 0x20;
LAB_83038930:
  fn_82FEFCC8();
  return;
}
