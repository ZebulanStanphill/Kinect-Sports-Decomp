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

extern int _push_back___vector_UElement_8254FE78__V__allocator_UElement_8254FE78___std___std__QAAXABUElement_8254FE78___Z();
extern int fn_82230110();
extern int fn_82230300();
extern int fn_82250A18();
extern int fn_8225F160();
extern int fn_82297868();
extern int fn_822A8D90();
extern int fn_822ACE48();
extern void fn_822AEC38();
extern int fn_822B2B38();
extern int fn_82355050();
extern int fn_823552D0();
extern int fn_82357358();
extern int fn_82358260();
extern int fn_8235A080();
extern int fn_8235A508();
extern void fn_8235A590();
extern int fn_8245FDA0();
extern void fn_82460C90();
extern int fn_8246C4E0();
extern int fn_824902D8();
extern int fn_824BC7E8();
extern void fn_824BD700();
extern int fn_82507DF0();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern void fn_8252DC18();
extern void fn_82552B50();
extern void fn_8256A938();
extern int fn_8258E3A8();
extern void fn_8265C9E0();
extern void fn_8265CA60();
extern void fn_8265CAA0();
extern int fn_82A1DD38();
extern int fn_82F64988();
extern int fn_82F64CE0();
extern unsigned int lbl_832765BC;
extern unsigned int lbl_832975B0;
extern int memset();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_823548E8(int param_1)

