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

extern int _push_back___vector_UElement_823571B0__V__allocator_UElement_823571B0___std___std__QAAXABUElement_823571B0___Z();
extern int fn_82250A18();
extern int fn_8225F670();
extern void fn_8225FCE8();
extern int fn_8225FDE0();
extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_82291C30();
extern void fn_82291DD0();
extern void fn_82292268();
extern unsigned int fn_822ABA88();
extern int fn_8233E6F8();
extern void fn_8233E7C0();
extern void fn_82340AF0();
extern int fn_82358FD8();
extern void fn_823598B0();
extern int fn_82359928();
extern int fn_8242C410();
extern void fn_8242E3E0();
extern int fn_824329A8();
extern int fn_82436190();
extern int fn_82436648();
extern void fn_824395F8();
extern int fn_8243D2D8();
extern int fn_8243E700();
extern int fn_824508A8();
extern int fn_824CD030();
extern float fn_824E17D8();
extern int fn_82528EE0();
extern unsigned char fn_82560708();
extern int fn_82672C20();
extern unsigned char fn_8288B760();
extern void fn_82E1CAD0();
extern void fn_82E1CB40();
extern void fn_82E1CB88();
extern void fn_82E1CC60();
extern void fn_82E1CCA8();
extern int fn_82F64988();
extern unsigned int lbl_831D37A4;
extern unsigned int lbl_8328D41C;
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */
/* WARNING: Inlined function: __restgprlr_14 */

char fn_8244E5A0(double param_1,int param_2)

