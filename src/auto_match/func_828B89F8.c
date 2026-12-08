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

extern void fn_822315A0();
extern void fn_82239010();
extern unsigned char fn_8223AAC0();
extern int fn_825089A0();
extern void fn_82516FD8();
extern unsigned int fn_825174B8();
extern void fn_828A1958();
extern void fn_828AC428();
extern void fn_828AC488();
extern void fn_828AC498();
extern int fn_828B8550();
extern int fn_828BAC68();
extern unsigned char fn_828ED9C8();

/* WARNING: Inlined function: __savegprlr_17 */
/* WARNING: Removing unreachable block (ram,0x828b8c5c) */
/* WARNING: Removing unreachable block (ram,0x828b8c90) */
/* WARNING: Removing unreachable block (ram,0x828b8c94) */
/* WARNING: Removing unreachable block (ram,0x828b8ca0) */
/* WARNING: Removing unreachable block (ram,0x828b8ca4) */
/* WARNING: Removing unreachable block (ram,0x828b8cb0) */

void fn_828B89F8(int param_1,undefined8 param_2)

{
  unsigned int stack0x00000000 = 0;

  void *pvVar1;
  int iVar6;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uchar uVar13;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar5;
  undefined4 *puVar10;
  void *pvVar11;
  int *piVar12;
  longlong lVar14;
  void *pvVar15;
  void *pvVar16;
  undefined1 auStack_110 [4];
  int iStack_10c;
  undefined4 uStack_108;
  void *pvStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  undefined4 uStack_f8;
  void *pvStack_f0;
  void *pvStack_ec;
  undefined4 uStack_e8;
  int iStack_e0;
  void *pvStack_dc;
  int iStack_d8;
  void *pvStack_d4;
  undefined1 auStack_c8 [4];
  void *pvStack_c4;
  undefined1 auStack_b0 [4];
  void *pvStack_ac;
  void *pvStack_a4;
  undefined1 auStack_a0 [32];
  
  (**(code **)(**(int **)(param_1 + 0x50) + 4))();
  iVar6 = (*(int **)(param_1 + 0x50))[2];
  if (iVar6 != 1) {
    iVar8 = **(int **)(param_1 + 0x50);
    if (iVar6 == 2) {
      lVar14 = 0;
      iVar6 = (**(code **)(iVar8 + 0xc))();
      if (0 < iVar6) {
        do {
          uVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x24))(*(int **)(param_1 + 0x50),lVar14)
          ;
          uVar3 = (**(code **)(**(int **)(param_1 + 0x50) + 0x28))(*(int **)(param_1 + 0x50),lVar14)
          ;
          uVar4 = (**(code **)(**(int **)(param_1 + 0x50) + 0x2c))(*(int **)(param_1 + 0x50),lVar14)
          ;
          fn_828AC428(auStack_a0);
          uVar13 = fn_828ED9C8(*(int *)(param_1 + 0x50));
          if (uVar13 != '\0') {
            iVar6 = (**(code **)(**(int **)(param_1 + 0x50) + 0x40))
                              (*(int **)(param_1 + 0x50),lVar14);
            uVar7 = (**(code **)(**(int **)(param_1 + 0x50) + 0x3c))
                              (*(int **)(param_1 + 0x50),lVar14);
            iVar8 = (**(code **)(**(int **)(param_1 + 0x50) + 0x34))
                              (*(int **)(param_1 + 0x50),lVar14);
            uVar9 = (**(code **)(**(int **)(param_1 + 0x50) + 0x30))
                              (*(int **)(param_1 + 0x50),lVar14);
            fn_828AC498(auStack_a0,uVar7,uVar9,uVar7 + iVar6,uVar9 + iVar8);
          }
          uStack_f8 = 0;
          pvStack_100 = (void *)0x0;
          pvStack_fc = (void *)0x0;
          uStack_e8 = 0;
          piVar12 = *(int **)(*(int *)(param_1 + 0x14) + 0xdc);
          pvStack_f0 = (void *)0x0;
          pvStack_ec = (void *)0x0;
          iStack_10c = *piVar12;
          if ((int *)iStack_10c != piVar12) {
            do {
              pvVar1 = *(void **)(iStack_10c + 0x2c);
              iVar6 = *(int *)(iStack_10c + 0x28);
              iStack_e0 = 0;
              pvStack_dc = (void *)0x0;
              pvVar15 = (void *)0x0;
              iVar8 = 0;
              if ((pvVar1 != (void *)0x0) && (uVar13 = fn_8223AAC0(pvVar1), uVar13 != '\0')) {
                pvVar15 = pvVar1;
                iVar8 = iVar6;
                iStack_e0 = iVar6;
                pvStack_dc = pvVar1;
              }
              (**(code **)(**(int **)(param_1 + 0x50) + 0x20))
                        (*(int **)(param_1 + 0x50),lVar14,*(undefined4 *)(iVar8 + 8),
                         &stack0x00000000 + -0x110);
              if (pvVar15 != (void *)0x0) {
                fn_822315A0(pvVar15);
              }
              fn_828A1958(&iStack_10c);
            } while (iStack_10c != *(int *)(*(int *)(param_1 + 0x14) + 0xdc));
          }
          pvVar1 = pvStack_100;
          piVar12 = *(int **)(*(int *)(param_1 + 0x14) + 0xfc);
          iStack_10c = *piVar12;
          pvVar15 = (void *)0x0;
          if ((int *)iStack_10c != piVar12) {
            do {
              pvVar15 = *(void **)(iStack_10c + 0x2c);
              iVar6 = *(int *)(iStack_10c + 0x28);
              iStack_d8 = 0;
              pvStack_d4 = (void *)0x0;
              iVar8 = 0;
              pvVar16 = (void *)0x0;
              if ((pvVar15 != (void *)0x0) && (uVar13 = fn_8223AAC0(pvVar15), uVar13 != '\0')) {
                iVar8 = iVar6;
                pvVar16 = pvVar15;
                iStack_d8 = iVar6;
                pvStack_d4 = pvVar15;
              }
              uVar5 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))
                                (*(int **)(param_1 + 0x50),lVar14,*(undefined4 *)(iVar8 + 8));
              if ((uVar5 & 0xffffffff) != 0) {
                puVar10 = (undefined4 *)fn_828BAC68(&stack0x00000000 + -200,uVar5 + 8);
                uStack_108 = 0;
                pvStack_104 = (void *)0x0;
                if ((undefined4 *)(&stack0x00000000 + -0x108) != puVar10) {
                  pvStack_104 = (void *)puVar10[1];
                  puVar10[1] = 0;
                  uStack_108 = *puVar10;
                  *puVar10 = 0;
                }
                pvVar15 = pvStack_104;
                if (pvStack_c4 != (void *)0x0) {
                  fn_822315A0(pvStack_c4);
                }
                pvVar11 = (void *)fn_825174B8((uint)auStack_b0,&iStack_d8,&uStack_108);
                fn_82516FD8(&pvStack_f0,pvVar11);
                if (pvStack_a4 != (void *)0x0) {
                  fn_822315A0(pvStack_a4);
                }
                if (pvStack_ac != (void *)0x0) {
                  fn_822315A0(pvStack_ac);
                }
                if (pvVar15 != (void *)0x0) {
                  fn_822315A0(pvVar15);
                }
              }
              if (pvVar16 != (void *)0x0) {
                fn_822315A0(pvVar16);
              }
              fn_828A1958(&iStack_10c);
              pvVar15 = pvStack_f0;
            } while (iStack_10c != *(int *)(*(int *)(param_1 + 0x14) + 0xfc));
          }
          fn_828B8550(param_1,param_2,uVar2,uVar3,uVar4,&stack0x00000000 + -0xa0,
                      &stack0x00000000 + -0x100,&stack0x00000000 + -0xf0);
          if (pvVar15 != (void *)0x0) {
            fn_82239010(pvVar15,pvStack_ec);
            piVar12 = (int *)fn_825089A0();
            (**(code **)(*piVar12 + 0x28))(piVar12,pvVar15);
          }
          pvStack_f0 = (void *)0x0;
          pvStack_ec = (void *)0x0;
          uStack_e8 = 0;
          if (pvVar1 != (void *)0x0) {
            fn_82239010(pvVar1,pvStack_fc);
            piVar12 = (int *)fn_825089A0();
            (**(code **)(*piVar12 + 0x28))(piVar12,pvVar1);
          }
          pvStack_100 = (void *)0x0;
          pvStack_fc = (void *)0x0;
          uStack_f8 = 0;
          fn_828AC488(auStack_a0);
          lVar14 = lVar14 + 1;
          iVar6 = (**(code **)(**(int **)(param_1 + 0x50) + 0xc))();
        } while ((int)lVar14 < iVar6);
      }
      (**(code **)(**(int **)(param_1 + 0x50) + 8))();
      puVar10 = *(undefined4 **)(param_1 + 0x50);
      if (puVar10 != (undefined4 *)0x0) {
        (**(code **)*puVar10)(puVar10,1);
      }
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x20) = 2;
    }
    else {
      (**(code **)(iVar8 + 8))();
      puVar10 = *(undefined4 **)(param_1 + 0x50);
      if (puVar10 != (undefined4 *)0x0) {
        (**(code **)*puVar10)(puVar10,1);
      }
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x20) = 3;
    }
  }
  return;
}