{
  bool bVar1;
  int *piVar5;
  undefined4 uVar6;
  ulonglong uVar2;
  undefined4 *puVar7;
  longlong lVar3;
  void *pvVar8;
  int iVar9;
  undefined8 uVar4;
  int iVar10;
  ulonglong uVar11;
  void *pvVar12;
  undefined8 uVar13;
  uint *puVar14;
  int iVar15;
  undefined4 auStack_610 [4];
  undefined8 uStack_600;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e0;
  int iStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined1 auStack_5cc [76];
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  int iStack_55c;
  undefined2 uStack_550;
  undefined1 auStack_54e [62];
  undefined2 uStack_510;
  undefined1 auStack_50e [62];
  undefined2 uStack_4d0;
  undefined1 auStack_4ce [62];
  undefined1 auStack_490 [32];
  undefined2 uStack_470;
  undefined1 auStack_46e [510];
  undefined2 uStack_270;
  undefined1 auStack_26e [510];
  
  iVar15 = *(int *)(param_1 + 0x14);
  uStack_470 = 0;
  memset(auStack_46e,0,0x1fe);
  uStack_270 = 0;
  memset(auStack_26e,0,0x1fe);
  fn_8252DC18(1);
  fn_8256A938();
  *(undefined4 *)(param_1 + 0x42c) = 0;
  if (lbl_832765BC == (void *)0x0) {
    piVar5 = (int *)(param_1 + 0x41c);
    if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) goto LAB_82354980;
  }
  else {
    piVar5 = (int *)(*(int *)((int)lbl_832765BC + 0x28) + 0x30);
LAB_82354980:
    uVar6 = fn_8251F720(piVar5,0);
    *(undefined4 *)(param_1 + 0x42c) = uVar6;
  }
  if (((int *)(param_1 + 0x408) != (int *)0x0) && (*(int *)(param_1 + 0x408) != 0)) {
    uVar2 = 0xc;
    fn_8265C9E0(0xc);
    if ((uVar2 & 0xffffffff) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = fn_822B2B38();
    }
    *(undefined4 *)(param_1 + 0x20) = uVar6;
  }
  uVar13 = 0;
  uVar2 = fn_8251F720(param_1 + 0x40c,0);
  if (uVar2 != 0) {
    uVar13 = fn_8251FBA8(uVar2);
    fn_8265CA60((int)uVar13);
    fn_82A1DD38();
  }
  pvVar12 = lbl_832765BC;
  puVar14 = (uint *)(param_1 + 0x410);
  if (puVar14 != (uint *)0x0) {
    uVar11 = (ulonglong)*puVar14;
    if (uVar11 != (uVar11 - 1) + (ulonglong)(uVar11 == 0)) {
      uStack_5f0 = 0;
      uStack_5ec = 0;
      uStack_5e8 = 0;
      if (lbl_832765BC != (void *)0x0) {
        memset(&iStack_5dc,0,0x50);
        uStack_5e0 = 0;
        uStack_5d4 = 0;
        iStack_5dc = -1;
        fn_8245FDA0(pvVar12,0,&uStack_5e0,&iStack_5dc,&uStack_5d8,&uStack_5d4,auStack_5cc);
        uStack_5d0 = 1;
        _push_back___vector_UElement_8254FE78__V__allocator_UElement_8254FE78___std___std__QAAXABUElement_8254FE78___Z
                  (&uStack_5f0,&uStack_5e0);
        uStack_5e0 = 0;
        uStack_5d4 = 0;
        iStack_5dc = -1;
        if (lbl_832765BC != (void *)0x0) {
          fn_8245FDA0(lbl_832765BC,1,&uStack_5e0,&iStack_5dc,&uStack_5d8,&uStack_5d4,auStack_5cc);
        }
        uStack_5d0 = 1;
        _push_back___vector_UElement_8254FE78__V__allocator_UElement_8254FE78___std___std__QAAXABUElement_8254FE78___Z
                  (&uStack_5f0,&uStack_5e0);
        uStack_5e0 = 0;
        uStack_5d4 = 0;
        iStack_5dc = -1;
        if (lbl_832765BC != (void *)0x0) {
          iStack_5dc = (int)*(float *)(*(int *)((int)lbl_832765BC + 0x50) + 0xd8);
          uStack_600 = (ulonglong)*(float *)(*(int *)((int)lbl_832765BC + 0x50) + 0xe4);
          uStack_5d8 = (*((unsigned int *)(&(uStack_600)) + 1));
          puVar7 = (undefined4 *)
                   fn_8246C4E0(*(undefined4 *)(*(int *)((int)lbl_832765BC + 0x38) + 0x8c));
          uStack_5e0 = *puVar7;
        }
        uStack_5d4 = 0;
        uStack_5d0 = 0;
        _push_back___vector_UElement_8254FE78__V__allocator_UElement_8254FE78___std___std__QAAXABUElement_8254FE78___Z
                  (&uStack_5f0,&uStack_5e0);
      }
      lVar3 = 0x8e4c;
      fn_8265C9E0(0x8e4c);
      if (lVar3 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 4);
        fn_82357358(&uStack_600,&uStack_5f0);
        uVar6 = fn_822ACE48((double)*(float *)(param_1 + 0x420),(double)*(float *)(param_1 + 0x424),
                            lVar3,puVar14,uVar6,iVar15 + 0x84c);
      }
      *(undefined4 *)(param_1 + 0x1c) = uVar6;
      fn_822AEC38(&uStack_5f0);
    }
  }
  iVar15 = *(int *)(param_1 + 0x14);
  uVar6 = fn_824902D8(iVar15 + 0x30c,*(undefined4 *)(iVar15 + 0x93c),*(undefined4 *)(param_1 + 0x1c)
                      ,param_1 + 0x40,*(undefined4 *)(iVar15 + 0x8c8));
  *(undefined4 *)(param_1 + 0x28) = uVar6;
  pvVar8 = (void *)fn_824BC7E8();
  pvVar12 = lbl_832765BC;
  *(void **)(param_1 + 0x30) = pvVar8;
  if (pvVar12 == (void *)0x0) {
    fn_824BD700(pvVar8);
    pvVar12 = lbl_832765BC;
  }
  if ((*(int *)(param_1 + 0x3e0) == 0) || (iVar15 = 1, pvVar12 == (void *)0x0)) {
    iVar15 = 0;
  }
  uVar11 = 100;
  fn_8265C9E0(100);
  if ((uVar11 & 0xffffffff) == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = fn_82507DF0();
  }
  *(int *)(param_1 + 0x24) = iVar9;
  if (iVar15 != 0) {
    fn_82552B50((void *)(iVar9 + 4),'\x01');
  }
  *(int *)(iVar9 + 0x28) = iVar15;
  uStack_57c = *(undefined4 *)(param_1 + 0x20);
  uStack_56c = *(undefined4 *)(param_1 + 0x28);
  uStack_578 = *(undefined4 *)(param_1 + 0x24);
  uStack_574 = *(undefined4 *)(param_1 + 0x30);
  uStack_560 = *(undefined4 *)(param_1 + 0x3fc);
  uStack_570 = *(undefined4 *)(param_1 + 0x42c);
  uStack_580 = *(undefined4 *)(param_1 + 0x1c);
  uStack_568 = *(undefined4 *)(param_1 + 0x90);
  uStack_564 = *(undefined4 *)(param_1 + 0x94);
  iVar15 = (int)uVar13;
  *(undefined4 **)(iVar15 + 0x34) = &uStack_580;
  *(undefined4 *)(iVar15 + 0x30) = *(undefined4 *)(param_1 + 0x14);
  iStack_55c = param_1 + 0x40;
  iVar9 = fn_8235A080();
  uVar4 = fn_82230110(auStack_490,uVar13);
  fn_8258E3A8(&uStack_600,iVar9 + 8,uVar4);
  fn_82230300(auStack_490,1,0);
  if ((*((unsigned int *)(&(uStack_600)) + 0)) != *(int *)(iVar9 + 0xc)) {
    if (*(int *)((*((unsigned int *)(&(uStack_600)) + 0)) + 0x2c) == *(int *)(iVar15 + 0x20)) {
      uVar4 = (**(code **)((*((unsigned int *)(&(uStack_600)) + 0)) + 0x28))(uVar13);
      goto LAB_82354d1c;
    }
  }
  uVar4 = 0;