{
  char cVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  byte bVar13;
  int iVar8;
  uchar uVar14;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  ulonglong uVar15;
  int *piVar16;
  uint uVar18;
  longlong lVar17;
  int *piVar19;
  uint *puVar20;
  int iVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  float fVar34;
  undefined1 in_stack_fffffd68 [16];
  char cStack_220;
  uint *puStack_21c;
  int iStack_218;
  char *pcStack_210;
  uint uStack_20c;
  longlong lStack_208;
  longlong lStack_200;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  double dStack_1e8;
  longlong lStack_1e0;
  undefined1 auStack_1d0 [64];
  undefined1 auStack_190 [64];
  undefined1 auStack_150 [64];
  undefined1 auStack_110 [120];
  
  cStack_220 = '\x01';
  bVar5 = true;
  iStack_218 = 0;
  iVar6 = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    iVar6 = fn_82250A18();
  }
  pcVar11 = (char *)0x0;
  cVar1 = *(char *)(iVar6 + 4);
  uVar15 = ZEXT48((void *)**(undefined4 **)(param_2 + 0x40));
  iVar6 = fn_8242C410((void *)**(undefined4 **)(param_2 + 0x40));
  dVar22 = 0.0;
  dVar23 = 0.009999999776482582;
  if (iVar6 < 1) {
LAB_8244ebf0:
    if (cVar1 == '\0') {
      *(float *)(*(int *)(param_2 + 0x44) + 0xac) =
           (float)((double)*(float *)(*(int *)(param_2 + 0x44) + 0xac) + param_1);
      fn_823598B0(**(int **)(param_2 + 0x40),0);
      fn_82359928(**(undefined4 **)(param_2 + 0x40),0);
      if (*(float *)(*(int *)(param_2 + 0x44) + 0xac) <= *(float *)(*(int *)(param_2 + 0x44) + 0xa8)
         ) {
        iVar6 = **(int **)(param_2 + 0x40);
        fn_8242E3E0(iVar6);
        if (iVar6 == 0) goto LAB_8244edbc;
      }
      iVar21 = 0;
      cStack_220 = '\x01';
      uVar15 = ZEXT48((void *)**(undefined4 **)(param_2 + 0x40));
      iVar6 = fn_8242C410((void *)**(undefined4 **)(param_2 + 0x40));
      if (iVar6 < 1) goto LAB_8244edbc;
      iVar6 = 0;
      do {
        piVar16 = *(int **)(**(int **)((int)uVar15 + 8) + iVar6);
        uVar7 = fn_822ABA88(*(void **)(piVar16[4] * 4 + *piVar16),0);
        if ((**(float **)(uVar7 + 0x1a0) <= **(float **)(param_2 + 0x44)) &&
           (iVar8 = *(int *)(*(int *)(uVar7 + 0x2c) * 0x18 +
                             (int)(*(float **)(param_2 + 0x44))[0x2e] + 4),
           fn_82436648(param_2,*(int *)(uVar7 + 0x2c),(longlong)(int)uVar7 + 0x30,0,lbl_831D37A4,
                       iVar8,0), iVar8 != 0)) {
          fn_82340AF0((void *)(*(int *)(uVar7 + 0x1a0) + 0x194),0xc,1);
        }
        iVar21 = iVar21 + 1;
        iVar6 = iVar6 + 4;
        uVar15 = ZEXT48((void *)**(undefined4 **)(param_2 + 0x40));
        iVar8 = fn_8242C410((void *)**(undefined4 **)(param_2 + 0x40));
      } while (iVar21 < iVar8);
      goto LAB_8244ed24;
    }
  }
  else {
    dVar24 = 15.0;
    iVar6 = 0;
    dVar25 = 100.0;
    iVar21 = 0;
    do {
      iVar8 = *(int *)(param_2 + 0x44);
      puVar20 = (uint *)(*(int *)(iVar8 + 0xb8) + iVar21);
      piVar16 = *(int **)(**(int **)((int)uVar15 + 8) + iVar6);
      uVar7 = fn_822ABA88(*(void **)(piVar16[4] * 4 + *piVar16),0);
      if ((*(char *)(iVar8 + 0x114) == '\0') && (*(int *)(uVar7 + 0x24) != 0)) {
        if (*(int *)(uVar7 + 0x168) == 0) {
          uVar9 = *(uint *)(uVar7 + 0x16c);
        }
        else {
          bVar13 = fn_8288B760(*(int *)(uVar7 + 0x168));
          uVar9 = (uint)bVar13;
        }
        if ((uVar9 != 0) &&
           ((float)((double)**(float **)(param_2 + 0x44) - dVar24) < **(float **)(uVar7 + 0x1a0))) {
          *(undefined1 *)(*(float **)(param_2 + 0x44) + 0x45) = 1;
          if ((*(int **)(param_2 + 0x40))[0x45] == 1) {
            fn_824395F8((void *)(*(int *)(**(int **)(param_2 + 0x40) + 0x174) + 0x1c),3,0,
                        (float)dVar22);
          }
        }
      }
      if (*puVar20 == 0) {
        if ((**(float **)(param_2 + 0x44) < **(float **)(uVar7 + 0x1a0)) ||
           ((*(float **)(param_2 + 0x44))[0x29] < *(float *)(param_2 + 0x38))) {
          piVar16 = *(int **)(uVar7 + 0x168);
          if (piVar16 == (int *)0x0) {
            uVar9 = *(uint *)(uVar7 + 0x16c);
          }
          else {
            bVar13 = fn_8288B760((int)piVar16);
            uVar9 = (uint)bVar13;
          }
          if (uVar9 == 0) {
            if (piVar16 != (int *)0x0) {
              lVar17 = (**(code **)(*piVar16 + 8))(piVar16);
              uVar9 = fn_8233E6F8(lVar17 + 0x48c,0);
              puVar20[5] = uVar9;
              lVar17 = fn_8233E6F8(lVar17 + 0x48c,1);
              *puVar20 = (uint)(lVar17 != 0);
            }
          }
          else {
            *puVar20 = 1;
            if ((double)*(float *)(param_2 + 0x38) <=
                (double)*(float *)(*(int *)(param_2 + 0x44) + 0xa4)) {
              uVar9 = (uint)((double)*(float *)(param_2 + 0x38) * dVar25);
              lStack_1e0 = (longlong)(int)uVar9;
              puVar20[5] = uVar9;
              if (puVar20[1] != 0) {
                lStack_208 = (longlong)(int)uVar9;
                puVar20[5] = (int)((double)(float)((double)lStack_208 * dVar23 +
                                                  (double)*(float *)(*(int *)(param_2 + 0x44) + 0x38
                                                                    )) * dVar25);
              }
            }
            else {
              puVar20[5] = lbl_831D37A4;
            }
            if (piVar16 != (int *)0x0) {
              uVar9 = puVar20[5];
              iVar8 = (**(code **)(*piVar16 + 8))(piVar16);
              fn_8233E7C0((void *)(iVar8 + 0x48c),uVar9,0);
              fn_8233E7C0((void *)(iVar8 + 0x48c),1,1);
            }
            uVar14 = fn_82560708();
            if ((uVar14 == '\0') && (*(int *)(uVar7 + 0x24) != 0)) {
              fn_823598B0(**(int **)(param_2 + 0x40),0);
              fn_82359928(**(undefined4 **)(param_2 + 0x40),0);
            }
          }
        }
        if (*(int *)(*(int *)(uVar7 + 0x14) + 0x1d0) == 0) {
          if (*(int *)(uVar7 + 0x24) != 0) {
            bVar5 = (bool)(*puVar20 != 0 & bVar5);
          }
          if (*puVar20 == 0) {
            cStack_220 = '\0';
          }
          else {
            uVar9 = puVar20[5];
            uVar9 = fn_82436648(param_2,*(undefined4 *)(uVar7 + 0x2c),(longlong)(int)uVar7 + 0x30,
                                (((~(ulonglong)(uVar9 ^ lbl_8328D41C) & 0xffffffff) >> 0x1f) +
                                 (ulonglong)(uVar9 <= lbl_8328D41C) & 1) != 0,uVar9,puVar20[1],
                                puVar20 + 3);
            puVar20[2] = uVar9;
            if (uVar9 != 0) {
              fn_82291DD0(*(void **)(**(int **)(param_2 + 0x40) + 0xd4),(int)puVar20[5] / 100,
                          (int)puVar20[5] % 100);
            }
            if (*(int *)(uVar7 + 0x24) != 0) {
              uVar9 = *(uint *)(uVar7 + 0x2c);
              iVar12 = uVar9 + (((int)uVar9 >> 1) + (uint)((int)uVar9 < 0 && (uVar9 & 1) != 0) &
                               0x7fffffff) * -2;
              iVar8 = iVar12 + 0x1d;
              puVar3 = *(undefined4 **)(*(int *)(**(int **)(param_2 + 0x40) + 0xd4) + 0xc);
              if (puVar3[iVar8] != 0) {
                uStack_1f0 = 0;
                uStack_1ec = 0;
                fn_82273CD8(&uStack_1f0,3);
                lStack_200 = (longlong)(iVar12 + 1);
                dStack_1e8 = (double)lStack_200;
                fn_82672C20(*puVar3,0xffffffff821ab7b8,&uStack_1f0,1);
                puVar3[iVar8] = 0;
                fn_82273C88(&uStack_1f0);
              }
              fn_82292268(*(void **)(**(int **)(param_2 + 0x40) + 0xd4));
            }
            if ((*(int *)(uVar7 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x44) + 0x8c) == 0)) {
              *(undefined4 *)(*(int *)(param_2 + 0x44) + 0x8c) = 1;
              uVar9 = puVar20[5];
              if ((int)lbl_8328D41C < (int)uVar9) {
                pvVar2 = (void *)**(undefined4 **)(param_2 + 0x40);
                fn_82528EE0(auStack_1d0,0x20,0xffffffff821b96c0,(int)uVar9 / 100,
                            (ulonglong)uVar9 + (longlong)((int)uVar9 / 100) * -100);
                fn_82358FD8(pvVar2,(int)auStack_190,0x20,-0x7de46930);
                fn_82528EE0(auStack_1d0,0x20,0xffffffff821b96ec,auStack_1d0,auStack_190);
                uVar9 = puVar20[2];
                iVar8 = **(int **)(param_2 + 0x40);
                *(undefined4 *)(*(int *)(iVar8 + 0x174) + 0x120) = 1;
                *(uint *)(*(int *)(iVar8 + 0x174) + 0x124) = uVar9;
                *(undefined4 *)(*(int *)(iVar8 + 0x174) + 0x128) = 0;
                fn_82F64988((void *)(*(int *)(iVar8 + 0x174) + 0x130),0x20,auStack_1d0);
              }
            }
            uStack_20c = puVar20[5];
            pcStack_210 = pcVar11;
            _push_back___vector_UElement_823571B0__V__allocator_UElement_823571B0___std___std__QAAXABUElement_823571B0___Z
                      ((ulonglong)*(uint *)(param_2 + 0x44) + 200,&pcStack_210);
            if (*(int *)(uVar7 + 0x24) != 0) {
              if (*(int *)(uVar7 + 0x168) == 0) {
                uVar9 = *(uint *)(uVar7 + 0x16c);
              }
              else {
                bVar13 = fn_8288B760(*(int *)(uVar7 + 0x168));
                uVar9 = (uint)bVar13;
              }
              if ((uVar9 != 0) &&
                 ((puVar20[2] != 0 ||
                  ((uint)(*(int *)(*(int *)(param_2 + 0x44) + 0xcc) -
                          *(int *)(*(int *)(param_2 + 0x44) + 200) >> 3) < 4)))) {
                *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x1a4) = 1;
              }
            }
          }
        }
        if ((**(float **)(param_2 + 0x44) < **(float **)(uVar7 + 0x1a0)) &&
           ((*(float **)(param_2 + 0x44))[0x22] == 0.0)) {
          if (*(int *)(uVar7 + 0x24) == 0) {
            bVar13 = 7;
LAB_8244eba4:
            fn_824329A8((ulonglong)*(uint *)(**(int **)(param_2 + 0x40) + 0x174) + 0x60,bVar13);
          }
          else {
            bVar13 = (-(puVar20[2] != 0) & 2U) + 6;
            if (bVar13 < 0x14) goto LAB_8244eba4;
          }
          *(undefined4 *)(*(int *)(param_2 + 0x44) + 0x88) = 1;
        }
      }
      pcVar11 = pcVar11 + 1;
      iVar21 = iVar21 + 0x18;
      iVar6 = iVar6 + 4;
      uVar15 = ZEXT48((void *)**(undefined4 **)(param_2 + 0x40));
      iVar8 = fn_8242C410((void *)**(undefined4 **)(param_2 + 0x40));
    } while ((int)pcVar11 < iVar8);
    if (bVar5) goto LAB_8244ebf0;
