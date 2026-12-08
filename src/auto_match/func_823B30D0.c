#include "xdk/vectorintrinsics.h"

typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined3, uint3, int3, undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined5, undefined6, undefined7, undefined8, uint5, uint6, uint7, ulonglong, qword;
typedef __int64 longlong, int5, int6, int7;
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

extern int _push_back___vector_UElement_823116D8__V__allocator_UElement_823116D8___std___std__QAAXABUElement_823116D8___Z();
extern int _push_back___vector_UElement_82512E18__V__allocator_UElement_82512E18___std___std__QAAXABUElement_82512E18___Z();
extern void fn_822315A0();
extern int fn_823A9A98();
extern void fn_823ADF20();
extern int fn_823AE180();
extern int fn_823AF468();
extern void fn_823B0C20();
extern int fn_823B3BA8();
extern int fn_823F2E20();
extern float fn_8253FEF8();
extern __vector4 fn_82573200();
extern int fn_82573310();
extern int fn_82F622E0();

/* WARNING: Inlined function: __savegprlr_21 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_823B30D0(int param_1,int *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined8 in_r0;
  undefined8 uVar5;
  undefined8 *puVar7;
  int iVar8;
  ulonglong uVar6;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  float fVar29;
  undefined1 in_stack_fffffb28 [16];
  undefined1 in_stack_fffffb38 [16];
  undefined4 uStack_480;
  float fStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_470;
  float fStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_460;
  float fStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_450;
  float fStack_44c;
  undefined4 uStack_448;
  undefined1 auStack_440 [8];
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [4];
  void *pvStack_41c;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined1 auStack_3d0 [16];
  float fStack_3c0;
  undefined8 auStack_3b0 [2];
  undefined4 uStack_3a0;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [260];
  int iStack_27c;
  int iStack_274;
  int iStack_26c;
  float fStack_250;
  int iStack_204;
  int iStack_200;
  int iStack_1f0;
  
  if (*(int *)(param_1 + 700) == 0) {
    piVar12 = (int *)(param_1 + 0x2b4);
    if (*(int *)(param_1 + 0x2b4) == 0) {
      uVar5 = fn_823A9A98(auStack_420);
      fn_823F2E20(piVar12,uVar5);
      if (pvStack_41c != (void *)0x0) {
        fn_822315A0(pvStack_41c);
      }
    }
    if (param_2 == (int *)0x0) {
      fn_823AF468(auStack_390,param_1);
      fn_823B0C20(auStack_390,0);
      puVar13 = (undefined4 *)((uint)(auStack_380 + (int)in_r0) & 0xfffffff0);
      uVar21 = puVar13[1];
      uVar22 = puVar13[2];
      uVar23 = puVar13[3];
      puVar2 = (undefined4 *)((uint)(auStack_440 + (int)in_r0) & 0xfffffff0);
      *puVar2 = *puVar13;
      puVar2[1] = uVar21;
      puVar2[2] = uVar22;
      puVar2[3] = uVar23;
      uStack_430 = CONCAT44(fStack_250,(*((unsigned int *)(&(uStack_430)) + 1)));
      _push_back___vector_UElement_823116D8__V__allocator_UElement_823116D8___std___std__QAAXABUElement_823116D8___Z
                (*(undefined4 *)*piVar12,auStack_440);
LAB_823b3190:
      do {
        fn_823AE180(0x3f91111120000000,auStack_390);
        puVar13 = (undefined4 *)((uint)(auStack_380 + (int)in_r0) & 0xfffffff0);
        uVar21 = puVar13[1];
        uVar22 = puVar13[2];
        uVar23 = puVar13[3];
        puVar2 = (undefined4 *)((uint)(auStack_440 + (int)in_r0) & 0xfffffff0);
        *puVar2 = *puVar13;
        puVar2[1] = uVar21;
        puVar2[2] = uVar22;
        puVar2[3] = uVar23;
        dVar19 = (double)fStack_250;
        uStack_430 = CONCAT44(fStack_250,(*((unsigned int *)(&(uStack_430)) + 1)));
        _push_back___vector_UElement_823116D8__V__allocator_UElement_823116D8___std___std__QAAXABUElement_823116D8___Z
                  (*(undefined4 *)*piVar12,auStack_440);
        iVar8 = iStack_26c;
        if (iStack_274 == 0) {
          if (iStack_27c == 0) {
            if (iStack_26c == 0) {
              if ((iStack_1f0 == 0) || ((iStack_204 == 0 && (iStack_200 == 0)))) goto LAB_823b3190;
              fStack_47c = (float)dVar19;
              uStack_478 = 0;
              puVar13 = &uStack_480;
              uStack_480 = 2;
            }
            else {
              fStack_44c = (float)dVar19;
              uStack_450 = 1;
              uStack_448 = 0;
              puVar13 = &uStack_450;
            }
          }
          else {
            fStack_45c = (float)dVar19;
            uStack_460 = 0;
            uStack_458 = 0;
            puVar13 = &uStack_460;
          }
        }
        else {
          fStack_46c = (float)dVar19;
          uStack_468 = 0;
          puVar13 = &uStack_470;
          uStack_470 = 3;
        }
        _push_back___vector_UElement_82512E18__V__allocator_UElement_82512E18___std___std__QAAXABUElement_82512E18___Z
                  (*(undefined4 *)(*piVar12 + 8),puVar13);
      } while (iVar8 == 0);
      fn_823ADF20((int)auStack_390);
    }
    else {
      piVar11 = *(int **)(*param_2 + 8);
      dVar19 = 0.0;
      puVar13 = (undefined4 *)(param_1 + 0x10U & 0xfffffff0);
      uVar21 = puVar13[1];
      uVar22 = puVar13[2];
      uVar23 = puVar13[3];
      uVar14 = 0;
      uStack_3a0 = 0;
      puVar2 = (undefined4 *)((int)auStack_3b0 + (int)in_r0 & 0xfffffff0);
      *puVar2 = *puVar13;
      puVar2[1] = uVar21;
      puVar2[2] = uVar22;
      puVar2[3] = uVar23;
      if ((piVar11[1] - *piVar11) / 0xc != 0) {
        do {
          if ((uint)((piVar11[1] - *piVar11) / 0xc) <= uVar14) {
                    /* WARNING: Subroutine does not return */
            fn_82F622E0(0xffffffff821ae698);
          }
          puVar13 = (undefined4 *)(uVar14 * 0xc + *piVar11);
          dVar15 = dVar19;
          if (uVar14 != 0) {
            if ((uint)((piVar11[1] - *piVar11) / 0xc) <= uVar14 - 1) {
                    /* WARNING: Subroutine does not return */
              fn_82F622E0(0xffffffff821ae698);
            }
            dVar15 = (double)*(float *)((uVar14 - 1) * 0xc + *piVar11 + 4);
          }
          dVar18 = (double)(float)puVar13[1];
          if (uVar14 == 0) {
            puVar7 = auStack_3b0;
          }
          else {
            puVar7 = (undefined8 *)fn_823B3BA8(dVar15);
          }
          uStack_410 = *puVar7;
          uStack_438 = puVar7[1];
          uStack_430 = puVar7[2];
          uStack_428 = puVar7[3];
          uStack_408 = uStack_438;
          uStack_400 = uStack_430;
          uStack_3f8 = uStack_428;
          iVar8 = fn_823B3BA8(dVar18,*param_2,uStack_438,uStack_410);
          bVar4 = false;
          uStack_3e8 = *(undefined8 *)(iVar8 + 8);
          uVar9 = 0;
          uStack_3e0 = *(undefined8 *)(iVar8 + 0x10);
          uStack_3d8 = *(undefined8 *)(iVar8 + 0x18);
          puVar1 = *(uint **)*param_2;
          uVar6 = (ulonglong)*puVar1;
          if ((int)(puVar1[1] - *puVar1) >> 5 != 0) {
            iVar8 = 0;
            do {
              if ((uint)((int)(puVar1[1] - *puVar1) >> 5) <= uVar9) {
                    /* WARNING: Subroutine does not return */
                fn_82F622E0(0xffffffff821ae698);
              }
              iVar10 = iVar8 + *puVar1;
              if ((dVar15 < (double)*(float *)(iVar10 + 0x10)) &&
                 ((double)*(float *)(iVar10 + 0x10) < dVar18)) {
                uStack_438 = *(undefined8 *)(iVar10 + 8);
                bVar4 = true;
                uStack_430 = *(undefined8 *)(iVar10 + 0x10);
                uStack_428 = *(undefined8 *)(iVar10 + 0x18);
                break;
              }
              uVar9 = uVar9 + 1;
              iVar8 = iVar8 + 0x20;
            } while (uVar9 < (uint)((int)(puVar1[1] - *puVar1) >> 5));
          }
          dVar16 = dVar15;
          if (uVar14 != 0) {
            dVar16 = (double)(float)(dVar15 + 0.01666666753590107);
          }
          fVar29 = fn_8253FEF8((float)dVar16,(float)dVar15,(float)dVar18);
          dVar15 = (double)fVar29;
          if (dVar15 <= dVar18) {
            dVar17 = (double)(*((unsigned int *)(&(uStack_400)) + 0));
            dVar16 = (double)(float)((double)(*((unsigned int *)(&(uStack_3e0)) + 0)) - dVar17);
            puVar2 = (undefined4 *)((int)&uStack_410 + (int)in_r0 & 0xfffffff0);
            uVar24 = *puVar2;
            uVar23 = puVar2[1];
            uVar22 = puVar2[2];
            uVar21 = puVar2[3];
            do {
              fVar29 = (float)((double)(float)(dVar15 - dVar17) / dVar16);
              uVar28 = uVar21;
              uVar27 = uVar22;
              uVar26 = uVar23;
              uVar25 = uVar24;
              if (bVar4) {
                fn_82573310((double)fVar29,
                            (double)(float)((double)(float)((double)(*((unsigned int *)(&(uStack_430)) + 0)) - dVar17) /
                                           dVar16));
                dVar20 = dVar15;
              }
              else {
                fn_82573200((undefined1 (*) [16])uVar6,in_stack_fffffb28,in_stack_fffffb38,fVar29);
                dVar20 = dVar15;
              }
              puVar2 = (undefined4 *)*piVar12;
              puVar3 = (undefined4 *)((uint)(auStack_3d0 + (int)in_r0) & 0xfffffff0);
              *puVar3 = uVar24;
              puVar3[1] = uVar23;
              puVar3[2] = uVar22;
              puVar3[3] = uVar21;
              fStack_3c0 = (float)dVar20;
              uVar21 = uVar28;
              uVar22 = uVar27;
              uVar23 = uVar26;
              uVar24 = uVar25;
              uVar6 = _push_back___vector_UElement_823116D8__V__allocator_UElement_823116D8___std___std__QAAXABUElement_823116D8___Z
                                (*puVar2,auStack_3d0);
              if ((dVar18 <= dVar20) ||
                 (dVar15 = dVar18, (double)(float)(dVar20 + 0.01666666753590107) <= dVar18)) {
                dVar15 = (double)(float)(dVar20 + 0.01666666753590107);
              }
            } while (dVar15 <= dVar18);
          }
          uStack_480 = *puVar13;
          fStack_47c = (float)puVar13[1];
          uStack_478 = 0;
          _push_back___vector_UElement_82512E18__V__allocator_UElement_82512E18___std___std__QAAXABUElement_82512E18___Z
                    (*(undefined4 *)(*piVar12 + 8),&uStack_480);
          uVar14 = uVar14 + 1;
          piVar11 = *(int **)(*param_2 + 8);
        } while (uVar14 < (uint)((piVar11[1] - *piVar11) / 0xc));
      }
    }
    *(undefined4 *)(param_1 + 700) = 1;
  }
  return;
}
