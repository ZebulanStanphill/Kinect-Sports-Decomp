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

extern unsigned int DAT_821954d8;
extern int NAN();
extern void fn_822315A0();
extern int fn_822C72E0();
extern void fn_82330068();
extern int fn_82330618();
extern unsigned char fn_8288B760();
extern void fn_828AB870();
extern unsigned int lbl_83265A28;

void fn_8232FCB0(void *param_1)

{
  int *piVar1;
  void *pvVar2;
  float fVar3;
  float fVar4;
  uchar uVar6;
  int iVar5;
  char *pcVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  int *piVar11;
  
  piVar11 = *(int **)(*(int *)((int)param_1 + 0xc) + 0x168);
  if (*(int *)((int)param_1 + 0x28) == 0) {
    if (*(int *)((int)param_1 + 0x2c) != 0) {
      fn_82330068(param_1,1);
    }
  }
  else if (*(int *)((int)param_1 + 0x28) == 1) {
    if (*(int *)((int)param_1 + 0x14) == 0) {
      if ((((piVar11 != (int *)0x0) && (uVar6 = fn_8288B760((int)piVar11), uVar6 == '\0')) &&
          (*(int *)((int)param_1 + 0x38) == 0)) &&
         (iVar5 = piVar11[0x30], piVar11[0x30] = 0, iVar5 != 0)) {
        fn_822C72E0(*(void **)(*(int *)(*(int *)((int)param_1 + 0xc) + 0x114) + 0x20),"getup");
        *(undefined4 *)((int)param_1 + 0x38) = 1;
      }
    }
    else {
      fn_82330618();
      piVar1 = *(int **)((int)param_1 + 0x14);
      fVar3 = 1.0 - (float)(uint)(piVar1[1] - *piVar1 >> 3) / (float)(uint)piVar1[0x40];
      if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar3 < 0.0) << 2) | (uint)NAN(fVar3) << 2)) <
          0.0) {
        fVar3 = 0.0;
      }
      fVar4 = 1.0;
      if (*(float *)(&DAT_821954d8 +
                    ((uint)(byte)((fVar3 - 1.0 < 0.0) << 2) | (uint)NAN(fVar3 - 1.0) << 2)) < 0.0) {
        fVar4 = fVar3;
      }
      *(float *)(*(int *)((int)param_1 + 0xc) + 0x794) = fVar4;
      if (**(int **)((int)param_1 + 0x14) == (*(int **)((int)param_1 + 0x14))[1]) {
        if (piVar11 == (int *)0x0) {
          lVar9 = (longlong)lbl_83265A28 * 0x19660d + 0x3c6ef35f;
          lbl_83265A28 = (int)lVar9;
          if (lVar9 < 1) {
            pcVar7 = "getupquick";
          }
          else {
            pcVar7 = "getup";
          }
        }
        else {
          pcVar7 = "getup";
        }
        fn_822C72E0(*(void **)(*(int *)(*(int *)((int)param_1 + 0xc) + 0x114) + 0x20),pcVar7);
        pvVar2 = *(void **)((int)param_1 + 0x18);
        *(undefined4 *)((int)param_1 + 0x18) = 0;
        *(undefined4 *)((int)param_1 + 0x14) = 0;
        if (pvVar2 != (void *)0x0) {
          fn_822315A0(pvVar2);
        }
        if ((piVar11 != (int *)0x0) && (uVar6 = fn_8288B760((int)piVar11), uVar6 != '\0')) {
          iVar5 = (**(code **)(*piVar11 + 8))(piVar11);
          piVar11 = (int *)(iVar5 + 0x390);
          uVar10 = *(int *)(*(int *)(iVar5 + 0x3a8) + 0x60) + 1;
          iVar5 = (**(code **)(*piVar11 + 0x3c))(piVar11);
          uVar8 = iVar5 + 1;
          if (uVar10 <= uVar8) {
            uVar8 = uVar8 - uVar10;
          }
          fn_828AB870(piVar11,uVar8);
        }
      }
    }
  }
  return;
}
