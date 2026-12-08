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
extern void fn_82C565B0();
extern int fn_82C65818();
extern int fn_82C658A8();
extern int fn_82C68D68();
extern int fn_82C69268();
extern int fn_82C9D0C8();
extern int fn_82CA6210();
extern int fn_82CA6690();
extern int fn_82CA6740();
extern int fn_82CB1DF0();
extern int fn_82CB2F60();
extern unsigned int lbl_820FC66F;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_82C5F038(void *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined2 *puVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  char *pcVar24;
  uint *puVar25;
  undefined1 *puVar26;
  ulonglong uVar27;
  void *in_stack_fffffec8;
  int in_stack_fffffecc;
  uint uStack_c8;
  uint uStack_c4;
  int iStack_c0;
  int iStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  
  uStack_c8 = *(uint *)((int)param_1 + 0xe0);
  uVar14 = *(int *)((int)param_1 + 0x88) + 1;
  uStack_c4 = *(int *)((int)param_1 + 0xecc) + *(uint *)((int)param_1 + 0xdc);
  iStack_c0 = *(int *)((int)param_1 + 0xed0) + uStack_c8;
  iStack_bc = *(int *)((int)param_1 + 0xed4) + uStack_c8;
  uVar13 = (ulonglong)*(uint *)((int)param_1 + 0xec4) + (ulonglong)uStack_c8;
  uVar23 = (ulonglong)*(uint *)((int)param_1 + 0xdc) + (ulonglong)*(uint *)((int)param_1 + 0xec0);
  uStack_c8 = uStack_c8 + *(int *)((int)param_1 + 0xec8);
  puVar25 = *(uint **)((int)param_1 + 0x110);
  pcVar24 = *(char **)((int)param_1 + 0x10c);
  puVar19 = *(undefined2 **)((int)param_1 + 0x768);
  uVar18 = (ulonglong)*(uint *)((int)param_1 + 0x76c);
  uStack_b0 = (uint)uVar23;
  uStack_b4 = (uint)uVar13;
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x88);
  if ((*(int *)((int)param_1 + 0x3cb0) == 3) || (3 < *(int *)((int)param_1 + 0x3cb0))) {
    iVar7 = *(int *)((int)param_1 + 0x7f8);
    iVar8 = (*(int *)((int)param_1 + 0xb94) + 0x2df) * 4;
    *(undefined4 *)((int)param_1 + 0xb64) = *(undefined4 *)(iVar8 + (int)param_1);
    *(undefined4 *)((int)param_1 + 0xb68) = *(undefined4 *)(iVar8 + (int)param_1);
    *(undefined4 *)((int)param_1 + 0xb6c) = *(undefined4 *)(iVar8 + (int)param_1);
    uVar6 = *(undefined4 *)((*(int *)((int)param_1 + 0xb94) + 0x2e2) * 4 + (int)param_1);
    *(undefined4 *)((int)param_1 + 0xb78) = uVar6;
    *(undefined4 *)((int)param_1 + 0xb74) = uVar6;
    *(undefined4 *)((int)param_1 + 0xb70) = uVar6;
    *(undefined4 *)((int)param_1 + 0x830) =
         *(undefined4 *)((*(int *)((int)param_1 + 0x82c) + 0x107) * 8 + (int)param_1);
    *(undefined4 *)((int)param_1 + 0x834) =
         *(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0x82c) * 8 + 0x83c);
    *(undefined4 *)((int)param_1 + 0x7c4) = *(undefined4 *)((iVar7 + 0x1f8) * 4 + (int)param_1);
    *(undefined4 *)((int)param_1 + 0x7bc) = *(undefined4 *)((iVar7 + 0xfd) * 8 + (int)param_1);
    *(undefined4 *)((int)param_1 + 0x7c0) = *(undefined4 *)((int)param_1 + iVar7 * 8 + 0x7ec);
  }
  else {
    *(undefined4 *)((int)param_1 + 0xb64) = *(undefined4 *)((int)param_1 + 0xb84);
    *(undefined4 *)((int)param_1 + 0xb70) = *(undefined4 *)((int)param_1 + 0xb90);
  }
  fn_82C565B0(param_1,*(int *)((int)param_1 + 0xf8));
  iVar7 = *(int *)((int)param_1 + 0x140) + *(int *)((int)param_1 + 0x13c);
  uStack_b8 = 0;
  *(int *)((int)param_1 + 0x134) = iVar7;
  *(int *)((int)param_1 + 0x138) = -iVar7;
  if (*(int *)((int)param_1 + 0x8c) != 0) {
    lVar16 = 0;
    do {
      if (*(int *)((int)param_1 + 0x3cac) == 0) {
        return 1;
      }
      iVar7 = fn_82CA6740(uStack_b8,*(int *)((int)param_1 + 0x3cac));
      *(int *)((int)param_1 + 0x158) = -*(int *)((int)param_1 + 0x158);
      uVar15 = (uint)(iVar7 != 0);
      if ((uStack_b8 & 1) == 0) {
        puVar19 = *(undefined2 **)((int)param_1 + 0x768);
        uVar18 = (ulonglong)*(uint *)((int)param_1 + 0x76c);
        pcVar24 = *(char **)((int)param_1 + 0x10c);
      }
      if ((*(int *)((int)param_1 + 0x3cb0) == 0) && (uStack_b8 != 0)) {
        uVar15 = 1;
      }
      lVar21 = 0;
      uVar20 = 0;
      if (*(int *)((int)param_1 + 0x88) != 0) {
        lVar17 = 0;
        iVar7 = (int)uVar13;
        puVar26 = (undefined1 *)((int)puVar25 + 0xf);
        lVar22 = uStack_c8 - uVar13;
        uVar27 = uVar13;
        do {
          if ((*(int *)((int)param_1 + 0x3cb0) == 0) &&
             (iVar8 = fn_82C65818((int)param_1), iVar8 != 0)) {
            iVar8 = fn_82C658A8(param_1,(void *)((int)param_1 + 0xf8));
            if (iVar8 != 0) {
              return iVar8;
            }
            uVar14 = 0;
          }
          uVar14 = uVar14 + 1;
          iVar8 = fn_82CA6690(param_1,(int)lVar21,uVar15,pcVar24);
          *(int *)((int)param_1 + 0x148) = iVar8;
          iVar8 = (**(code **)((int)param_1 + 0xc28))(param_1,puVar25);
          if (iVar8 != 0) {
            return iVar8;
          }
          if ((*puVar25 & 0x80000000) == 0) {
            iVar8 = (int)uVar20;
            if ((*puVar25 & 0x20000) == 0x20000) {
              iVar4 = *(int *)((int)param_1 + 0x3cb0);
              if ((iVar4 < 4) && (iVar4 != 3)) {
                if ((iVar4 == 2) || (iVar4 == 1)) {
                  iVar8 = fn_82C69268(param_1,pcVar24,puVar25,iVar8 == 0,
                                      *(int *)((int)param_1 + 0x94) == iVar8,uVar15 == 0);
                  goto LAB_82c5f3e8;
                }
                if (iVar4 == 0) {
                  if ((uVar15 == 0) || (uVar11 = 0, uVar14 < *(int *)((int)param_1 + 0x88) + 1U)) {
                    uVar11 = 1;
                  }
                  if (((uVar20 & 0xffffffff) == 0) || (uVar9 = 0, uVar14 == 1)) {
                    uVar9 = 1;
                  }
                  iVar8 = fn_82C69268(param_1,pcVar24,puVar25,uVar9,
                                      *(int *)((int)param_1 + 0x94) == iVar8,uVar11);
                  goto LAB_82c5f3e8;
                }
              }
              else {
                iVar8 = fn_82CA6210(param_1,pcVar24,(int)puVar25,(uint)LZCOUNT(iVar8) >> 5,
                                    (uint)LZCOUNT(*(int *)((int)param_1 + 0x94) - iVar8) >> 5,
                                    (uint)LZCOUNT(uVar15) >> 5,*(void **)((int)param_1 + 0x7c4),
                                    *(void **)((int)param_1 + 0x7bc),in_stack_fffffec8);
LAB_82c5f3e8:
                if (iVar8 != 0) {
                  return iVar8;
                }
              }
              if ((*pcVar24 != '\0') || (iVar8 = 1, pcVar24[1] != '\0')) {
                iVar8 = 0;
              }
              uVar5 = *puVar25;
              uVar12 = iVar8 << 0x1d | uVar5 & 0xdfffffff;
              *puVar25 = uVar12;
              if (((uVar5 & 0x40000000) != 0) && (iVar8 != 0)) {
                *puVar25 = uVar12 | 0x80000000;
                goto LAB_82c5f43c;
              }
              iVar8 = (**(code **)((int)param_1 + 0xc18))
                                (param_1,puVar25,uVar23,uVar27,lVar22 + uVar27,*pcVar24 + lVar17,
                                 pcVar24[1] + lVar16,(char)(&lbl_820FC66F)[*pcVar24] + lVar21);
            }
            else {
              pcVar24[1] = '\0';
              *pcVar24 = '\0';
              if (*(int *)((int)param_1 + 0x3cb0) < 4) {
                uVar1 = *puVar26;
                uVar2 = puVar26[4];
                uVar3 = puVar26[1];
                puVar26[4] = puVar26[-1];
                puVar26[-1] = uVar2;
                *puVar26 = puVar26[3];
                puVar26[3] = uVar1;
                puVar26[1] = puVar26[2];
                puVar26[2] = uVar3;
                if ((((uVar20 & 0xffffffff) == 0) || ((*(uint *)(puVar26 + -0x27) & 0x20000) != 0))
                   || (iVar8 = 1, uVar14 < 2)) {
                  iVar8 = 0;
                }
                iVar8 = fn_82C68D68(param_1,puVar25,(void *)uVar23,(void *)uVar27,
                                    (void *)((int)lVar22 + (int)(void *)uVar27),puVar19,
                                    (void *)uVar18,iVar8,(int)in_stack_fffffec8,in_stack_fffffecc);
              }
              else if (*(int *)((int)param_1 + 0x194) == 0) {
                uVar1 = *puVar26;
                uVar2 = puVar26[4];
                uVar3 = puVar26[1];
                puVar26[4] = puVar26[-1];
                puVar26[-1] = uVar2;
                *puVar26 = puVar26[3];
                puVar26[3] = uVar1;
                puVar26[1] = puVar26[2];
                puVar26[2] = uVar3;
                if ((uVar20 == 0) || (uVar11 = 1, (*(uint *)(puVar26 + -0x27) & 0x20000) != 0)) {
                  uVar11 = 0;
                }
                iVar8 = fn_82CB1DF0(param_1,puVar25,uVar23,uVar27,lVar22 + uVar27,puVar19,uVar18,
                                    uVar11);
              }
              else {
                uVar1 = puVar26[1];
                uVar2 = puVar26[-1];
                uVar3 = puVar26[3];
                puVar26[3] = *puVar26;
                puVar26[1] = puVar26[2];
                puVar26[2] = uVar1;
                puVar26[-1] = puVar26[4];
                puVar26[4] = uVar2;
                *puVar26 = uVar3;
                iVar8 = fn_82CB2F60(param_1,puVar25,uVar23,uVar27,lVar22 + uVar27,puVar19,uVar18);
                uVar13 = (ulonglong)uStack_b4;
              }
            }
            if (iVar8 != 0) {
              return iVar8;
            }
          }
          else {
LAB_82c5f43c:
            pcVar24[1] = '\0';
            *pcVar24 = '\0';
            lVar10 = (uint)(iStack_c0 - iVar7) + uVar27;
            (**(code **)((int)param_1 + 0xc54))
                      (uVar23,uVar27,lVar22 + uVar27,lVar21 + (ulonglong)uStack_c4,lVar10,
                       lVar10 + (ulonglong)(uint)(iStack_bc - iStack_c0),
                       *(undefined4 *)((int)param_1 + 0xcc),*(undefined4 *)((int)param_1 + 0xd0));
          }
          if ((*puVar25 & 0x20000) == 0x20000) {
            puVar19[0x50] = 0;
            puVar19[0x40] = 0;
            *puVar19 = 0;
          }
          uVar20 = uVar20 + 1;
          puVar25 = puVar25 + 6;
          puVar26 = puVar26 + 0x18;
          pcVar24 = pcVar24 + 2;
          uVar23 = uVar23 + 0x10;
          uVar27 = uVar27 + 8;
          puVar19 = puVar19 + 0x60;
          uVar18 = uVar18 + 0x90;
          lVar21 = lVar21 + 0x10;
          lVar17 = lVar17 + 0x20;
        } while ((uVar20 & 0xffffffff) < (ulonglong)*(uint *)((int)param_1 + 0x88));
        uVar23 = (ulonglong)uStack_b0;
      }
      uVar15 = *(uint *)((int)param_1 + 0xe8);
      uVar13 = uVar15 + uVar13;
      uVar23 = *(uint *)((int)param_1 + 0xe4) + uVar23;
      uStack_c8 = uVar15 + uStack_c8;
      uStack_c4 = *(uint *)((int)param_1 + 0xe4) + uStack_c4;
      iStack_c0 = uVar15 + iStack_c0;
      iStack_bc = uVar15 + iStack_bc;
      uStack_b4 = (uint)uVar13;
      lVar16 = lVar16 + 0x20;
      uStack_b0 = (uint)uVar23;
      uVar15 = uStack_b8 + 1;
      uStack_b8 = uStack_b8 + 1;
    } while (uVar15 < *(uint *)((int)param_1 + 0x8c));
  }
  if (*(int *)((int)param_1 + 0xf6c) != 0) {
    fn_82C9D0C8(param_1,(ulonglong)*(uint *)((int)param_1 + 0xdc) +
                        (ulonglong)*(uint *)((int)param_1 + 0xec0),
                (ulonglong)*(uint *)((int)param_1 + 0xec4) +
                (ulonglong)*(uint *)((int)param_1 + 0xe0),
                (ulonglong)*(uint *)((int)param_1 + 0xe0) +
                (ulonglong)*(uint *)((int)param_1 + 0xec8),0,0,1,
                *(undefined4 *)((int)param_1 + 0x88));
  }
  return 0;
}