LAB_82354d1c:
  *(int *)(param_1 + 0x18) = (int)uVar4;
  fn_82358260(uVar4,uVar13);
  if ((*(int *)(param_1 + 0x3e0) == 0) || (bVar1 = true, lbl_832765BC == (void *)0x0)) {
    bVar1 = false;
  }
  if ((uint *)(param_1 + 0x418) != (uint *)0x0) {
    uVar11 = (ulonglong)*(uint *)(param_1 + 0x418);
    if (uVar11 != (uVar11 - 1) + (ulonglong)(uVar11 == 0)) {
      iVar9 = lbl_832975B0;
      if (lbl_832975B0 == 0) {
        iVar9 = fn_82250A18();
      }
      if ((*(char *)(iVar9 + 4) == '\0') && (!bVar1)) {
        uVar11 = 0xb0;
        fn_8265C9E0(0xb0);
        if ((uVar11 & 0xffffffff) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = fn_822A8D90();
        }
        *(undefined4 *)(param_1 + 0x2c) = uVar6;
      }
    }
  }
  fn_823552D0(param_1);
  (**(code **)(**(int **)(param_1 + 0x18) + 4))();
  iVar9 = (**(code **)(**(int **)(param_1 + 0x18) + 0x4c))();
  if (-1 < iVar9) {
    *(int *)(param_1 + 0x348) = iVar9;
  }
  if (lbl_832765BC != (void *)0x0) {
    fn_8235A590(0,&uStack_470,0x100,auStack_610);
    fn_8235A590(1,&uStack_270,0x100,&uStack_600);
    iVar9 = fn_8225F160();
    piVar5 = *(int **)**(undefined4 **)(param_1 + 0x1c);
    if (*(int *)(iVar9 + 8) == 2) {
      fn_82F64988((void *)(*(int *)*piVar5 + 0xa8),0x40,&uStack_470);
      fn_82F64988((void *)(*(int *)(**(int **)**(undefined4 **)(param_1 + 0x1c) + 4) + 0xa8),0x40,
                  &uStack_270);
      *(undefined4 *)(*(int *)**(undefined4 **)**(undefined4 **)(param_1 + 0x1c) + 0x24) =
           auStack_610[0];
      iVar9 = *(int *)(**(int **)**(undefined4 **)(param_1 + 0x1c) + 4);
    }
    else {
      fn_82F64988((void *)(*(int *)(piVar5[4] * 4 + *piVar5) + 0xa8),0x40,&uStack_470);
      piVar5 = *(int **)(**(int **)(param_1 + 0x1c) + 4);
      fn_82F64988((void *)(*(int *)(piVar5[4] * 4 + *piVar5) + 0xa8),0x40,&uStack_270);
      *(undefined4 *)
       (*(int *)((*(int **)**(undefined4 **)(param_1 + 0x1c))[4] * 4 +
                **(int **)**(undefined4 **)(param_1 + 0x1c)) + 0x24) = auStack_610[0];
      piVar5 = *(int **)(**(int **)(param_1 + 0x1c) + 4);
      iVar9 = *(int *)(piVar5[4] * 4 + *piVar5);
    }
    *(int *)(iVar9 + 0x24) = (*((unsigned int *)(&(uStack_600)) + 0));
    *(undefined4 *)(param_1 + 0x2a0) = 1;
    uStack_550 = 0;
    memset(auStack_54e,0,0x3e);
    uStack_510 = 0;
    memset(auStack_50e,0,0x3e);
    uStack_4d0 = 0;
    memset(auStack_4ce,0,0x3e);
    uStack_600 = uStack_600 & 0xffffffff;
    auStack_610[0] = 0;
    if (lbl_832765BC != (void *)0x0) {
      fn_8235A508(&uStack_550,&uStack_510,&uStack_600,&uStack_4d0,auStack_610);
    }
    iVar9 = *(int *)(param_1 + 0x18);
    iVar10 = fn_82F64CE0(&uStack_550);
    fn_82297868(iVar9 + 0x118,&uStack_550,iVar10);
    iVar10 = fn_82F64CE0(&uStack_510);
    fn_82297868(iVar9 + 0x134,&uStack_510,iVar10);
    *(int *)(iVar9 + 0x16c) = (*((unsigned int *)(&(uStack_600)) + 0));
    iVar10 = fn_82F64CE0(&uStack_4d0);
    fn_82297868(iVar9 + 0x150,&uStack_4d0,iVar10);
    *(undefined4 *)(iVar9 + 0x170) = auStack_610[0];
  }
  fn_82355050(param_1);
  if (lbl_832765BC != (void *)0x0) {
    fn_82460C90(lbl_832765BC,(void *)0x0);
  }
  *(undefined4 *)(param_1 + 0x3ec) = 1;
  fn_8265CAA0(iVar15);
  if ((uVar2 & 0xffffffff) != 0) {
    fn_8251FA58((int)uVar2);
  }
  return;
}
