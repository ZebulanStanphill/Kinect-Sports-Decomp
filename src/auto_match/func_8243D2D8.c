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

extern int fn_82230110();
extern int fn_82230300();
extern void fn_822C1730();
extern void fn_822C18B8();
extern void fn_82381BC0();
extern void fn_8243DAE0();
extern int fn_82535298();
extern int fn_82536070();
extern void fn_82536288();
extern int fn_82552720();
extern int fn_82552C78();
extern int fn_8255ACE0();
extern int fn_82560100();
extern unsigned int lbl_82196320;

/* WARNING: Inlined function: __savegprlr_18 */

void fn_8243D2D8(int param_1,undefined4 param_2,ulonglong param_3,ulonglong param_4)

{
  unsigned int stack0x0000001c = 0;

  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  int iVar6;
  undefined8 in_r0;
  undefined1 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 in_register_00010440;
  undefined4 in_register_00010444;
  undefined4 in_register_00010448;
  undefined4 in_vr68;
  undefined4 uStack0000001c;
  int iStack_120;
  int aiStack_11c [3];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_100;
  int iStack_fc;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [28];
  undefined1 auStack_a4 [44];
  
  piVar8 = *(int **)(param_1 + 4);
  uVar9 = 0;
  if ((piVar8[1] - *piVar8) / 0x30 != 0) {
    iVar10 = 0;
    uVar12 = 0;
    uStack0000001c = param_2;
    do {
      fn_8243DAE0(&iStack_100,(void *)(iVar10 + *piVar8 + 0x1c),&stack0x0000001c);
      iVar6 = iStack_fc;
      if (((param_3 & 0xffffffff) == 0) || (bVar5 = true, (param_4 & 0xffffffff) == 0)) {
        bVar5 = false;
      }
      aiStack_11c[0] = iStack_100;
      while (aiStack_11c[0] != iVar6) {
        iVar1 = *(int *)(aiStack_11c[0] + 0x10);
        uVar2 = *(uint *)(iVar1 + 0x30);
        if (uVar2 == 0) {
          piVar8 = (int *)(iVar1 + 0x38);
          if (piVar8 == (int *)0x0) {
            bVar11 = false;
          }
          else {
            bVar11 = *piVar8 != 0;
          }
          if (bVar11) {
            iStack_120 = *piVar8;
LAB_8243d574:
            iStack_120 = fn_82535298(&iStack_120,
                                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x84c)
                                     ,0xffffffff83296bc0,0xffffffff83296bd0);
            fn_82536288(&iStack_120);
          }
        }
        else if (uVar2 == 1) {
          if (bVar5) {
            uVar13 = in_vr68;
            uVar14 = in_register_00010448;
            uVar15 = in_register_00010444;
            uVar16 = in_register_00010440;
            fn_8255ACE0(param_4);
            iVar3 = *(int *)(iVar1 + 0x38);
            puVar4 = (undefined4 *)((uint)(auStack_e0 + (int)in_r0) & 0xfffffff0);
            *puVar4 = in_register_00010440;
            puVar4[1] = in_register_00010444;
            puVar4[2] = in_register_00010448;
            puVar4[3] = in_vr68;
            in_vr68 = uVar13;
            in_register_00010448 = uVar14;
            in_register_00010444 = uVar15;
            in_register_00010440 = uVar16;
            if (iVar3 != 0) {
              fn_82560100(uVar12,*(undefined4 *)(*(int *)(param_1 + 4) + 0x10),iVar1 + 0x38,param_3)
              ;
              in_vr68 = uVar13;
              in_register_00010448 = uVar14;
              in_register_00010444 = uVar15;
              in_register_00010440 = uVar16;
            }
          }
        }
        else if (uVar2 < 3) {
          piVar8 = (int *)(iVar1 + 0x38);
          if (piVar8 == (int *)0x0) {
            bVar11 = false;
          }
          else {
            bVar11 = *piVar8 != 0;
          }
          if (bVar11) {
            if ((param_4 & 0xffffffff) == 0) {
              puVar7 = (undefined1 *)0x0;
            }
            else {
              puVar4 = (undefined4 *)((uint)(&lbl_82196320 + (int)in_r0) & 0xfffffff0);
              uVar13 = *puVar4;
              uVar14 = puVar4[1];
              uVar15 = puVar4[2];
              uVar16 = puVar4[3];
              fn_8255ACE0(param_4);
              puVar7 = auStack_f0;
              puVar4 = (undefined4 *)((uint)(auStack_f0 + (int)in_r0) & 0xfffffff0);
              *puVar4 = uVar13;
              puVar4[1] = uVar14;
              puVar4[2] = uVar15;
              puVar4[3] = uVar16;
            }
            fn_82552720((void *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + 0x84c),
                        (void *)(*(int *)(iVar1 + 0x3c) * 0xc +
                                *(int *)(*(int *)(param_1 + 4) + 0x14)),piVar8,(void *)0x0,0,
                        (void *)param_3,puVar7);
          }
        }
        else if (uVar2 == 3) {
          piVar8 = (int *)(iVar1 + 0x38);
          if (piVar8 == (int *)0x0) {
            bVar11 = false;
          }
          else {
            bVar11 = *piVar8 != 0;
          }
          if (bVar11) {
            if (*(int *)(iVar1 + 0x9c) != 0) {
              fn_82536070(iVar1 + 0x3c,iVar1 + 0x6c);
              iStack_120 = *piVar8;
              goto LAB_8243d574;
            }
            uStack_110 = 0;
            uStack_10c = 0;
            uStack_108 = 0;
            fn_82230110(auStack_c0,iVar1 + 0x3c);
            fn_82230110(auStack_a4,iVar1 + 0x6c);
            fn_822C1730(&uStack_110,auStack_c0);
            fn_82230300(auStack_a4,1,0);
            fn_82230300(auStack_c0,1,0);
            if ((param_4 & 0xffffffff) != 0) {
              puVar4 = (undefined4 *)((uint)(&lbl_82196320 + (int)in_r0) & 0xfffffff0);
              uVar13 = *puVar4;
              uVar14 = puVar4[1];
              uVar15 = puVar4[2];
              uVar16 = puVar4[3];
              fn_8255ACE0(param_4);
              puVar4 = (undefined4 *)((uint)(auStack_d0 + (int)in_r0) & 0xfffffff0);
              *puVar4 = uVar13;
              puVar4[1] = uVar14;
              puVar4[2] = uVar15;
              puVar4[3] = uVar16;
            }
            fn_82552C78(*(undefined4 *)(*(int *)(param_1 + 4) + 0x10),piVar8,param_3,auStack_d0,
                        &uStack_110);
            fn_822C18B8(&uStack_110);
          }
        }
        fn_82381BC0(aiStack_11c);
      }
      piVar8 = *(int **)(param_1 + 4);
      uVar9 = uVar9 + 1;
      iVar10 = iVar10 + 0x30;
    } while (uVar9 < (uint)((piVar8[1] - *piVar8) / 0x30));
  }
  return;
}