LAB_8244ed24:
    if (cVar1 == '\0') goto LAB_8244edbc;
  }
  iVar6 = *(int *)(*(int *)(param_2 + 0x44) + 0xcc);
  iVar21 = *(int *)(*(int *)(param_2 + 0x44) + 200);
  fn_824508A8(iVar21,iVar6,iVar6 - iVar21 >> 3,cStack_220);
  iVar6 = *(int *)(param_2 + 0x44);
  bVar5 = false;
  uVar7 = lbl_8328D41C;
  for (piVar16 = *(int **)(iVar6 + 200); piVar16 != *(int **)(iVar6 + 0xcc); piVar16 = piVar16 + 2)
  {
    iVar6 = *piVar16 * 0x18 + *(int *)(iVar6 + 0xb8);
    if (*(int *)(iVar6 + 8) != 0) {
      if (bVar5) {
        if ((int)uVar7 < piVar16[1]) {
          *(undefined4 *)(iVar6 + 8) = 0;
        }
      }
      else {
        uVar7 = piVar16[1];
        bVar5 = true;
      }
    }
    iVar6 = *(int *)(param_2 + 0x44);
  }
LAB_8244edbc:
  if ((cStack_220 != '\0') || (cVar1 == '\0')) {
    iVar6 = *(int *)(param_2 + 0x44);
    puStack_21c = *(uint **)(iVar6 + 200);
    if (puStack_21c != *(uint **)(iVar6 + 0xcc)) {
      dVar24 = 2.0;
      pcStack_210 = "event_race_greatfinish";
      do {
        uVar7 = *puStack_21c;
        piVar19 = (int *)(*(int *)(iVar6 + 0xb8) + uVar7 * 0x18);
        piVar16 = *(int **)(**(int **)(**(int **)(param_2 + 0x40) + 8) + uVar7 * 4);
        uVar9 = fn_822ABA88(*(void **)(piVar16[4] * 4 + *piVar16),0);
        if (((*piVar19 != 0) && (piVar19[4] == 0)) &&
           (*(int *)(*(int *)(uVar9 + 0x14) + 0x1d0) == 0)) {
          piVar19[4] = 1;
          uVar10 = fn_8243E700((ulonglong)*(uint *)(*(int *)(param_2 + 0x40) + 0x148) * 0x18 +
                               (ulonglong)*(uint *)(*(int *)(param_2 + 0x40) + 0x138),
                               *(undefined4 *)(uVar9 + 0x2c),0);
          if (*(int *)(uVar9 + 0x24) != 0) {
            if (*(int *)(uVar9 + 0x168) == 0) {
              uVar18 = *(uint *)(uVar9 + 0x16c);
            }
            else {
              bVar13 = fn_8288B760(*(int *)(uVar9 + 0x168));
              uVar18 = (uint)bVar13;
            }
            if (uVar18 != 0) {
              piVar16 = *(int **)(param_2 + 0x40);
              iVar6 = *(int *)(uVar9 + 0x2c);
              lVar17 = (longlong)piVar19[5];
              if (*(int *)(*(int *)(param_2 + 0x40) + 0x114) == 1) {
                iVar8 = *(int *)(*(int *)(*piVar16 + 0x174) + 0xc4);
                iVar21 = *(int *)(*(int *)(piVar16[1] + 0x40) + 0x1ec);
                dVar26 = (double)(float)((double)lVar17 * dVar23);
                lStack_200 = lVar17;
                fVar34 = fn_824E17D8(*(int *)(uVar9 + 0x24));
                dVar25 = (double)fVar34;
                pcVar11 = (char *)fn_8225F670();
                if ((*pcVar11 != '\0') && (iVar12 = fn_8225FDE0(0x3b,1), iVar12 == 0)) {
                  uVar15 = 0x3b;
LAB_8244eff8:
                  fn_82E1CAD0(uVar15);
                  if ((uVar15 & 0xff) != 0) {
                    fn_82E1CB88(-0x7de592b0,iVar21);
                    fn_82E1CB40(-0x7de59158,(uint)(iVar8 != 0));
                    fn_82E1CB88(-0x7de5914c,iVar6);
                    fn_82E1CC60(-0x7de59140,(float)dVar25);
                    fn_82E1CC60(-0x7de5912c,(float)dVar26);
                    fn_82E1CB88(-0x7de59124,uVar10);
                    fn_8225FCE8("PlayerPosition",in_stack_fffffd68);
                    fn_82E1CCA8();
                  }
                }
              }
              else {
                iVar8 = *(int *)(*(int *)(*piVar16 + 0x174) + 0xc4);
                iVar21 = *(int *)(*(int *)(piVar16[1] + 0x40) + 0x1ec);
                dVar26 = (double)(float)((double)lVar17 * dVar23);
                lStack_208 = lVar17;
                fVar34 = fn_824E17D8(*(int *)(uVar9 + 0x24));
                dVar25 = (double)fVar34;
                pcVar11 = (char *)fn_8225F670();
                if ((*pcVar11 != '\0') && (iVar12 = fn_8225FDE0(0x3e,1), iVar12 == 0)) {
                  uVar15 = 0x3e;
                  goto LAB_8244eff8;
                }
              }
            }
          }
          if (*(int *)(*(int *)(param_2 + 0x44) + 0x84) == 0) {
            *(undefined4 *)(*(int *)(param_2 + 0x44) + 0x84) = 1;
            if (piVar19[2] == 0) {
              pcVar11 = pcStack_210;
              if (1099 < piVar19[5]) {
                pcVar11 = "event_race_normalfinish";
              }
              fn_8243D2D8((ulonglong)*(uint *)(**(int **)(param_2 + 0x40) + 0x174) + 8,pcVar11,0,0);
            }
            else {
              fn_8243D2D8((ulonglong)*(uint *)(**(int **)(param_2 + 0x40) + 0x174) + 8,
                          0xffffffff821b9268,0,0);
              piVar16 = *(int **)(param_2 + 0x40);
              puVar3 = (undefined4 *)((uint)(piVar16 + 0x7c) & 0xfffffff0);
              uVar27 = *puVar3;
              uVar28 = puVar3[1];
              uVar29 = puVar3[2];
              uVar30 = puVar3[3];
              puVar3 = (undefined4 *)((uint)(piVar16 + 0x78) & 0xfffffff0);
              uVar31 = puVar3[1];
              uVar32 = puVar3[2];
              uVar33 = puVar3[3];
              iVar6 = *(int *)(*piVar16 + 0x174);
              puVar4 = (undefined4 *)(*(int *)(iVar6 + 0x5c) + 0x300U & 0xfffffff0);
              *puVar4 = *puVar3;
              puVar4[1] = uVar31;
              puVar4[2] = uVar32;
              puVar4[3] = uVar33;
              puVar3 = (undefined4 *)(*(int *)(iVar6 + 0x5c) + 0x310U & 0xfffffff0);
              *puVar3 = uVar27;
              puVar3[1] = uVar28;
              puVar3[2] = uVar29;
              puVar3[3] = uVar30;
              *(undefined4 *)(*(int *)(iVar6 + 0x5c) + 0x2e0) = 1;
              *(float *)(*(int *)(iVar6 + 0x5c) + 0x2e4) = (float)dVar22;
            }
          }
          if (*(int *)(uVar9 + 0x24) != 0) {
            if (*(int *)(uVar9 + 0x168) == 0) {
              uVar18 = *(uint *)(uVar9 + 0x16c);
            }
            else {
              bVar13 = fn_8288B760(*(int *)(uVar9 + 0x168));
              uVar18 = (uint)bVar13;
            }
            if ((uVar18 != 0) && (*(char *)(*(int *)(param_2 + 0x44) + 0xfc) == '\0')) {
              *(uint *)(*(int *)(param_2 + 0x44) + 0x100) = uVar10;
              *(int *)(*(int *)(param_2 + 0x44) + 0x10c) = piVar19[2];
              *(int *)(*(int *)(param_2 + 0x44) + 0x110) = piVar19[3];
              *(float *)(*(int *)(param_2 + 0x44) + 0x108) = (float)dVar22;
            }
          }
          pvVar2 = *(void **)(uVar9 + 0x24);
          if (pvVar2 != (void *)0x0) {
            *(undefined1 *)(*(int *)(param_2 + 0x44) + 4) = 1;
            *(undefined4 *)(**(int **)(param_2 + 0x40) + 0xf0) = 0;
            iVar6 = fn_824CD030(pvVar2);
            if (iVar6 != 0) {
              iVar6 = **(int **)((int)pvVar2 + 0xfc);
              *(undefined4 *)(*(int *)(iVar6 + 0x3c) + 0x28) = 0;
              *(undefined4 *)(*(int *)(iVar6 + 0x3c) + 0x24) = 0;
            }
            *(undefined4 *)(*(int *)((int)pvVar2 + 0xfc) + 100) = 3;
            if (piVar19[5] < (int)lbl_8328D41C) {
              iVar6 = 0x10;
            }
            else {
              iVar6 = 0x1b;
              if (piVar19[1] == 0) {
                iVar6 = uVar10 + 7;
              }
            }
            if (uVar10 < *(uint *)(*(int *)(param_2 + 0x44) + 0xa0)) {
              fn_82436190(param_2,1);
            }
            uVar10 = 1;
            uVar14 = fn_82560708();
            if (uVar14 != '\0') {
              uVar10 = -(uint)(uVar7 != (((int)uVar7 >> 1) +
                                        (uint)((int)uVar7 < 0 && (uVar7 & 1) != 0)) * 2) & 2;
            }
            if (*(int *)(uVar9 + 0x168) == 0) {
              uVar7 = *(uint *)(uVar9 + 0x16c);
            }
            else {
              bVar13 = fn_8288B760(*(int *)(uVar9 + 0x168));
              uVar7 = (uint)bVar13;
            }
            if (uVar7 != 0) {
              if (piVar19[2] == 0) {
                if (piVar19[3] == 0) {
                  iVar21 = 0;
                }
                else {
                  uVar7 = piVar19[5];
                  fn_82528EE0(auStack_110,0x20,L"%i.%.2i",(int)uVar7 / 100,
                              (ulonglong)uVar7 + (longlong)((int)uVar7 / 100) * -100);
                  iVar21 = 0x12;
                }
              }
              else {
                uVar7 = piVar19[5];
                fn_82528EE0(auStack_150,0x20,L"%i.%.2i",(int)uVar7 / 100,
                            (ulonglong)uVar7 + (longlong)((int)uVar7 / 100) * -100);
                iVar21 = 0x11;
              }
              fn_82291C30(*(void **)(**(int **)(param_2 + 0x40) + 0xd4),iVar6,iVar21,uVar10,
                          (void *)(uVar9 + 0x30),0);
            }
          }
        }
        if ((*(int *)(uVar9 + 0x24) != 0) &&
           (fVar34 = fn_824E17D8(*(int *)(uVar9 + 0x24)), dVar24 < (double)fVar34)) {
          iStack_218 = iStack_218 + 1;
        }
        iVar6 = *(int *)(param_2 + 0x44);
        puStack_21c = puStack_21c + 2;
      } while (puStack_21c != *(uint **)(iVar6 + 0xcc));
      if (iStack_218 != 0) {
        iVar6 = *(int *)(**(int **)(param_2 + 0x40) + 0x174);
        *(uint *)(iVar6 + 0x68) = *(uint *)(iVar6 + 0x68) | 0x100;
      }
    }
  }
  return cStack_220;
}
