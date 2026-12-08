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
extern unsigned int DAT_831cf9d4;
extern int NAN();
extern int _push_back___vector_UElement_823571B0__V__allocator_UElement_823571B0___std___std__QAAXABUElement_823571B0___Z();
extern void fn_822315A0();
extern int fn_8225F160();
extern int fn_8227AD00();
extern void fn_8227B5E0();
extern void fn_8227B668();
extern void fn_8227B800();
extern void fn_8227B8D0();
extern int fn_8227CB30();
extern unsigned int fn_822ABA88();
extern int fn_822B1860();
extern int fn_822B67F8();
extern int fn_822B98A8();
extern int fn_82350810();
extern int fn_82350888();
extern float fn_82351DC8();
extern int fn_82353158();
extern void fn_82359C18();
extern int fn_8235A508();
extern int fn_823F2E20();
extern int fn_824B8548();
extern void fn_824BC388();
extern int fn_82526AF8();
extern int fn_82528EE0();
extern int fn_82536590();
extern void fn_8265C9E0();
extern void fn_82670C10();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_82864988();
extern unsigned char fn_828EA5F8();
extern unsigned char fn_828EA610();
extern int fn_82F64988();
extern unsigned int lbl_821A8D8C;
extern unsigned int lbl_821B2408;
extern unsigned int lbl_832765BC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82352788(double param_1,void *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  int iVar9;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar10;
  uchar uVar17;
  uint uVar11;
  uint uVar12;
  void *pvVar13;
  undefined1 *puVar14;
  float *pfVar15;
  void *pvVar16;
  uint uVar18;
  int iVar19;
  ulonglong uVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  int *piVar26;
  bool bVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  float fVar31;
  uint in_stack_fffffa38;
  uint in_stack_fffffa3c;
  float fStack_560;
  float fStack_55c;
  int *piStack_558;
  float fStack_554;
  float fStack_550;
  float fStack_54c;
  undefined8 uStack_548;
  char *pcStack_540;
  void *pvStack_53c;
  int *piStack_530;
  int *piStack_52c;
  undefined4 uStack_528;
  int **ppiStack_520;
  char *pcStack_518;
  int iStack_510;
  undefined4 uStack_50c;
  longlong lStack_508;
  longlong lStack_500;
  longlong lStack_4f8;
  undefined1 auStack_4f0 [4];
  void *pvStack_4ec;
  undefined1 auStack_4e0 [48];
  undefined2 uStack_4b0;
  undefined1 auStack_4ae [62];
  undefined2 uStack_470;
  undefined1 auStack_46e [62];
  undefined2 uStack_430;
  undefined1 auStack_42e [62];
  undefined2 uStack_3f0;
  undefined1 auStack_3ee [62];
  undefined2 uStack_3b0;
  undefined1 auStack_3ae [62];
  undefined1 auStack_370 [48];
  undefined1 auStack_340 [48];
  undefined1 auStack_310 [48];
  undefined1 auStack_2e0 [48];
  undefined2 uStack_2b0;
  undefined1 auStack_2ae [534];
  
  if (((((uint *)((int)param_2 + 0x3b8) != (uint *)0x0) &&
       (uVar20 = (ulonglong)*(uint *)((int)param_2 + 0x3b8),
       uVar20 != (uVar20 - 1) + (ulonglong)(uVar20 == 0))) ||
      (*(int **)((int)param_2 + 0x18) == (int *)0x0)) ||
     (iVar9 = (**(code **)(**(int **)((int)param_2 + 0x18) + 0x60))(), iVar9 != 0)) {
    piVar26 = (int *)((int)param_2 + 0x288);
    iVar9 = *piVar26;
    piStack_558 = piVar26;
    if (iVar9 == 0) {
      piVar24 = (int *)0x0;
      if ((*(int **)((int)param_2 + 0x18) == (int *)0x0) ||
         (iVar9 = (**(code **)(**(int **)((int)param_2 + 0x18) + 0x60))(), iVar9 == 0)) {
        lVar8 = 0x1198;
        fn_8265C9E0(0x1198);
        if (lVar8 == 0) {
          lVar8 = 0;
        }
        else {
          puVar4 = (undefined4 *)lVar8;
          puVar4[1] = 1;
          puVar4[2] = 1;
          *puVar4 = &lbl_821A8D8C;
          if (lVar8 + 0x10 != 0) {
            fn_8227AD00(lVar8 + 0x10,(int)param_2 + 0x328,*(undefined4 *)((int)param_2 + 0x90),
                        *(undefined4 *)((int)param_2 + 0x94),0xffffffff821abfe4,
                        *(undefined4 *)((int)param_2 + 0x2b0),1,1);
          }
        }
        pvStack_53c = (void *)lVar8;
        pcStack_540 = (char *)((int)pvStack_53c + 0x10);
        fn_823F2E20(piVar26,&pcStack_540);
        if (pvStack_53c != (void *)0x0) {
          fn_822315A0(pvStack_53c);
        }
        iVar9 = fn_8225F160();
        fn_8227B668((void *)*piVar26,
                    ((*(int **)((int)param_2 + 0x298))[1] - **(int **)((int)param_2 + 0x298)) / 0x5c
                    ,*(uint *)(iVar9 + 4));
      }
      else {
        uVar7 = (**(code **)(**(int **)((int)param_2 + 0x18) + 0x5c))(auStack_4f0);
        fn_823F2E20(piVar26,uVar7);
        if (pvStack_4ec != (void *)0x0) {
          fn_822315A0(pvStack_4ec);
        }
      }
      iVar9 = *(int *)((int)param_2 + 0x2c4);
      if (iVar9 == 0) {
        uVar10 = 10;
        uVar18 = 100;
      }
      else {
        uVar10 = *(uint *)(iVar9 + 0x70);
        uVar18 = *(uint *)(iVar9 + 0x68);
      }
      fn_8227B800((void *)*piVar26,uVar18,uVar10);
      fVar31 = fn_82351DC8(param_2);
      ppiStack_520 = &piStack_530;
      *(float *)((int)param_2 + 0x3c0) = fVar31;
      piStack_530 = (int *)&lbl_821B2408;
      iVar9 = *piVar26;
      piStack_52c = param_2;
      fn_8227CB30(iVar9 + 0x1170,&piStack_530);
      dVar30 = 0.0;
      *(undefined4 *)(iVar9 + 0xa4c) = 0;
      fn_82359C18(&piStack_530);
      piVar26 = (int *)((int)param_2 + 0x3bc);
      if (piVar26 == (int *)0x0) {
        bVar27 = false;
      }
      else {
        bVar27 = *piVar26 != 0;
      }
      if (bVar27) {
        fn_82536590(piVar26,0);
      }
      piVar23 = (int *)0x0;
      piStack_530 = (int *)0x0;
      bVar27 = false;
      uStack_528 = 0;
      piStack_52c = (int *)0x0;
      piVar26 = (int *)**(int **)((int)param_2 + 0x298);
      piVar2 = (int *)(*(int **)((int)param_2 + 0x298))[1];
      if (piVar26 != piVar2) {
        dVar29 = 100.0;
        pcStack_518 = "Play_speech_frontend_host_badge_award_professional";
        pcStack_540 = "Play_speech_frontend_host_badge_award_amateur";
        do {
          iVar9 = *piVar26;
          uVar20 = (ulonglong)(uint)piVar26[1];
          piVar3 = *(int **)(iVar9 * 4 + **(int **)((int)param_2 + 0x1c));
          uVar10 = fn_822ABA88(*(void **)(piVar26[1] * 4 + *piVar3),piVar26[2]);
          iVar19 = 0;
          for (piVar21 = piVar24; piVar21 != piVar23; piVar21 = piVar21 + 2) {
            if ((*piVar21 == iVar9) &&
               (dVar28 = dVar30, (ulonglong)(uint)piVar21[1] == (uVar20 & 0xffffffff)))
            goto LAB_82352ab4;
            iVar19 = iVar19 + 1;
          }
          uStack_50c = (undefined4)uVar20;
          iStack_510 = iVar9;
          _push_back___vector_UElement_823571B0__V__allocator_UElement_823571B0___std___std__QAAXABUElement_823571B0___Z
                    (&piStack_530,&iStack_510);
          dVar28 = dVar30;
          piVar23 = piStack_52c;
          piVar24 = piStack_530;
LAB_82352ab4:
          pvVar16 = (void *)piVar26[3];
          dVar30 = dVar28;
          if (((pvVar16 != (void *)0x0) &&
              (piVar21 = *(int **)((int)param_2 + 0x18), piVar21 != (int *)0x0)) &&
             (*(int *)((int)param_2 + 0x2c8) != 0)) {
            dVar28 = (double)(**(code **)(*piVar21 + 0x6c))
                                       (piVar21,*(undefined4 *)
                                                 (*(int *)((int)param_2 + 0x2c8) * 4 +
                                                 *(int *)((int)pvVar16 + 0x100)));
          }
          fStack_55c = (float)dVar30;
          fStack_54c = (float)dVar30;
          iVar9 = piVar26[0x14];
          iVar22 = iVar19 * 0xdc + *piStack_558;
          uVar18 = 1;
          uVar25 = 0;
          fStack_550 = 0.0;
          uVar11 = 0;
          fStack_560 = 0.0;
          uVar1 = *(undefined4 *)(*(int *)(piVar26[1] * 4 + *piVar3) + 0x20);
          *(undefined4 *)(*piStack_558 + 0xa78) = 1;
          *(undefined4 *)(iVar22 + 0xa94) = uVar1;
          *(undefined4 *)(iVar22 + 0xa88) = 1;
          *(float *)(iVar22 + 0xa90) = (float)dVar28;
          *(undefined4 *)(iVar22 + 0xa8c) = 0;
          *(int *)(iVar22 + 0xa98) = iVar9;
          dVar28 = dVar30;
          if (pvVar16 != (void *)0x0) {
            if ((*(char *)((int)pvVar16 + 0xd8) == '\0') && (*(int *)((int)param_2 + 0x2c4) != 0)) {
              uVar25 = 2;
              iVar9 = fn_82526AF8(0x358,&DAT_831cf9d4,
                                  (void *)(*(int *)((int)param_2 + 0x2c4) + 0x20));
              uVar20 = -(ulonglong)((longlong)iVar9 != -1) & (longlong)iVar9 + 1U;
              uVar17 = fn_828EA5F8((int)pvVar16);
              if (uVar17 == '\0') {
                uVar11 = (uint)(float)piVar26[0x15];
                uStack_548 = (longlong)(int)uVar11;
                uVar18 = (uint)((uVar20 & 0x3fffffff) << 2);
                uVar12 = *(uint *)(uVar18 + *(int *)((int)pvVar16 + 0x100));
              }
              else {
                iVar9 = (int)((uVar20 & 0xffffffff) << 2);
                uVar11 = *(uint *)(iVar9 + *(int *)((int)pvVar16 + 0x100));
                lStack_4f8 = (longlong)(int)uVar11;
                uVar12 = (uint)((float)piVar26[0x16] + (float)lStack_4f8);
                uStack_548 = (longlong)(int)uVar12;
                uVar18 = uVar11;
                if (uVar11 != uVar12) {
                  uVar18 = *(uint *)((int)pvVar16 + 0x100);
                  *(uint *)(iVar9 + uVar18) = uVar12;
                }
              }
              lStack_508 = (longlong)(int)uVar11;
              uVar11 = fn_82353158((double)lStack_508,param_2);
              lStack_500 = (longlong)(int)uVar12;
              uVar12 = fn_82353158((double)lStack_500,param_2);
              uVar17 = fn_828EA5F8((int)pvVar16);
              fVar31 = fStack_560;
              dVar28 = (double)fStack_54c;
              if ((uVar17 != '\0') && (uVar17 = fn_828EA610((int)pvVar16), uVar17 == '\0')) {
                if (*(float *)(*(int *)((int)pvVar16 + 0x100) + 0x8d4) != fVar31) {
                  *(float *)(*(int *)((int)pvVar16 + 0x100) + 0x8d4) = fVar31;
                }
                if (*(uint *)(*(int *)((int)pvVar16 + 0x100) + 0x8e0) != uVar12) {
                  *(uint *)(*(int *)((int)pvVar16 + 0x100) + 0x8e0) = uVar12;
                }
                uVar18 = *(uint *)(*(int *)((int)pvVar16 + 0x100) + 0x8ec);
                uStack_548 = (longlong)(dVar28 * dVar29);
                if (uVar18 != (*((unsigned int *)(&(uStack_548)) + 1))) {
                  *(uint *)(*(int *)((int)pvVar16 + 0x100) + 0x8ec) = (*((unsigned int *)(&(uStack_548)) + 1));
                }
                pvVar13 = (void *)fn_824B8548();
                fn_824BC388(pvVar13,pvVar16);
              }
              uVar17 = fn_828EA5F8((int)pvVar16);
              if ((uVar17 != '\0') && (fn_822B1860(pvVar16,fVar31), !bVar27)) {
                if (fStack_550 == fVar31) {
                  if (uVar11 == uVar12) goto LAB_82352e1c;
                  iVar9 = fn_82864988(auStack_4e0,0xffffffff821b22a8);
                  fStack_560 = (float)fn_828647D8(iVar9);
                  fn_82864898(auStack_4e0);
                  pfVar15 = &fStack_560;
                }
                else {
                  if (fVar31 == 1.4013e-45) {
                    iVar9 = fn_82864988(auStack_4e0,pcStack_540);
                    fStack_554 = (float)fn_828647D8(iVar9);
                    puVar14 = auStack_4e0;
LAB_82352dd4:
                    fn_82864898(puVar14);
                  }
                  else {
                    if (fVar31 == 2.8026e-45) {
                      iVar9 = fn_82864988(auStack_370,pcStack_518);
                      fStack_554 = (float)fn_828647D8(iVar9);
                      puVar14 = auStack_370;
                      goto LAB_82352dd4;
                    }
                    if (fVar31 == 4.2039e-45) {
                      iVar9 = fn_82864988(auStack_340,0xffffffff821b2218);
                      fStack_554 = (float)fn_828647D8(iVar9);
                      puVar14 = auStack_340;
                      goto LAB_82352dd4;
                    }
                    if (fVar31 == 5.60519e-45) {
                      iVar9 = fn_82864988(auStack_2e0,0xffffffff821b2248);
                      fStack_554 = (float)fn_828647D8(iVar9);
                      puVar14 = auStack_2e0;
                      goto LAB_82352dd4;
                    }
                    if (fVar31 == 7.00649e-45) {
                      iVar9 = fn_82864988(auStack_310,0xffffffff821b2278);
                      fStack_554 = (float)fn_828647D8(iVar9);
                      puVar14 = auStack_310;
                      goto LAB_82352dd4;
                    }
                  }
                  pfVar15 = &fStack_554;
                }
                fn_82536590(pfVar15,0);
                bVar27 = true;
              }
            }
            else {
              uVar25 = 1;
            }
          }
LAB_82352e1c:
          pvVar16 = (void *)*piStack_558;
          fn_822B67F8(uVar10);
          uVar12 = fn_822B98A8();
          fn_8227B8D0(pvVar16,iVar19,piVar26[2],(void *)(uVar10 + 0x30),uVar12,uVar25,fStack_55c,
                      uVar18,uVar11,(float)dVar28,in_stack_fffffa38,in_stack_fffffa3c);
          piVar26 = piVar26 + 0x17;
        } while (piVar26 != piVar2);
      }
      iVar9 = (**(code **)(**(int **)((int)param_2 + 0x18) + 0xa0))();
      piVar26 = piStack_558;
      if (iVar9 == 0) {
        uStack_2b0 = 0;
        memset(auStack_2ae,0,0x1fe);
        if (*(int *)((int)param_2 + 0x42c) != 0) {
          fn_82350810((int)param_2,*(int *)((int)param_2 + 0x42c) + 0xc4,(int)&uStack_2b0,0x100);
        }
        fn_82F64988((void *)(*piStack_558 + 0x3b0),0x100,&uStack_2b0);
        piVar26 = piStack_558;
      }
      else {
        iVar9 = *piStack_558;
        pvVar16 = (void *)(**(code **)(**(int **)((int)param_2 + 0x18) + 0xa0))();
        fn_82F64988((void *)(iVar9 + 0x3b0),0x100,pvVar16);
      }
      if ((*(int *)((int)param_2 + 0x3e0) != 0) && (lbl_832765BC != 0)) {
        uStack_3f0 = 0;
        memset(auStack_3ee,0,0x3e);
        uStack_4b0 = 0;
        memset(auStack_4ae,0,0x3e);
        uStack_3b0 = 0;
        memset(auStack_3ae,0,0x3e);
        fStack_55c = (float)dVar30;
        fStack_560 = (float)dVar30;
        fn_8235A508(&uStack_3f0,&uStack_4b0,&fStack_55c,&uStack_3b0,&fStack_560);
        uStack_430 = 0;
        memset(auStack_42e,0,0x3e);
        uStack_470 = 0;
        memset(auStack_46e,0,0x3e);
        fn_82528EE0(&uStack_430,0x20,0xffffffff821a8518,(double)fStack_55c);
        fn_82528EE0(&uStack_470,0x20,0xffffffff821a8518,(double)fStack_560);
        iVar9 = *piVar26;
        fn_82F64988((void *)(iVar9 + 0x330),0x20,&uStack_3f0);
        fn_82F64988((void *)(iVar9 + 0x5b0),0x20,&uStack_4b0);
        fn_82F64988((void *)(iVar9 + 0x5f0),0x100,&uStack_430);
        fn_82F64988((void *)(iVar9 + 0x7f0),0x20,&uStack_3b0);
        fn_82F64988((void *)(iVar9 + 0x830),0x100,&uStack_470);
      }
      fn_82670C10(&piStack_530);
      return;
    }
    if (*(uint *)(iVar9 + 0xa48) < 2) {
      iVar19 = 1;
    }
    else {
      if (*(uint *)(iVar9 + 0xa48) == 6) goto LAB_82353118;
      iVar19 = *(int *)(iVar9 + 0xa5c);
    }
    if ((iVar19 != 0) && (*(int *)(iVar9 + 0xa58) == 0)) {
      if ((*(int *)(iVar9 + 0xa48) == 4) && (*(int *)((int)param_2 + 0x3c0) != 0)) {
        fVar31 = (float)((double)*(float *)((int)param_2 + 0x3c0) - param_1);
        fVar5 = -fVar31;
        fVar6 = 0.0;
        if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar5 < 0.0) << 2) | (uint)NAN(fVar5) << 2)) <
            0.0) {
          fVar6 = fVar31;
        }
        *(float *)((int)param_2 + 0x3c0) = fVar6;
        if (fVar6 == 0.0) {
          fn_8227B5E0(*piVar26);
        }
      }
      (**(code **)(*(int *)*piVar26 + 4))(param_1);
      return;
    }
  }
LAB_82353118:
  iVar9 = (**(code **)(**(int **)((int)param_2 + 0x18) + 0xa4))();
  uVar7 = 0x12;
  if (iVar9 == 0) {
    uVar7 = 0xf;
  }
  fn_82350888(param_2,uVar7);
  return;
}
