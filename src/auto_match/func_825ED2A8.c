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

extern void fn_825402B0();
extern void fn_82540438();
extern int fn_82540870();
extern int fn_82540B48();
extern void fn_82540EF0();
extern int fn_8254F208();
extern unsigned int fn_825C7348();
extern unsigned int fn_825C73C8();
extern int fn_825D5E68();
extern void fn_825D5F20();
extern void fn_825D6140();
extern int fn_825ED6A8();
extern int fn_825ED7A8();
extern int fn_82622CC0();
extern int fn_826231D8();
extern int fn_82623298();
extern void fn_82623338();
extern void fn_82639EA8();
extern int fn_8263CBB0();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_825ED2A8(void *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_r0;
  uint uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [88];
  
  iVar8 = *(int *)((int)param_1 + 4);
  puVar3 = *(undefined4 **)((*(uint *)(iVar8 + 0xaf0) % 3 + 9) * 4 + (int)param_1);
  pvVar1 = (void *)*puVar3;
  if ((*(int *)((int)param_1 + 0x30) == 2) ||
     ((*(int *)(*(int *)((int)param_1 + 0x10) * 0x200 + iVar8 + 0x170) < 2 &&
      (*(char *)(iVar8 + 0xbdc) != '\0')))) {
    if (*(char *)(iVar8 + 0xbdc) == '\0') {
      fn_825C7348(1);
      uVar5 = fn_825C7348(0);
      fn_82623298(puVar3,uVar5);
    }
    else {
      if (*(int *)((int)param_1 + 0x30) == 2) {
        fn_825C7348(3);
        uVar5 = fn_825C7348(2);
      }
      else {
        fn_825C7348(3);
        uVar5 = fn_825C7348(2);
      }
      fn_826231D8(puVar3,uVar5);
    }
    fn_82622CC0(param_1,puVar3);
    fn_82639EA8(pvVar1,(void *)(*(int *)((int)param_1 + 0x10) * 0x200 + *(int *)((int)param_1 + 4) +
                               0x174));
    *(undefined4 *)((int)pvVar1 + 0x2f14) = 1;
    *(uint *)((int)pvVar1 + 0x2934) =
         (-(uint)(*(int *)((int)pvVar1 + 0x3158) != 0) & 1) << 1 |
         *(uint *)((int)pvVar1 + 0x2934) & 0xfffffffd;
    uVar7 = *(ulonglong *)((int)pvVar1 + 0x10);
    *(ulonglong *)((int)pvVar1 + 0x10) = uVar7 | 0x800;
    *(ulonglong *)((int)pvVar1 + 0x10) = uVar7 | 0x20800;
    *(uint *)((int)pvVar1 + 0x2934) = *(uint *)((int)pvVar1 + 0x2934) | 4;
    *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x800;
    *(uint *)((int)pvVar1 + 0x2934) = *(uint *)((int)pvVar1 + 0x2934) & 0xffffff8f | 0x60;
    uVar7 = *(ulonglong *)((int)pvVar1 + 0x10);
    *(ulonglong *)((int)pvVar1 + 0x10) = uVar7 | 0x800;
    *(ulonglong *)((int)pvVar1 + 0x10) = uVar7 | 0x20800;
    iVar8 = *(int *)(**(int **)((int)param_1 + 4) + 0x8c8);
    if (iVar8 != 0) {
      fn_8254F208(iVar8,*(undefined4 *)((int)param_1 + 0x18));
    }
    fn_825402B0(auStack_90,*(int *)((int)param_1 + 0x18),4,
                *(int *)(*(int *)((int)param_1 + 4) + 0xae4),*(int *)((int)param_1 + 0x10),1,0);
    fn_82540EF0(*(void **)((int)param_1 + 0x18),*(float *)(*(int *)((int)param_1 + 4) + 0xaec));
    lVar11 = ((ulonglong)*(uint *)((int)param_1 + 0x10) & 0x7fffff) * 0x200 +
             (ulonglong)*(uint *)((int)param_1 + 4);
    memcpy(auStack_d0,lVar11 + 0x50,0x40);
    iVar8 = (int)lVar11;
    if (*(int *)((int)param_1 + 0x30) == 0) {
      iVar8 = iVar8 + 0xd0;
    }
    else if (*(int *)((int)param_1 + 0x30) == 1) {
      iVar8 = iVar8 + 0x110;
    }
    else {
      iVar8 = iVar8 + 0x90;
    }
    puVar6 = (undefined4 *)(iVar8 + 0x10U & 0xfffffff0);
    uVar23 = *puVar6;
    uVar24 = puVar6[1];
    uVar25 = puVar6[2];
    uVar26 = puVar6[3];
    puVar6 = (undefined4 *)(in_r0 + iVar8 & 0xfffffff0);
    uVar12 = puVar6[1];
    uVar13 = puVar6[2];
    uVar14 = puVar6[3];
    puVar4 = (undefined4 *)(iVar8 + 0x20U & 0xfffffff0);
    uVar19 = *puVar4;
    uVar20 = puVar4[1];
    uVar21 = puVar4[2];
    uVar22 = puVar4[3];
    uVar2 = *(undefined4 *)((int)param_1 + 0x18);
    puVar4 = (undefined4 *)(iVar8 + 0x30U & 0xfffffff0);
    uVar15 = *puVar4;
    uVar16 = puVar4[1];
    uVar17 = puVar4[2];
    uVar18 = puVar4[3];
    puVar4 = (undefined4 *)((uint)(auStack_110 + in_r0) & 0xfffffff0);
    *puVar4 = *puVar6;
    puVar4[1] = uVar12;
    puVar4[2] = uVar13;
    puVar4[3] = uVar14;
    puVar6 = (undefined4 *)((uint)(auStack_100 + in_r0) & 0xfffffff0);
    *puVar6 = uVar23;
    puVar6[1] = uVar24;
    puVar6[2] = uVar25;
    puVar6[3] = uVar26;
    puVar6 = (undefined4 *)((uint)(auStack_f0 + in_r0) & 0xfffffff0);
    *puVar6 = uVar19;
    puVar6[1] = uVar20;
    puVar6[2] = uVar21;
    puVar6[3] = uVar22;
    puVar6 = (undefined4 *)((uint)(auStack_e0 + in_r0) & 0xfffffff0);
    *puVar6 = uVar15;
    puVar6[1] = uVar16;
    puVar6[2] = uVar17;
    puVar6[3] = uVar18;
    fn_82540870(uVar2,auStack_d0);
    fn_82540B48(*(undefined4 *)((int)param_1 + 0x18),auStack_110);
    fn_82540438(*(int *)((int)param_1 + 0x10) * 0x200 + *(int *)((int)param_1 + 4) + 0x174,
                *(void **)((int)param_1 + 0x18),4);
    fn_825D6140(*(void **)((int)param_1 + 0x1c),pvVar1);
    fn_825D5E68(*(undefined4 *)((int)param_1 + 0x1c));
    uVar5 = fn_825C73C8(0);
    fn_8263CBB0(pvVar1,10,uVar5);
    *(uint *)((int)pvVar1 + 0x570) = *(uint *)((int)pvVar1 + 0x570) & 0xffffe3ff | 0x800;
    *(ulonglong *)((int)pvVar1 + 0x18) = *(ulonglong *)((int)pvVar1 + 0x18) | 0x200000;
    *(uint *)((int)pvVar1 + 0x570) = *(uint *)((int)pvVar1 + 0x570) & 0xffff1fff | 0x4000;
    *(ulonglong *)((int)pvVar1 + 0x18) = *(ulonglong *)((int)pvVar1 + 0x18) | 0x200000;
    iVar10 = *(int *)((*(int *)((int)param_1 + 0x10) + 1) * 4 + *(int *)((int)param_1 + 8));
    iVar8 = iVar10 / *(int *)((int)param_1 + 0x38);
    iVar9 = *(int *)((int)param_1 + 0x34) * iVar8;
    if (*(int *)((int)param_1 + 0x34) + 1 != *(int *)((int)param_1 + 0x38)) {
      iVar10 = (*(int *)((int)param_1 + 0x34) + 1) * iVar8;
    }
    if (iVar9 < iVar10) {
      iVar8 = iVar9 * 0x18;
      iVar10 = iVar10 - iVar9;
      do {
        puVar6 = (undefined4 *)
                 (*(int *)((*(int *)((int)param_1 + 0x10) + 3) * 4 + *(int *)((int)param_1 + 8)) +
                 iVar8);
        uVar5 = fn_825ED6A8(param_1,puVar6);
        if ((uVar5 & 0xff) != 0) {
          if (*(int *)(*(int *)*puVar6 + 0x1bc) != 0) {
            fn_825D5E68(*(undefined4 *)((int)param_1 + 0x1c),pvVar1,8);
          }
          fn_825ED7A8(param_1,*puVar6,auStack_90);
          if (*(int *)(*(int *)*puVar6 + 0x1bc) != 0) {
            fn_825D5F20(*(void **)((int)param_1 + 0x1c),pvVar1,8);
          }
        }
        iVar10 = iVar10 + -1;
        iVar8 = iVar8 + 0x18;
      } while (iVar10 != 0);
    }
    fn_825D5F20(*(void **)((int)param_1 + 0x1c),pvVar1,0x20);
  }
  else {
    fn_82623298(puVar3,0,0);
  }
  fn_82623338(puVar3);
  return;
}
