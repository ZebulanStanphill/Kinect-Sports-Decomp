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

extern int fn_822C3FA8();
extern int fn_82317AB0();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_22 */

undefined8 fn_82317BC0(int param_1,int param_2,ulonglong param_3,undefined8 *param_4)

{
  float fVar1;
  undefined4 *puVar2;
  int in_r0;
  int iVar4;
  ulonglong uVar3;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined4 in_register_000104d0;
  undefined4 in_register_000104d4;
  undefined4 in_register_000104d8;
  undefined4 in_vr77;
  undefined1 in_stack_fffffee8 [16];
  int iStack_c4;
  int aiStack_c0 [7];
  uint uStack_a4;
  int aiStack_a0 [7];
  int iStack_84;
  int aiStack_80 [10];
  
  if ((param_3 & 0xffffffff) == 0) {
    puVar2 = (undefined4 *)(in_r0 + (int)param_4 & 0xfffffff0);
    *puVar2 = in_register_000104d0;
    puVar2[1] = in_register_000104d4;
    puVar2[2] = in_register_000104d8;
    puVar2[3] = in_vr77;
    *(undefined4 *)(param_4 + 2) = 0;
    *(undefined4 *)((int)param_4 + 0x14) = 0;
    *(undefined4 *)(param_4 + 3) = 0xffffffff;
    *(undefined4 *)((int)param_4 + 0x1c) = 0;
    return 0;
  }
  uVar9 = 0;
  uVar11 = 0;
  if ((param_3 & 0xffffffff) != 0) {
    puVar10 = &uStack_a4;
    uVar3 = param_3;
    do {
      iVar4 = fn_822C3FA8(*(void **)(param_1 + 0xc),*(void **)(param_1 + 0x1c),0.3,(int)uVar3,
                          in_stack_fffffee8);
      if (iVar4 == 0) {
        puVar10 = puVar10 + 1;
        *puVar10 = uVar11;
        uVar9 = uVar9 + 1;
      }
      uVar11 = uVar11 + 1;
    } while ((ulonglong)uVar11 < (param_3 & 0xffffffff));
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x1ec) == 0) {
    uVar3 = fn_82317AB0(param_1,param_2,param_3,aiStack_c0,7);
  }
  else {
    uVar3 = param_3;
    if ((param_3 & 0xffffffff) != 0) {
      piVar5 = &iStack_c4;
      uVar12 = param_3;
      iVar4 = 0;
      do {
        piVar5 = piVar5 + 1;
        *piVar5 = iVar4;
        uVar12 = uVar12 - 1;
        iVar4 = iVar4 + 1;
      } while (uVar12 != 0);
    }
  }
  iVar4 = 0;
  if ((uVar3 & 0xffffffff) != 0) {
    piVar6 = aiStack_c0;
    piVar5 = &iStack_84;
    uVar12 = uVar3;
    do {
      uVar11 = 0;
      if (uVar9 != 0) {
        piVar8 = aiStack_a0;
        do {
          if (*piVar6 == *piVar8) {
            piVar5 = piVar5 + 1;
            *piVar5 = *piVar6;
            iVar4 = iVar4 + 1;
            break;
          }
          uVar11 = uVar11 + 1;
          piVar8 = piVar8 + 1;
        } while (uVar11 < uVar9);
      }
      piVar6 = piVar6 + 1;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    if (iVar4 != 0) {
      lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
      iVar4 = aiStack_80
              [(int)(((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) * (float)(longlong)iVar4)
              ];
      goto LAB_82317e84;
    }
  }
  lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
  uVar11 = lbl_83265A28 & 0x7fffff;
  if (uVar9 == 0) {
    if ((uVar3 & 0xffffffff) == 0) {
      iVar4 = (int)(((float)(uVar11 | 0x3f800000) - 1.0) * (float)(longlong)(int)param_3);
      goto LAB_82317e84;
    }
    piVar5 = aiStack_c0;
    fVar1 = ((float)(uVar11 | 0x3f800000) - 1.0) * (float)(longlong)(int)uVar3;
  }
  else {
    piVar5 = aiStack_a0;
    fVar1 = ((float)(uVar11 | 0x3f800000) - 1.0) * (float)(longlong)(int)uVar9;
  }
  iVar4 = piVar5[(int)fVar1];
LAB_82317e84:
  iVar7 = iVar4 * 0x20 + param_2;
  *param_4 = *(undefined8 *)(iVar4 * 0x20 + param_2);
  param_4[1] = *(undefined8 *)(iVar7 + 8);
  param_4[2] = *(undefined8 *)(iVar7 + 0x10);
  param_4[3] = *(undefined8 *)(iVar7 + 0x18);
  return 1;
}
