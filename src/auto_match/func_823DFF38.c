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

extern int ABS();
extern unsigned int DAT_82194cff;
extern int fn_823E0308();
extern void fn_823E1410();
extern unsigned int lbl_82196750;
extern unsigned int lbl_83265A28;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_22 */

undefined8
fn_823DFF38(undefined8 param_1,int param_2,undefined8 param_3,ulonglong param_4,int param_5,
           int param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulonglong in_r0;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar12;
  longlong lVar11;
  int *piVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 in_register_000104d0;
  undefined4 in_register_000104d4;
  undefined4 in_register_000104d8;
  undefined4 in_vr77;
  undefined4 *in_stack_0000006c;
  int *apiStack_100 [8];
  undefined4 auStack_e0 [4];
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  
  uVar16 = 0;
  if (param_6 - 1U < 0xb) {
    in_r0 = (ulonglong)(byte)(&DAT_82194cff)[param_6];
    switch(param_6) {
    default:
      uVar16 = 0x7c;
      break;
    case 2:
    case 3:
      uVar16 = 0x42;
      break;
    case 4:
    case 9:
    case 10:
      break;
    case 5:
    case 6:
    case 0xb:
      uVar16 = 0x4c;
    }
  }
  iVar8 = (int)in_r0;
  uVar15 = 0;
  piVar13 = (int *)**(int **)(param_2 + 8);
  apiStack_100[0] = piVar13;
  if (piVar13 != *(int **)(param_2 + 8)) {
    do {
      if ((((-(ulonglong)(piVar13[0x28] != 0) & 2 | (ulonglong)(piVar13[0x27] != 0)) & param_4) != 0
          ) && (iVar8 = fn_823E0308(param_1,param_2,param_3,piVar13[3],param_5,param_6,
                                    -(ulonglong)(piVar13[0x28] != 0),param_8,uVar16), iVar8 != 0)) {
        uVar15 = uVar15 + 1;
      }
      fn_823E1410(apiStack_100);
      iVar8 = (int)in_r0;
      piVar13 = apiStack_100[0];
    } while (apiStack_100[0] != *(int **)(param_2 + 8));
    if ((uVar15 & 0xffffffff) != 0) {
      iVar10 = 0;
      iVar8 = 0;
      iVar9 = 0;
      iVar12 = 0;
      uVar17 = uVar15;
      do {
        iVar14 = iVar12 + *(int *)(param_2 + 0x14);
        iVar3 = *(int *)(*(int *)(param_5 + 0x114) + 0x48);
        fVar1 = *(float *)(iVar3 + 0x40);
        fVar4 = *(float *)(iVar14 + 0x58) - *(float *)(iVar14 + 0x5c);
        fVar2 = *(float *)(iVar3 + 0x44);
        fVar5 = fVar1 / fVar2;
        if (fVar4 <= fVar5) {
          fVar1 = fVar2 * fVar4 * fVar4 * 0.5;
        }
        else {
          fVar1 = (fVar4 - fVar5) * fVar1 + fVar5 * fVar5 * fVar2 * 0.5;
        }
        if (ABS(*(float *)(iVar12 + *(int *)(param_2 + 0x14) + 0x60)) <= fVar1) {
          iVar10 = iVar10 + 1;
          *(int *)(*(int *)(param_2 + 0x18) + iVar9) = iVar8;
          iVar9 = iVar9 + 4;
        }
        iVar8 = iVar8 + 1;
        iVar12 = iVar12 + 0x70;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
      iVar8 = 0;
      if (iVar10 == 0) {
        iVar9 = 1;
        if (1 < (uVar15 & 0xffffffff)) {
          lVar11 = uVar15 - 1;
          iVar10 = 0;
          iVar12 = 0x70;
          do {
            if (*(float *)(iVar12 + *(int *)(param_2 + 0x14) + 0x60) <
                *(float *)(iVar10 + *(int *)(param_2 + 0x14) + 0x60)) {
              iVar10 = iVar12;
              iVar8 = iVar9;
            }
            iVar9 = iVar9 + 1;
            iVar12 = iVar12 + 0x70;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
        }
      }
      else {
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        iVar8 = *(int *)((int)(((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) *
                              (float)(longlong)iVar10) * 4 + *(int *)(param_2 + 0x18));
      }
      iVar8 = iVar8 * 0x70;
      *in_stack_0000006c = *(undefined4 *)(iVar8 + *(int *)(param_2 + 0x14) + 0x50);
      in_stack_0000006c[0x18] = *(undefined4 *)(iVar8 + *(int *)(param_2 + 0x14) + 0x54);
      puVar6 = (undefined4 *)(iVar8 + *(int *)(param_2 + 0x14) & 0xfffffff0);
      uVar18 = puVar6[1];
      uVar19 = puVar6[2];
      uVar20 = puVar6[3];
      puVar7 = (undefined4 *)((uint)(in_stack_0000006c + 4) & 0xfffffff0);
      *puVar7 = *puVar6;
      puVar7[1] = uVar18;
      puVar7[2] = uVar19;
      puVar7[3] = uVar20;
      puVar6 = (undefined4 *)(iVar8 + *(int *)(param_2 + 0x14) + 0x10U & 0xfffffff0);
      uVar18 = puVar6[1];
      uVar19 = puVar6[2];
      uVar20 = puVar6[3];
      puVar7 = (undefined4 *)((uint)(in_stack_0000006c + 0xc) & 0xfffffff0);
      *puVar7 = *puVar6;
      puVar7[1] = uVar18;
      puVar7[2] = uVar19;
      puVar7[3] = uVar20;
      puVar6 = (undefined4 *)(iVar8 + *(int *)(param_2 + 0x14) + 0x20U & 0xfffffff0);
      uVar18 = puVar6[1];
      uVar19 = puVar6[2];
      uVar20 = puVar6[3];
      puVar7 = (undefined4 *)((uint)(in_stack_0000006c + 8) & 0xfffffff0);
      *puVar7 = *puVar6;
      puVar7[1] = uVar18;
      puVar7[2] = uVar19;
      puVar7[3] = uVar20;
      puVar6 = (undefined4 *)(iVar8 + *(int *)(param_2 + 0x14) + 0x30U & 0xfffffff0);
      uVar18 = puVar6[1];
      uVar19 = puVar6[2];
      uVar20 = puVar6[3];
      puVar7 = (undefined4 *)((uint)(in_stack_0000006c + 0x10) & 0xfffffff0);
      *puVar7 = *puVar6;
      puVar7[1] = uVar18;
      puVar7[2] = uVar19;
      puVar7[3] = uVar20;
      puVar6 = (undefined4 *)(iVar8 + *(int *)(param_2 + 0x14) + 0x40U & 0xfffffff0);
      uVar18 = puVar6[1];
      uVar19 = puVar6[2];
      uVar20 = puVar6[3];
      puVar7 = (undefined4 *)((uint)(in_stack_0000006c + 0x14) & 0xfffffff0);
      *puVar7 = *puVar6;
      puVar7[1] = uVar18;
      puVar7[2] = uVar19;
      puVar7[3] = uVar20;
      in_stack_0000006c[0x19] = *(undefined4 *)(iVar8 + *(int *)(param_2 + 0x14) + 0x58);
      in_stack_0000006c[0x1a] = *(undefined4 *)(iVar8 + *(int *)(param_2 + 0x14) + 0x5c);
      in_stack_0000006c[0x1b] = *(undefined4 *)(iVar8 + *(int *)(param_2 + 0x14) + 100);
      return 1;
    }
  }
  puVar6 = (undefined4 *)((uint)(&lbl_82196750 + iVar8) & 0xfffffff0);
  uVar18 = puVar6[1];
  uVar19 = puVar6[2];
  uVar20 = puVar6[3];
  auStack_e0[0] = 0;
  puVar7 = (undefined4 *)((uint)(auStack_d0 + iVar8) & 0xfffffff0);
  *puVar7 = *puVar6;
  puVar7[1] = uVar18;
  puVar7[2] = uVar19;
  puVar7[3] = uVar20;
  uStack_80 = 0;
  puVar6 = (undefined4 *)((uint)(auStack_90 + iVar8) & 0xfffffff0);
  *puVar6 = in_register_000104d0;
  puVar6[1] = in_register_000104d4;
  puVar6[2] = in_register_000104d8;
  puVar6[3] = in_vr77;
  uStack_7c = 0;
  memcpy(in_stack_0000006c,auStack_e0,0x70);
  return 0;
}
