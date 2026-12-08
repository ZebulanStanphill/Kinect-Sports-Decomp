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

extern int _get_Unit_8288B2D8__QAAII_Z();
extern void fn_8223C478();
extern unsigned int fn_8240D928();
extern unsigned char fn_8287C340();
extern unsigned int fn_8287C5A0();
extern void fn_8288B588();
extern int fn_82897620();
extern unsigned int fn_82897B18();
extern unsigned char fn_82897BA8();
extern unsigned int fn_82897BD0();
extern unsigned char fn_82897BF8();
extern unsigned int fn_82897C00();
extern unsigned char fn_828B2E68();
extern void fn_828B5580();
extern void fn_828B55B0();
extern unsigned short fn_828B55F0();
extern unsigned short fn_828B55F8();
extern unsigned short fn_828B5600();
extern void fn_828B56B8();
extern unsigned short fn_828B57B0();
extern int fn_828E9DB8();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8 fn_828916D0(int param_1,ulonglong param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ushort uVar15;
  ushort uVar16;
  int *piVar7;
  uchar uVar17;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar18;
  ulonglong uVar19;
  uint uVar20;
  ulonglong uVar21;
  void *pvVar22;
  int iVar23;
  ulonglong uVar24;
  bool bVar25;
  longlong lVar26;
  uint uStack_c0;
  int iStack_bc;
  uint uStack_b8;
  int iStack_b4;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  
  iVar5 = (**(code **)(*param_3 + 8))(param_3);
  iVar8 = *(int *)(iVar5 + 0x10);
  iStack_bc = iVar8;
  uVar6 = fn_8240D928(*(int *)(param_1 + 0x48c));
  lVar26 = (longlong)(int)uVar6;
  if (*(char *)(uVar6 + iVar5 + 0x34) == '\0') {
    return 0;
  }
  iVar9 = (int)((lVar26 + 5U & 0x3fffffff) << 2);
  iVar1 = *(int *)(iVar9 + iVar5);
  iStack_b4 = iVar9;
  if (iVar1 != 0) {
    iVar8 = (int)((lVar26 + 9U & 0xffffffff) << 2);
    *(int *)(iVar8 + iVar5) = *(int *)(iVar8 + iVar5) + 1;
    fn_8288B588(iVar5,iVar1 - 1,uVar6);
    return 0;
  }
  param_3 = param_3 + 5;
  fn_828B5580(auStack_b0,param_3);
  uVar15 = fn_828B55F8((int)auStack_b0);
  fn_828B55B0((int)auStack_b0);
  if (*(int *)(param_1 + 0x480) == 0) {
LAB_828917e8:
    fn_828B56B8((int)param_2,(int)(short)uVar15,param_1 + 0x494);
  }
  else {
    bVar25 = (longlong)(short)uVar15 != (ulonglong)*(uint *)(param_1 + 0x484);
    fn_8223C478((void *)(param_1 + 0x494),1);
    fn_828E9DB8((void *)(param_1 + 0x494),(uint)bVar25 - ((bVar25 - 1) + (uint)!bVar25),1);
    if (bVar25) goto LAB_828917e8;
  }
  pvVar22 = (void *)(param_1 + 0x494);
  *(int *)(param_1 + 0x484) = (int)(short)uVar15;
  fn_828B5580(auStack_a8,param_3);
  uVar16 = fn_828B55F0(auStack_a8);
  fn_828B55B0((int)auStack_a8);
  if (*(int *)(param_1 + 0x480) != 0) {
    bVar25 = (longlong)(short)uVar16 != (ulonglong)*(uint *)(param_1 + 0x488);
    fn_8223C478(pvVar22,1);
    fn_828E9DB8(pvVar22,(uint)bVar25 - ((bVar25 - 1) + (uint)!bVar25),1);
    if (!bVar25) goto LAB_82891888;
  }
  fn_8223C478(pvVar22,2);
  fn_828E9DB8(pvVar22,(int)(short)uVar16,2);
LAB_82891888:
  *(int *)(param_1 + 0x488) = (int)(short)uVar16;
  uVar15 = fn_828B57B0(param_2,(longlong)(short)uVar15);
  fn_828B5580(auStack_a0,param_3);
  uVar16 = fn_828B5600((int)auStack_a0);
  fn_8223C478(pvVar22,(int)(short)uVar15);
  fn_828E9DB8(pvVar22,(int)(short)uVar16,(int)(short)uVar15);
  fn_828B55B0((int)auStack_a0);
  uVar20 = 0xffffffff;
  iVar1 = (int)((lVar26 + 9U & 0xffffffff) << 2);
  uStack_c0 = 0xffffffff;
  uVar19 = 0;
  uVar2 = *(uint *)(iVar1 + iVar5);
  if (*(int *)(iVar8 + 8) != 0) {
    do {
      piVar7 = (int *)_get_Unit_8288B2D8__QAAII_Z(iVar8,uVar19);
      uVar17 = fn_82897BA8((int)piVar7);
      if ((uVar17 != '\0') && (uVar17 = fn_828B2E68((int)piVar7), uVar17 != '\0')) {
        bVar25 = false;
        iVar8 = fn_82897620(iVar5,uVar19);
        if (*(int **)(iVar8 + 0x20) == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = (**(code **)(**(int **)(iVar8 + 0x20) + 4))();
        }
        uVar10 = fn_8240D928(*(int *)(param_1 + 0x48c));
        uVar21 = (ulonglong)*(uint *)((uVar10 + 3) * 4 + iVar9);
        uVar24 = (-(ulonglong)(uVar21 != 3) & (ulonglong)uVar2) + uVar21;
        if (uVar24 != 0) {
          bVar4 = false;
          uVar17 = fn_82897BF8((int)piVar7);
          if ((uVar17 != '\0') &&
             (uVar10 = fn_82897C00((int)piVar7), (ulonglong)uVar10 <= (uVar24 & 0xffffffff))) {
            bVar4 = true;
            bVar25 = (uint)uVar24 == (int)((uVar24 & 0xffffffff) / (ulonglong)uVar10) * uVar10;
          }
          if ((!bVar4) && (uVar17 = fn_8287C340((uint)uVar24), uVar17 != '\0')) {
            bVar25 = true;
          }
        }
        fn_8223C478(pvVar22,1);
        fn_828E9DB8(pvVar22,(uint)bVar25,1);
        for (piVar14 = piVar7; iVar8 = iStack_bc, piVar14 != (int *)0x0;
            piVar14 = (int *)fn_82897BD0((int)piVar14)) {
          uVar10 = fn_82897B18((int)piVar14);
          iVar8 = fn_82897620(iVar5,uVar10);
          if (uVar21 != 0) {
            iVar23 = 1;
            if ((ulonglong)uVar2 != 0) {
              iVar23 = uVar2 + 1;
            }
            if (*(int **)(iVar8 + 0x20) == (int *)0x0) {
              iVar11 = 0;
            }
            else {
              iVar11 = (**(code **)(**(int **)(iVar8 + 0x20) + 4))();
            }
            uVar10 = fn_8240D928(*(int *)(param_1 + 0x48c));
            iVar3 = (uVar10 + 3) * 4;
            *(int *)(iVar3 + iVar11) = *(int *)(iVar3 + iVar11) + iVar23;
          }
          uVar10 = fn_8240D928(*(int *)(param_1 + 0x48c));
          uVar10 = *(uint *)((uVar10 + 3) * 4 + iVar9);
          if (uVar10 != 0) {
            bVar4 = false;
            uVar17 = fn_82897BF8((int)piVar7);
            if ((uVar17 != '\0') && (uVar12 = fn_82897C00((int)piVar7), uVar12 <= uVar10)) {
              bVar4 = true;
              uStack_c0 = uVar12 - (uVar10 - (uVar10 / uVar12) * uVar12);
              uVar20 = uStack_c0;
            }
            if (!bVar4) {
              uVar12 = fn_8287C5A0(uVar10);
              uStack_b8 = uVar12 - uVar10;
              puVar18 = &uStack_b8;
              if (uVar20 <= uVar12 - uVar10) {
                puVar18 = &uStack_c0;
              }
              uStack_c0 = *puVar18;
              uVar20 = uStack_c0;
            }
          }
          if (bVar25) {
            (**(code **)(*piVar14 + 4))(piVar14,param_2,pvVar22,iVar8 + 4);
            if (*(int **)(iVar8 + 0x20) == (int *)0x0) {
              piVar13 = (int *)0x0;
            }
            else {
              piVar13 = (int *)(**(code **)(**(int **)(iVar8 + 0x20) + 4))();
            }
            iVar23 = *piVar13;
            uVar10 = fn_8240D928(*(int *)(param_1 + 0x48c));
            (**(code **)(iVar23 + 0x28))(piVar13,uVar10,iVar8 + 4);
          }
        }
      }
      uVar19 = uVar19 + 1;
      iVar9 = iStack_b4;
    } while ((uVar19 & 0xffffffff) < (ulonglong)*(uint *)(iVar8 + 8));
  }
  *(undefined1 *)(param_1 + 0x490) = 1;
  iVar8 = 0;
  *(int *)(param_1 + 0x480) = *(int *)(param_1 + 0x480) + 1;
  *(undefined4 *)(iVar1 + iVar5) = 0;
  if (uVar6 != 0xffffffff) {
    *(uint *)(iVar9 + iVar5) = uVar20;
    return 1;
  }
  puVar18 = (uint *)(iVar5 + 0x14);
  lVar26 = 4;
  do {
    *puVar18 = uVar20;
    if (uVar20 == 0) {
      *(undefined1 *)(iVar8 + iVar5 + 0x34) = 1;
    }
    iVar8 = iVar8 + 1;
    puVar18 = puVar18 + 1;
    lVar26 = lVar26 + -1;
  } while (lVar26 != 0);
  return 1;
}
