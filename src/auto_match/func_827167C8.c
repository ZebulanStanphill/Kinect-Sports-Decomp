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

extern void fn_8267BE38();
extern void fn_8267C498();
extern int fn_826824B0();
extern void fn_826944C8();
extern void fn_82696330();
extern int fn_8269A190();
extern void fn_8269A858();
extern void fn_8269A990();
extern void fn_8269AD40();
extern void fn_8269B718();
extern int fn_826B0F10();
extern void fn_826C3768();
extern void fn_826CD420();
extern int fn_826CD840();
extern int fn_826D1050();
extern int fn_826DBC20();
extern int fn_826DCF88();
extern int fn_82700248();
extern void fn_82715750();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_827167C8(int *param_1)

{
  unsigned int stack0x00000000 = 0;

  int *piVar1;
  bool bVar2;
  ulonglong uVar3;
  int *piVar7;
  longlong lVar4;
  int iVar8;
  void *pvVar9;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  void *pvVar15;
  int iVar16;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int *piStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  byte bStack_a0;
  void *pvStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined1 auStack_70 [4];
  int iStack_6c;
  
  uVar3 = ZEXT48(&stack0x00000000);
  iVar8 = param_1[0x27];
  uVar11 = 0;
  if (*(int *)(iVar8 + 0x1c) != 0) {
    iVar13 = 0;
    iVar12 = 0;
    do {
      iVar14 = *(int *)(iVar8 + 0x18) + iVar12;
      iVar8 = param_1[0x2e];
      if (*(int *)(iVar13 + param_1[0x29]) == 0) {
        if ((((iVar8 == 0) && ((*(byte *)(iVar14 + 0x48) & 8) != 0)) ||
            ((iVar8 == 1 && ((*(byte *)(iVar14 + 0x48) & 2) != 0)))) ||
           ((iVar8 == 2 && ((*(byte *)(iVar14 + 0x48) & 4) != 0)))) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if ((bVar2) || ((*(byte *)(iVar14 + 0x48) & 1) != 0)) {
          uStack_bc = *(undefined4 *)(iVar14 + 0x3c);
          fn_826DCF88(uVar3 - 0xb0,param_1[0x1f],uVar3 - 0xbc);
          if (piStack_b0 != (int *)0x0) {
            uStack_bc = *(undefined4 *)(iVar14 + 0x3c);
            iVar16 = *(int *)(param_1[0x27] + 0x18) + iVar12;
            piVar7 = (int *)(**(code **)(*piStack_b0 + 0x24))
                                      (piStack_b0,param_1,uVar3 - 0xbc,uStack_ac);
            iVar8 = param_1[0x29];
            if (piVar7 != (int *)0x0) {
              piVar7[1] = piVar7[1] + 1;
            }
            pvVar15 = *(void **)(iVar13 + iVar8);
            if (pvVar15 != (void *)0x0) {
              fn_8267C498(pvVar15);
            }
            *(int **)(iVar13 + iVar8) = piVar7;
            piVar7[0x11] = *(int *)(iVar16 + 4);
            piVar7[0x12] = *(int *)(iVar16 + 8);
            piVar7[0x13] = *(int *)(iVar16 + 0xc);
            piVar7[0x14] = *(int *)(iVar16 + 0x10);
            piVar7[0x15] = *(int *)(iVar16 + 0x14);
            piVar7[0x16] = *(int *)(iVar16 + 0x18);
            memcpy(piVar7 + 9,iVar16 + 0x1c,0x20);
            (**(code **)(*piVar7 + 4))(piVar7);
            (**(code **)(*piVar7 + 0x18))(piVar7,*(undefined4 *)(iVar14 + 0x44));
            *(byte *)((int)piVar7 + 0x66) = *(byte *)((int)piVar7 + 0x66) & 0xfe;
            for (piVar1 = (int *)piVar7[8]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[8]) {
              iVar8 = (**(code **)(*piVar1 + 0x38))(piVar1);
              if (iVar8 != 0) {
                *(byte *)((int)piVar7 + 0x66) = *(byte *)((int)piVar7 + 0x66) | 1;
                (**(code **)(*piVar7 + 0x3c))(piVar7);
                break;
              }
            }
            pvVar15 = (void *)(-(uint)((*(byte *)((int)piVar7 + 0x66) & 0x80) != 0) & (uint)piVar7);
            if (pvVar15 != (void *)0x0) {
              lVar4 = (**(code **)(*param_1 + 0x40))(param_1);
              iVar8 = (**(code **)(*(int *)((int)pvVar15 + 0x68) + 8))((int)pvVar15 + 0x68);
              if (iVar8 == 2) {
                pvVar9 = (void *)(**(code **)(*param_1 + 0xb0))(param_1);
                bStack_a0 = 0;
                iStack_a8 = 0;
                iStack_a4 = 0;
                uStack_b8 = *(undefined4 *)(iVar14 + 0x3c);
                uVar5 = (**(code **)(*piVar7 + 0x48))(piVar7);
                lVar6 = fn_826DBC20(uVar5,uVar3 - 0xb8);
                if (lVar6 != 0) {
                  iVar8 = (**(code **)(*param_1 + 0x5c))(param_1);
                  fn_8269A190(uVar3 - 0xc0,(ulonglong)*(uint *)(iVar8 + 0x78) + 0x254,lVar6);
                  iVar8 = (**(code **)(*param_1 + 0x5c))(param_1);
                  uVar10 = fn_826B0F10(pvVar9,(void *)(iVar8 + 0x78),&iStack_c0,&iStack_a8);
                  if ((uVar10 & 0xff) == 0) {
                    pvStack_98 = (void *)0x0;
                    auStack_70[0] = 5;
                    uStack_94 = 0;
                    uStack_90 = 0;
                    iStack_6c = iStack_c0;
                    *(int *)(iStack_c0 + 8) = *(int *)(iStack_c0 + 8) + 1;
                    fn_826CD420(&pvStack_98,uVar3 - 0x70);
                    fn_82696330(auStack_70);
                    iVar8 = fn_82700248(lVar4 + 0xa2c,3);
                    if (iVar8 != 0) {
                      *(undefined4 *)(iVar8 + 4) = 4;
                      *(int *)((int)pvVar15 + 4) = *(int *)((int)pvVar15 + 4) + 1;
                      if (*(void **)(iVar8 + 8) != (void *)0x0) {
                        fn_8267C498(*(void **)(iVar8 + 8));
                      }
                      *(void **)(iVar8 + 8) = pvVar15;
                      if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
                        fn_8267C498(*(void **)(iVar8 + 0xc));
                      }
                      *(undefined4 *)(iVar8 + 0xc) = 0;
                      *(code **)(iVar8 + 0x2c) = fn_826D1050;
                      fn_826CD840(iVar8 + 0x30,uVar3 - 0x98);
                    }
                    pvVar9 = pvStack_98;
                    fn_8269A990(pvStack_98,uStack_94);
                    fn_8267BE38((uint)pvVar9);
                  }
                  else {
                    pvVar9 = (void *)(iStack_a8 + 0x10);
                    if (iStack_a8 == 0) {
                      pvVar9 = (void *)0x0;
                    }
                    fn_8269A858(pvVar15,pvVar9);
                    iVar8 = fn_82700248(lVar4 + 0xa2c,3);
                    if (iVar8 != 0) {
                      uStack_7c = 0;
                      *(undefined4 *)(iVar8 + 4) = 2;
                      *(int *)((int)pvVar15 + 4) = *(int *)((int)pvVar15 + 4) + 1;
                      uStack_78 = 0xff;
                      uStack_74 = uStack_74 & 0xffff;
                      if (*(void **)(iVar8 + 8) != (void *)0x0) {
                        fn_8267C498(*(void **)(iVar8 + 8));
                      }
                      *(void **)(iVar8 + 8) = pvVar15;
                      if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
                        fn_8267C498(*(void **)(iVar8 + 0xc));
                      }
                      *(undefined4 *)(iVar8 + 0xc) = 0;
                      *(undefined4 *)(iVar8 + 0x10) = uStack_80;
                      *(undefined4 *)(iVar8 + 0x14) = uStack_7c;
                      *(undefined4 *)(iVar8 + 0x18) = uStack_78;
                      *(uint *)(iVar8 + 0x1c) = uStack_74;
                    }
                    iVar8 = fn_82700248(lVar4 + 0xa2c,3);
                    if (iVar8 != 0) {
                      *(undefined4 *)(iVar8 + 4) = 3;
                      *(int *)((int)pvVar15 + 4) = *(int *)((int)pvVar15 + 4) + 1;
                      if (*(void **)(iVar8 + 8) != (void *)0x0) {
                        fn_8267C498(*(void **)(iVar8 + 8));
                      }
                      *(void **)(iVar8 + 8) = pvVar15;
                      if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
                        fn_8267C498(*(void **)(iVar8 + 0xc));
                      }
                      *(undefined4 *)(iVar8 + 0xc) = 0;
                      fn_826C3768((void *)(iVar8 + 0x20),&iStack_a8);
                    }
                  }
                  lVar6 = (ulonglong)*(uint *)(iStack_c0 + 8) - 1;
                  *(int *)(iStack_c0 + 8) = (int)lVar6;
                  if (lVar6 == 0) {
                    fn_826944C8(iStack_c0);
                  }
                }
                if (((bStack_a0 & 2) == 0) && (iStack_a8 != 0)) {
                  fn_826824B0();
                }
                iStack_a8 = 0;
                if (((bStack_a0 & 1) == 0) && (iStack_a4 != 0)) {
                  fn_826824B0();
                }
                iStack_a4 = 0;
              }
              fn_8269AD40(pvVar15,(void *)lVar4);
              fn_8269B718(pvVar15,(int)(void *)lVar4);
              (**(code **)(*piVar7 + 0x70))(piVar7);
            }
            fn_8267C498(piVar7);
          }
        }
      }
      else {
        if ((((iVar8 == 0) && ((*(byte *)(iVar14 + 0x48) & 8) != 0)) ||
            ((iVar8 == 1 && ((*(byte *)(iVar14 + 0x48) & 2) != 0)))) ||
           ((iVar8 == 2 && ((*(byte *)(iVar14 + 0x48) & 4) != 0)))) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if ((!bVar2) && ((*(byte *)(iVar14 + 0x48) & 1) == 0)) {
          fn_82715750(param_1,uVar11);
        }
      }
      iVar8 = param_1[0x27];
      uVar11 = uVar11 + 1;
      iVar12 = iVar12 + 0x4c;
      iVar13 = iVar13 + 4;
    } while (uVar11 < *(uint *)(iVar8 + 0x1c));
  }
  return;
}
