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

extern void fn_82265140();
extern int fn_8229DCA8();
extern void fn_8229E090();
extern int fn_8249B9D0();
extern int fn_82528BF8();
extern void fn_8265C9E0();
extern float fn_82F4E1F8();
extern int fn_82F4EBC0();
extern unsigned int fn_82F4EBE8();
extern int fn_82F4EFF8();
extern int fn_82F52188();
extern unsigned int lbl_821A8C90;
extern int loadVectorLeftIndexed128();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_8249B5F0(int param_1,int param_2,int param_3,int param_4)

{
  unsigned int stack0x00000000 = 0;
  unsigned int stack0x00000030 = 0;

  void *pvVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined8 in_r0;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  float in_register_00010000;
  float in_ACC;
  undefined4 uVar13;
  float in_register_00010008;
  undefined4 uVar14;
  float in_vr0;
  undefined4 uVar15;
  undefined4 in_register_00010010;
  undefined4 in_register_00010014;
  undefined4 in_register_00010018;
  undefined4 in_vr1;
  float in_register_00010440;
  float in_register_00010444;
  float in_register_00010448;
  float in_vr68;
  float fVar16;
  float in_stack_00000038;
  undefined1 in_stack_fffff4a8 [16];
  undefined1 auStack_af0 [8];
  float fStack_ae8;
  undefined1 auStack_ae0 [64];
  undefined1 auStack_aa0 [64];
  undefined1 auStack_a60 [512];
  undefined1 auStack_860 [2072];
  
  uVar5 = ZEXT48(&stack0x00000000);
  puVar2 = (undefined4 *)((uint)(&stack0x00000030 + (int)in_r0) & 0xfffffff0);
  *puVar2 = in_register_00010010;
  puVar2[1] = in_register_00010014;
  puVar2[2] = in_register_00010018;
  puVar2[3] = in_vr1;
  if ((param_2 != 0) && (*(int *)(param_1 + 0x88) == 0)) {
    if (param_3 != 0) {
      loadVectorLeftIndexed128(in_r0,uVar5 - 0xb00);
      pfVar3 = (float *)((uint)(auStack_af0 + (int)in_r0) & 0xfffffff0);
      *pfVar3 = in_register_00010440 * in_register_00010000;
      pfVar3[1] = in_register_00010444 * in_ACC;
      pfVar3[2] = in_register_00010448 * in_register_00010008;
      pfVar3[3] = in_vr68 * in_vr0;
      if (fStack_ae8 < in_stack_00000038) {
        if (*(int *)(param_1 + 0xb4) != 0) {
          return;
        }
        pvVar1 = *(void **)(param_1 + 0xe4);
        puVar2 = (undefined4 *)(param_1 + 0x100U & 0xfffffff0);
        *puVar2 = in_register_00010010;
        puVar2[1] = in_register_00010014;
        puVar2[2] = in_register_00010018;
        puVar2[3] = in_vr1;
        fn_82528BF8(pvVar1,"skipconfirmationtitle",auStack_a60,0x100,0,0);
        fn_82528BF8(*(void **)(param_1 + 0xe4),"skipconfirmationbody",auStack_860,0x400,0,0);
        fn_82528BF8(*(void **)(param_1 + 0xe4),"skipconfirmationyes",auStack_aa0,0x20,0,0);
        fn_82528BF8(*(void **)(param_1 + 0xe4),"skipconfirmationno",auStack_ae0,0x20,0,0);
        lVar6 = 0x434;
        fn_8265C9E0(0x434);
        if (lVar6 == 0) {
          lVar6 = 0;
        }
        else {
          *(undefined ***)((int)lVar6 + 0x41c) = &lbl_821A8C90;
          fn_8229DCA8(lVar6,uVar5 - 0xa60,uVar5 - 0x860,uVar5 - 0xaa0,uVar5 - 0xae0,
                      0xffffffff8249c920,param_1,1);
        }
        *(int *)(param_1 + 0xb4) = (int)lVar6;
        return;
      }
      fVar16 = fn_82F4E1F8();
      fn_82265140(0,in_stack_fffff4a8,fVar16);
    }
    iVar10 = 0;
    uVar12 = 0;
    puVar2 = (undefined4 *)(param_1 + 0xf0U & 0xfffffff0);
    *puVar2 = in_register_00010010;
    puVar2[1] = in_register_00010014;
    puVar2[2] = in_register_00010018;
    puVar2[3] = in_vr1;
    do {
      uVar7 = fn_82F4EBC0(uVar12 & 0xff);
      if (((uVar7 & 0xffffffff) != 0) && (fn_82F4EFF8((void *)uVar7), (uVar7 & 0xff) != 0)) {
        iVar10 = iVar10 + 1;
      }
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < 2);
    if (0 < iVar10) {
      piVar11 = (int *)(param_1 + 0x14);
      lVar6 = 2;
      do {
        iVar10 = *piVar11;
        iVar9 = *(int *)(iVar10 + 0x20);
        if (iVar9 < 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)fn_82F4EBE8(iVar9);
        }
        if ((piVar8 != (int *)0x0) && (iVar9 = (**(code **)(*piVar8 + 4))(piVar8), iVar9 != 0)) {
          iVar9 = fn_82F52188(uVar5 - 0xaf0,piVar8,1);
          puVar2 = (undefined4 *)((int)in_r0 + iVar9 & 0xfffffff0);
          uVar13 = puVar2[1];
          uVar14 = puVar2[2];
          uVar15 = puVar2[3];
          puVar4 = (undefined4 *)(iVar10 + 0x10U & 0xfffffff0);
          *puVar4 = *puVar2;
          puVar4[1] = uVar13;
          puVar4[2] = uVar14;
          puVar4[3] = uVar15;
        }
        lVar6 = lVar6 + -1;
        piVar11 = piVar11 + 1;
      } while (lVar6 != 0);
    }
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 1;
  if ((param_2 == 0) && (*(void **)(param_1 + 0xb4) != (void *)0x0)) {
    fn_8229E090(*(void **)(param_1 + 0xb4),0,0);
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  if ((param_4 != 0) && (*(int *)(param_1 + 8) == 2)) {
    if (*(void **)(param_1 + 0xb4) != (void *)0x0) {
      fn_8229E090(*(void **)(param_1 + 0xb4),0,1);
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    fn_8249B9D0(param_1,3);
  }
  return;
}
