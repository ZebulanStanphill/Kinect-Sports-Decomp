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

extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern int fn_82272D90();
extern int fn_82273600();
extern int fn_822B4300();
extern void fn_823E1618();
extern int fn_8255C820();
extern void fn_8259BDA8();
extern void fn_8265C9E0();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_822B39D0(int param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar5;
  int iVar6;
  longlong lVar4;
  undefined4 *puVar7;
  char cVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined4 **ppuVar11;
  undefined4 *puVar12;
  uint *puVar13;
  undefined4 *puStack_80;
  int iStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  
  iStack_7c = **(int **)(param_1 + 4);
  if ((int *)iStack_7c != *(int **)(param_1 + 4)) {
    do {
      iVar3 = iStack_7c;
      puVar13 = *(uint **)(param_1 + 0x10);
      if (puVar13 != *(uint **)(param_1 + 0x14)) {
        pvVar5 = (void *)(iStack_7c + 0x40);
        do {
          uVar1 = *puVar13;
          pvVar9 = *(void **)(*(int *)(param_1 + 0x20) + 4);
          pvVar2 = *(void **)(*(int *)(param_1 + 0x20) + 8);
          if (pvVar9 < pvVar2) {
            do {
              if ((uint)*(ushort *)((int)pvVar9 + 8) == (*(uint *)(uVar1 + 0x24) & 0xffff))
              goto LAB_822b3a4c;
              pvVar9 = (void *)((int)pvVar9 + 0x50);
            } while (pvVar9 < pvVar2);
          }
          pvVar9 = (void *)0x0;
LAB_822b3a4c:
          iVar6 = fn_8255C820(pvVar5,pvVar9);
          puVar7 = *(undefined4 **)(iVar3 + 0x34);
          puVar10 = (undefined4 *)puVar7[1];
          cVar8 = *(char *)((int)puVar10 + 0x11);
          puStack_80 = puVar7;
          if (iVar6 == 0) {
            while (cVar8 == '\0') {
              if ((uint)puVar10[3] < uVar1) {
                puVar12 = (undefined4 *)puVar10[2];
              }
              else {
                puVar12 = (undefined4 *)*puVar10;
                puStack_80 = puVar10;
              }
              puVar10 = puVar12;
              cVar8 = *(char *)((int)puVar12 + 0x11);
            }
            if ((puStack_80 == *(undefined4 **)(iVar3 + 0x34)) || (uVar1 < (uint)puStack_80[3])) {
              ppuVar11 = &puStack_74;
              puStack_74 = *(undefined4 **)(iVar3 + 0x34);
            }
            else {
              ppuVar11 = &puStack_80;
            }
            if (*ppuVar11 != puVar7) {
              puVar7 = *(undefined4 **)(iVar3 + 0x24);
              puStack_80 = (undefined4 *)*puVar7;
              while (puStack_80 != puVar7) {
                (*(code *)**(undefined4 **)puStack_80[3])
                          ((undefined4 *)puStack_80[3],*(undefined4 *)(iVar3 + 0x10),uVar1);
                fn_822B4300(auStack_70);
                puVar7 = *(undefined4 **)(iVar3 + 0x24);
              }
              puVar7 = *(undefined4 **)(iVar3 + 0x34);
              puVar10 = puVar7;
              puVar12 = (undefined4 *)puVar7[1];
              while (*(char *)((int)puVar12 + 0x11) == '\0') {
                if ((uint)puVar12[3] < uVar1) {
                  puVar12 = (undefined4 *)puVar12[2];
                }
                else {
                  if ((*(char *)((int)puVar7 + 0x11) != '\0') && (uVar1 < (uint)puVar12[3])) {
                    puVar7 = puVar12;
                  }
                  puVar10 = puVar12;
                  puVar12 = (undefined4 *)*puVar12;
                }
              }
              if (*(char *)((int)puVar7 + 0x11) == '\0') {
                puVar12 = (undefined4 *)*puVar7;
              }
              else {
                puVar12 = *(undefined4 **)(*(int *)(iVar3 + 0x34) + 4);
              }
              while (puStack_80 = puVar10, *(char *)((int)puVar12 + 0x11) == '\0') {
                if (uVar1 < (uint)puVar12[3]) {
                  puVar7 = puVar12;
                  puVar12 = (undefined4 *)*puVar12;
                }
                else {
                  puVar12 = (undefined4 *)puVar12[2];
                }
              }
              while (puStack_80 != puVar7) {
                fn_8259BDA8(&puStack_80);
              }
              fn_82272D90(auStack_6c,iVar3 + 0x30,puVar10,puVar7);
            }
          }
          else {
            while (cVar8 == '\0') {
              if ((uint)puVar10[3] < uVar1) {
                puVar12 = (undefined4 *)puVar10[2];
              }
              else {
                puVar12 = (undefined4 *)*puVar10;
                puStack_80 = puVar10;
              }
              puVar10 = puVar12;
              cVar8 = *(char *)((int)puVar12 + 0x11);
            }
            if ((puStack_80 == *(undefined4 **)(iVar3 + 0x34)) || (uVar1 < (uint)puStack_80[3])) {
              ppuVar11 = &puStack_78;
              puStack_78 = *(undefined4 **)(iVar3 + 0x34);
            }
            else {
              ppuVar11 = &puStack_80;
            }
            if (*ppuVar11 == puVar7) {
              puVar7 = *(undefined4 **)(iVar3 + 0x24);
              puStack_80 = (undefined4 *)*puVar7;
              while (puStack_80 != puVar7) {
                (**(code **)(*(int *)puStack_80[3] + 4))
                          ((int *)puStack_80[3],*(undefined4 *)(iVar3 + 0x10),uVar1);
                fn_822B4300(auStack_70);
                puVar7 = *(undefined4 **)(iVar3 + 0x24);
              }
              lVar4 = 0x14;
              fn_8265C9E0(0x14);
              if (lVar4 == 0) {
                uStack_64 = 0;
                puStack_68 = &___7bad_alloc_stdext__6B_;
                __Raise_exception_stdext__QBAXXZ(&puStack_68);
                return;
              }
              puVar7 = (undefined4 *)lVar4;
              *puVar7 = *(undefined4 *)(iVar3 + 0x34);
              puVar7[1] = *(undefined4 *)(iVar3 + 0x34);
              puVar7[2] = *(undefined4 *)(iVar3 + 0x34);
              *(undefined1 *)(puVar7 + 4) = 0;
              *(undefined1 *)((int)puVar7 + 0x11) = 0;
              if (lVar4 + 0xc != 0) {
                *(uint *)(lVar4 + 0xc) = uVar1;
              }
              fn_82273600(auStack_60,(void *)(iVar3 + 0x30));
            }
          }
          puVar13 = puVar13 + 1;
        } while (puVar13 != *(uint **)(param_1 + 0x14));
      }
      fn_823E1618(&iStack_7c);
    } while (iStack_7c != *(int *)(param_1 + 4));
  }
  return;
}
