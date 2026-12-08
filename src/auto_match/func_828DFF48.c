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

extern int _CxxThrowException();
extern void fn_822315A0();
extern unsigned char fn_8223AAC0();
extern unsigned int fn_828C4360();
extern int fn_828CBA80();
extern void fn_828CCCC0();
extern int fn_828DF3F0();
extern void fn_828E0268();
extern unsigned int fn_828E0270();
extern int fn_828E9D90();
extern int fn_828E9DA8();
extern int fn_828E9FF8();
extern int fn_828EA268();
extern void fn_828EA790();
extern unsigned int lbl_832143E4;

/* WARNING: Inlined function: __savegprlr_20 */

undefined4 * fn_828DFF48(undefined4 *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  ulonglong uVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar5;
  uint uVar10;
  undefined4 *puVar11;
  uchar uVar12;
  void *pvVar13;
  int *piVar14;
  void *pvVar15;
  int *piVar16;
  uint auStack_90 [2];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  void *pvStack_74;
  undefined1 auStack_70 [4];
  void *pvStack_6c;
  
  piVar14 = (int *)0x0;
  pvVar3 = (void *)0x0;
  while( true ) {
    if (param_4 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      fn_828CCCC0(param_1,piVar14,pvVar3,'\0');
      if (pvVar3 != (void *)0x0) {
        fn_822315A0(pvVar3);
      }
      return param_1;
    }
    uVar6 = *(int *)(param_4 + 8) - 1;
    if (*(int *)(param_4 + 8) == 0) {
      uVar6 = 0;
    }
    iVar7 = fn_828EA268(uVar6);
    iVar8 = fn_828E9DA8((int)(void *)param_2);
    iVar9 = fn_828E9D90((void *)param_2);
    if (iVar8 - iVar9 < iVar7) {
      uVar5 = 0;
    }
    else {
      uVar5 = fn_828E9FF8(param_2,iVar7);
    }
    auStack_90[0] = **(uint **)(param_4 + 4);
    uVar2 = uVar5 & 0xffffffff;
    while (uVar2 != 0) {
      fn_828EA790(auStack_90);
      uVar5 = uVar5 - 1;
      uVar2 = uVar5;
    }
    uVar6 = fn_828C4360((void *)(auStack_90[0] + 0xc));
    fn_828E0268(auStack_88,uVar6);
    iVar7 = lbl_832143E4;
    if (lbl_832143E4 == 0) {
      iVar7 = fn_828CBA80();
    }
    iVar9 = iVar7 + 4;
    iVar8 = *(int *)(iVar7 + 4);
    iVar7 = iVar9;
    while (iVar1 = iVar8, iVar1 != 0) {
      uVar10 = fn_828E0270((void *)(iVar1 + 0x10),auStack_88);
      if ((uVar10 & 0xff) == 0) {
        iVar8 = *(int *)(iVar1 + 4);
        iVar7 = iVar1;
      }
      else {
        iVar8 = *(int *)(iVar1 + 8);
      }
    }
    if ((iVar7 == iVar9) ||
       (uVar10 = fn_828E0270(auStack_88,(void *)(iVar7 + 0x10)), (uVar10 & 0xff) != 0)) {
      iVar7 = iVar9;
    }
    if (iVar7 == iVar9) break;
    puVar11 = (undefined4 *)(**(code **)(iVar7 + 0x14))(&stack0x00000000 + -0x70,param_4,param_3);
    piVar16 = (int *)0x0;
    pvVar13 = (void *)0x0;
    if ((undefined4 *)(&stack0x00000000 + -0x90) != puVar11) {
      pvVar13 = (void *)puVar11[1];
      puVar11[1] = 0;
      piVar16 = (int *)*puVar11;
      *puVar11 = 0;
    }
    if (pvStack_6c != (void *)0x0) {
      fn_822315A0(pvStack_6c);
    }
    if (piVar14 != (int *)0x0) {
      piStack_78 = (int *)0x0;
      pvStack_74 = (void *)0x0;
      piVar4 = piStack_78;
      pvVar15 = pvStack_74;
      if (((pvVar3 != (void *)0x0) &&
          (uVar12 = fn_8223AAC0(pvVar3), piVar4 = piStack_78, pvVar15 = pvStack_74, uVar12 != '\0'))
         && (piVar4 = piVar14, pvVar15 = pvVar3, pvStack_74 != (void *)0x0)) {
        fn_822315A0(pvStack_74);
      }
      pvStack_74 = pvVar15;
      piStack_78 = piVar4;
      (**(code **)(*piVar16 + 0x18))(piVar16,&stack0x00000000 + -0x78);
      if (pvStack_74 != (void *)0x0) {
        fn_822315A0(pvStack_74);
      }
    }
    (**(code **)(*piVar16 + 0x14))(piVar16,param_2);
    pvVar15 = (void *)0x0;
    piVar14 = (int *)0x0;
    if ((pvVar13 != (void *)0x0) && (uVar12 = fn_8223AAC0(pvVar13), uVar12 != '\0')) {
      pvVar15 = pvVar13;
      piVar14 = piVar16;
    }
    if (pvVar3 != (void *)0x0) {
      fn_822315A0(pvVar3);
    }
    fn_828E0268(auStack_84,uVar6);
    auStack_90[0] = fn_828DF3F0(param_4,&stack0x00000000 + -0x84);
    if ((auStack_90[0] == *(uint *)(param_4 + 4)) ||
       (uVar6 = fn_828E0270(auStack_84,(void *)(auStack_90[0] + 0xc)), (uVar6 & 0xff) != 0)) {
      uStack_80 = *(undefined4 *)(param_4 + 4);
      iVar7 = -0x80;
    }
    else {
      iVar7 = -0x90;
    }
    param_4 = *(int *)(*(int *)(&stack0x00000000 + iVar7) + 0x10);
    pvVar3 = pvVar15;
    if (pvVar13 != (void *)0x0) {
      fn_822315A0(pvVar13);
    }
  }
  uStack_7c = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&stack0x00000000 + -0x7c,0xffffffff821ddb04);
}
