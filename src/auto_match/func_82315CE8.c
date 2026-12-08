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
extern int fn_822BD278();
extern int fn_822BD338();
extern int fn_822C4448();
extern void fn_822C8C08();
extern int fn_822C8C60();
extern int fn_822CB020();
extern float fn_822FC0E0();
extern unsigned char fn_8230C220();
extern void fn_82316218();
extern int fn_82316370();
extern int fn_823169F8();
extern int fn_82316C28();
extern int fn_82317638();
extern int fn_82317ED8();
extern int fn_82318710();
extern int fn_82318980();
extern int fn_82318B38();
extern int fn_823694F8();
extern void fn_824D7EC0();
extern float fn_8255A070();
extern unsigned char fn_8288B760();
extern unsigned int lbl_8329EA20;
extern int strstr();
extern int vectorConditionalSelect();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_82315CE8(double param_1,void *param_2)

{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int in_r0;
  byte bVar12;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  char cVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined1 uVar16;
  undefined1 in_vs32 [16];
  undefined1 in_vs44 [16];
  undefined1 in_vs45 [16];
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  undefined1 in_stack_fffffdd8 [16];
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [352];
  
  cVar13 = *(char *)((int)param_2 + 0x5d5);
  piVar1 = *(int **)(*(int *)((int)param_2 + 0x10) + 0x20);
  piVar2 = (int *)*piVar1;
  if ((piVar2[1] - *piVar2 >> 2 == 0) ||
     (piVar1 = (int *)piVar1[1], bVar6 = true, piVar1[1] - *piVar1 >> 2 == 0)) {
    bVar6 = false;
  }
  pvVar3 = *(void **)(*(int *)((int)param_2 + 0xc) + 0x24);
  if (pvVar3 == (void *)0x0) {
    *(undefined4 *)((int)param_2 + 0x20) = 0;
  }
  iVar14 = ((uint)LZCOUNT(pvVar3) >> 5 ^ 1) + 1;
  if (iVar14 != *(int *)((int)param_2 + 0x660)) {
    *(int *)((int)param_2 + 0x660) = iVar14;
    *(undefined1 *)((int)param_2 + 0x5d6) = 0;
    *(undefined4 *)((int)param_2 + 0x688) = 1;
    if ((pvVar3 != (void *)0x0) && (*(void **)((int)param_2 + 0x5d0) != (void *)0x0)) {
      fn_824D7EC0(*(void **)((int)param_2 + 0x5d0),pvVar3);
    }
  }
  iVar14 = *(int *)(*(int *)(*(int *)((int)param_2 + 0xc) + 0x114) + 0x20);
  puVar15 = (undefined4 *)(iVar14 + 4);
  if (0xf < *(uint *)(iVar14 + 0x18)) {
    puVar15 = (undefined4 *)*puVar15;
  }
  iVar14 = strstr(puVar15,0xffffffff821af0f4);
  if ((iVar14 == 0) ||
     (bVar5 = true, *(int *)(*(int *)(*(int *)((int)param_2 + 0xc) + 0x114) + 0x28) != 0)) {
    bVar5 = false;
  }
  if ((*(int *)((int)param_2 + 0x688) == 0) || (bVar7 = true, bVar5)) {
    bVar7 = false;
  }
  if (*(int *)((int)param_2 + 0x660) == 1) {
    if (!bVar5) {
      if (bVar7) {
        puVar15 = (undefined4 *)(*(int *)((int)param_2 + 0xc) + 0x80U & 0xfffffff0);
        uVar17 = puVar15[1];
        uVar18 = puVar15[2];
        uVar19 = puVar15[3];
        puVar4 = (undefined4 *)((int)param_2 + 0x640U & 0xfffffff0);
        *puVar4 = *puVar15;
        puVar4[1] = uVar17;
        puVar4[2] = uVar18;
        puVar4[3] = uVar19;
      }
      fn_823169F8(param_2);
      iVar14 = *(int *)(*(int *)((int)param_2 + 0xc) + 0x168);
      if (iVar14 == 0) {
        uVar11 = *(uint *)(*(int *)((int)param_2 + 0xc) + 0x16c);
      }
      else {
        bVar12 = fn_8288B760(iVar14);
        uVar11 = (uint)bVar12;
      }
      if (uVar11 != 0) {
        fn_82316C28(param_1,param_2);
      }
    }
  }
  else if (*(int *)((int)param_2 + 0x660) == 2) {
    iVar14 = *(int *)(*(int *)((int)param_2 + 0xc) + 0x168);
    if (iVar14 == 0) {
      uVar11 = *(uint *)(*(int *)((int)param_2 + 0xc) + 0x16c);
    }
    else {
      bVar12 = fn_8288B760(iVar14);
      uVar11 = (uint)bVar12;
    }
    if (uVar11 == 0) {
      if (!bVar5) {
        piVar1 = *(int **)(*(int *)((int)param_2 + 0xc) + 0x168);
        if (piVar1 != (int *)0x0) {
          uVar17 = *(undefined4 *)(*(int *)((int)param_2 + 0xc) + 0x114);
          lVar9 = (**(code **)(*piVar1 + 8))(piVar1);
          fn_822CB020(&uStack_1e0,lVar9 + 0xf0);
          lVar9 = (**(code **)(*piVar1 + 8))(piVar1);
          fn_822BD278(auStack_1d0,lVar9 + 0x144);
          fn_822C8C60(uVar17,1,0);
        }
      }
      uVar10 = fn_82317638(param_2,auStack_1c0);
      fn_82317ED8(param_2,auStack_1c0,uVar10);
    }
    else {
      if (!bVar5) {
        fn_82316218(param_2);
      }
      if ((!bVar6) || (*(int *)((int)param_2 + 0x690) != 0)) {
        fn_82316370(param_1,param_2);
      }
    }
  }
  iVar14 = *(int *)((int)param_2 + 0x10);
  if ((*(int *)(iVar14 + 0x58) != 0x11) && (*(int *)(iVar14 + 0x54) != 0x11)) {
    uStack_1e0 = *(undefined4 *)(*(int *)((int)param_2 + 0xc) + 0x28);
    uStack_1dc = *(undefined4 *)(*(int *)((int)param_2 + 0xc) + 0x2c);
    fn_8230C220((void *)(iVar14 + 0xa18),&uStack_1e0);
  }
  fn_82318980(param_1,(int)param_2 + 0x380);
  fn_82318B38((int)param_2 + 0x380);
  if (pvVar3 != (void *)0x0) {
    if ((*(char *)((int)param_2 + 0x5d5) == '\0') ||
       (uVar16 = 0, *(char *)((int)param_2 + 0x5d4) != '\0')) {
      uVar16 = 1;
    }
    *(undefined1 *)((int)pvVar3 + 0xe0) = uVar16;
  }
  fVar20 = fn_822FC0E0(0xb);
  iVar14 = (*(int *)(*(int *)((int)param_2 + 0xc) + 0x2c) * 7 +
           *(int *)(*(int *)((int)param_2 + 0xc) + 0x28)) * 0x40 +
           *(int *)(*(int *)((int)param_2 + 0x10) + 0x4c4);
  *(float *)(iVar14 + 0x38) = fVar20;
  *(undefined4 *)(iVar14 + 0x30) = 2;
  puVar15 = (undefined4 *)((uint)(&lbl_8329EA20 + in_r0) & 0xfffffff0);
  uVar17 = puVar15[1];
  uVar18 = puVar15[2];
  uVar19 = puVar15[3];
  vectorConditionalSelect(in_vs32,in_vs45,in_vs44);
  puVar4 = (undefined4 *)(in_r0 + iVar14 & 0xfffffff0);
  *puVar4 = *puVar15;
  puVar4[1] = uVar17;
  puVar4[2] = uVar18;
  puVar4[3] = uVar19;
  *(undefined4 *)(iVar14 + 0x20) = 1;
  *(undefined4 *)(iVar14 + 0x34) = 0xb;
  bVar5 = *(int *)((int)param_2 + 0x660) != 2;
  if (((bVar5) || (*(char *)((int)param_2 + 0x5d5) == '\0')) || (bVar8 = true, cVar13 != '\0')) {
    bVar8 = false;
  }
  if ((!bVar7) && (!bVar8)) goto LAB_8231615c;
  if (!bVar5) {
    if (bVar8) {
      fn_822C4448(&uStack_1e0,*(int *)((int)param_2 + 0xc),*(int *)((int)param_2 + 0x10),'\x01');
      fVar20 = fn_8255A070(in_stack_fffffdd8);
      iVar14 = *(int *)((int)param_2 + 0xc);
      *(float *)(iVar14 + 0x254) = fVar20;
      *(undefined4 *)(iVar14 + 600) = 1;
      fn_822C8C08((ulonglong)*(uint *)(iVar14 + 0x114),0xffffffff821ace70);
    }
    else {
      *(undefined4 *)((int)param_2 + 0x68c) = 1;
    }
  }
  if (!bVar8) {
    if (*(int *)(*(int *)((int)param_2 + 0xc) + 0x1ec) == 0) {
      cVar13 = (-(*(int *)((int)param_2 + 0x664) != 0) & 4U) + 2;
    }
    else {
      if (*(int *)(*(int *)((int)param_2 + 0x10) + 0x42c) == 3) goto LAB_82316158;
      cVar13 = (-(*(int *)((int)param_2 + 0x664) != 0) & 5U) + 1;
    }
    fn_823694F8(*(int *)((int)param_2 + 0x10),cVar13);
  }
LAB_82316158:
  *(undefined4 *)((int)param_2 + 0x688) = 0;
LAB_8231615c:
  if ((*(int *)((int)param_2 + 0x690) == 0) && (*(int *)((int)param_2 + 0x68c) != 0)) {
    *(float *)((int)param_2 + 0x694) = (float)((double)*(float *)((int)param_2 + 0x694) + param_1);
    if ((bVar6) && (*(int *)(*(int *)((int)param_2 + 0xc) + 0x1ec) == 0)) {
      bVar6 = false;
      iVar14 = fn_82318710(param_2);
      if ((iVar14 != 0) &&
         (uVar11 = fn_822BD338((void *)(*(int *)(*(int *)(iVar14 + 0x114) + 0x20) + 4),"msmd"),
         (uVar11 & 0xff) != 0)) {
        bVar6 = true;
      }
      if (1.0 < *(float *)((int)param_2 + 0x694)) {
        bVar6 = true;
      }
      if (!bVar6) {
        return;
      }
    }
    fn_822C8C08((ulonglong)*(uint *)(*(int *)((int)param_2 + 0xc) + 0x114),0xffffffff821aca94);
    *(undefined4 *)((int)param_2 + 0x690) = 1;
  }
  return;
}
