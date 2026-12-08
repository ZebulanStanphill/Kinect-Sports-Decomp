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

extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern void fn_82AC68F0();
extern void fn_82AC9F80();
extern void fn_82ACA920();
extern void fn_82AD1270();
extern void fn_82AD17B0();
extern void fn_82AD18C0();
extern unsigned int fn_82AD1978();
extern void fn_82AD20C0();
extern void fn_82AD2128();
extern void fn_82AD34E8();
extern int fn_82B17390();
extern unsigned int fn_82B1B1B8();
extern unsigned int fn_82B1B3F8();
extern void fn_82B1DCD8();
extern int fn_82B1DED8();
extern void fn_82B44B88();
extern int fn_82B46EA8();
extern unsigned int fn_82B841E8();
extern int fn_82B84290();
extern unsigned int fn_82B84350();
extern int fn_82B84FB0();
extern int fn_82B860F0();
extern int fn_82B86570();
extern int fn_82B89F88();
extern void fn_82B8A3A0();
extern void fn_82B8F1B0();
extern void fn_82B8F328();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82B20C60(ulonglong param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  ulonglong uVar8;
  void *pvVar12;
  void *pvVar13;
  void *pvVar14;
  void *pvVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  ulonglong uVar9;
  int iVar20;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar21;
  int iVar22;
  int iVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  int *piVar26;
  longlong lVar27;
  ulonglong uVar28;
  int *piVar29;
  uint *puVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  double dVar35;
  double dVar36;
  
  pvVar3 = (void *)param_1;
  if ((((*(uint *)((int)pvVar3 + 0x2c) & 0x800000) == 0) ||
      (*(uint **)((int)pvVar3 + 0x38) == (uint *)0x0)) ||
     (bVar6 = true, (**(uint **)((int)pvVar3 + 0x38) & 0x400) == 0)) {
    bVar6 = false;
  }
  if ((*(uint *)((int)pvVar3 + 0x2c) & 0x1000000) != 0) {
    if ((*(uint **)((int)pvVar3 + 0x38) == (uint *)0x0) ||
       (bVar5 = true, (**(uint **)((int)pvVar3 + 0x38) & 0x800) == 0)) {
      bVar5 = false;
    }
    bVar7 = true;
    if (bVar5) goto LAB_82b20ce4;
  }
  bVar7 = false;
LAB_82b20ce4:
  if ((bVar6) || (lVar27 = 0, bVar7)) {
    lVar27 = 1;
  }
  if ((*(uint *)((int)pvVar3 + 0x30) & 0xffff0000) == 0xffff0000) {
    uVar24 = 0x12;
    uVar25 = 0xffffffff820d7f58;
  }
  else {
    uVar24 = 0x10;
    uVar25 = 0xffffffff820d7f50;
  }
  uVar8 = fn_82B89F88(param_1,uVar24,0,uVar25,1,lVar27);
  uVar31 = 0;
  if ((*(uint *)((int)pvVar3 + 0x30) & 0xffff0000) == 0xffff0000) {
    uVar31 = fn_82B89F88(param_1,0xffffffffffffffff,0,0xffffffff8202c4c0,2,lVar27);
  }
  if (((uVar8 & 0xffffffff) != 0) || ((uVar31 & 0xffffffff) != 0)) {
    for (uVar19 = *(uint *)((int)pvVar3 + 4); ((uVar19 & 1) == 0 && (uVar19 != 0));
        uVar19 = *(uint *)((uVar19 & 0xfffffffe) + 4)) {
      if ((((*(uint *)(uVar19 + 0x44) & 0x40000000) == 0) ||
          ((**(uint **)((int)pvVar3 + 0x38) & 0x200) == 0)) &&
         ((*(uint *)(uVar19 + 0x4c) & 0x10000000) == 0)) {
        if (((((*(uint *)((int)pvVar3 + 0x2c) & 0x1000000) != 0) &&
             ((*(uint *)(uVar19 + 0x24) & 1) == 0)) &&
            (uVar17 = *(uint *)(uVar19 + 0x20) & 0xfffffffe, uVar17 != 0x28)) &&
           ((*(uint *)(uVar17 - 0x20) & 0x3f80) == 0x2980)) {
          uVar17 = 0;
          if (*(int *)(uVar19 + 8) != 0) {
            uVar17 = *(uint *)(*(int *)(uVar19 + 8) + 4);
          }
          pvVar12 = (void *)fn_82B841E8((uint)pvVar3,uVar17,(void *)(uVar17 + 0x18),0x68,1,1);
          uVar28 = param_1;
          fn_82AD18C0(param_1,uVar8,0);
          uVar16 = fn_82AD1978(pvVar12,(uint)uVar28);
          *(uint *)((int)pvVar12 + 0x2c) = uVar16;
          *(uint *)((int)pvVar3 + 0x2c) = *(uint *)((int)pvVar3 + 0x2c) | 4;
          pvVar13 = (void *)0x0;
          if (((*(uint *)((int)pvVar3 + 0x30) & 0xffff0000) == 0xffff0000) &&
             ((uVar31 & 0xffffffff) != 0)) {
            pvVar13 = (void *)fn_82B841E8((uint)pvVar3,uVar17,(void *)(uVar17 + 0x18),0x68,1,2);
            uVar28 = param_1;
            fn_82AD17B0((uint)pvVar3,(void *)uVar31);
            puVar18 = (uint *)uVar28;
            *puVar18 = *puVar18 & 0xf1ffffff | 0x4000000;
            fn_82AD1270(puVar18,0);
            *puVar18 = *puVar18 & 0xffffe01f | 0x1c80;
            uVar17 = fn_82AD1978(pvVar13,(uint)puVar18);
            *(uint *)((int)pvVar13 + 0x2c) = uVar17;
          }
          if (lVar27 == 0) {
            pvVar14 = (void *)fn_82B841E8((uint)pvVar3,uVar19,(void *)(uVar19 + 0x18),0x75,0,0);
            *(uint *)((int)pvVar14 + 8) = *(uint *)((int)pvVar14 + 8) | 0x2000000;
            iVar20 = fn_82ABDD90((int)pvVar3,0x75,0,0);
            puVar18 = (uint *)((int)pvVar14 + iVar20 + -0x10);
            puVar18[1] = 1;
            *puVar18 = *puVar18 | 7;
            uVar28 = param_1;
            fn_82AD17B0((uint)pvVar3,pvVar12);
            fn_82AD1978(pvVar14,(uint)uVar28);
            if (((*(uint *)((int)pvVar3 + 0x30) & 0xffff0000) == 0xffff0000) &&
               (pvVar13 != (void *)0x0)) {
              uVar28 = param_1;
              fn_82AD17B0((uint)pvVar3,pvVar13);
              uVar17 = (uint)uVar28;
              goto LAB_82b21154;
            }
          }
        }
      }
      else {
        pvVar12 = (void *)fn_82B84290(param_1,uVar19);
        pvVar13 = (void *)0x0;
        pvVar14 = (void *)0x0;
        if ((*(uint *)((int)pvVar3 + 0x30) & 0xffff0000) == 0xffff0000) {
          pvVar13 = (void *)fn_82B84290(param_1,uVar19);
          pvVar14 = (void *)fn_82B84290(param_1,uVar19);
        }
        uVar16 = *(uint *)(uVar19 + 0x4c);
        uVar17 = uVar19;
        while ((uVar16 & 0x100000) == 0) {
          iVar20 = *(int *)(uVar17 + 8);
          if ((iVar20 == 0) || (bVar5 = true, *(int *)(iVar20 + 0xc) == 0)) {
            bVar5 = false;
          }
          if (bVar5) {
            fn_82AA66A8(param_1,0x12c0);
            return;
          }
          if ((iVar20 == 0) || (uVar17 = *(uint *)(iVar20 + 4), uVar17 == 0)) {
            fn_82AA66A8(param_1,0x12c0);
            return;
          }
          uVar16 = *(uint *)(uVar17 + 0x4c);
        }
        pvVar15 = (void *)fn_82B841E8((uint)pvVar3,uVar17,(void *)(uVar17 + 0x18),0x68,1,1);
        uVar28 = param_1;
        fn_82AD18C0(param_1,uVar8,0);
        uVar16 = fn_82AD1978(pvVar15,(uint)uVar28);
        *(uint *)((int)pvVar15 + 0x2c) = uVar16;
        uVar28 = param_1;
        fn_82AD17B0((uint)pvVar3,pvVar15);
        fn_82AD1978(pvVar12,(uint)uVar28);
        *(uint *)((int)pvVar3 + 0x2c) = *(uint *)((int)pvVar3 + 0x2c) | 4;
        if (((*(uint *)((int)pvVar3 + 0x30) & 0xffff0000) == 0xffff0000) &&
           ((uVar31 & 0xffffffff) != 0)) {
          pvVar12 = (void *)fn_82B841E8((uint)pvVar3,uVar17,(void *)(uVar17 + 0x18),0x68,1,2);
          uVar28 = param_1;
          fn_82AD17B0((uint)pvVar3,(void *)uVar31);
          puVar18 = (uint *)uVar28;
          *puVar18 = *puVar18 & 0xf1ffffff | 0x4000000;
          fn_82AD1270(puVar18,0);
          *puVar18 = *puVar18 & 0xffffe01f | 0x1c80;
          uVar17 = fn_82AD1978(pvVar12,(uint)puVar18);
          *(uint *)((int)pvVar12 + 0x2c) = uVar17;
          uVar28 = param_1;
          fn_82AD18C0(param_1,(longlong)(int)pvVar12,0);
          fn_82AD1978(pvVar13,(uint)uVar28);
          uVar28 = param_1;
          fn_82AD18C0(param_1,(longlong)(int)pvVar12,1);
          uVar17 = (uint)uVar28;
LAB_82b21154:
          fn_82AD1978(pvVar14,uVar17);
        }
      }
    }
  }
  if (lVar27 != 0) {
    pvVar12 = (void *)0x0;
    uVar24 = 0;
    if (bVar6) {
      puVar18 = (uint *)fn_82B84FB0(param_1,1,4,0xffffffff820d7f38);
      uVar19 = puVar18[1];
      uVar17 = *puVar18;
      puVar18[1] = uVar19 & 0xffffff8f | 0x20;
      *puVar18 = uVar17 | 0x80000;
      uVar1 = *(ushort *)(*(int *)((int)pvVar3 + 0x38) + 0x38);
      puVar18[1] = uVar19 & 0xfe00ff8f | 0x10020;
      *puVar18 = (uVar1 & 0x1ff) << 0x14 | uVar17 & 0xe00fffff | 0x80000;
      *(uint *)puVar18[7] = *(uint *)puVar18[7] & 0xfffffff0 | 1;
      *(uint *)(puVar18[7] + 8) = *(uint *)(puVar18[7] + 8) & 0xfffffff0 | 2;
      *(uint *)(puVar18[7] + 0x10) = *(uint *)(puVar18[7] + 0x10) & 0xfffffff0 | 4;
      *(uint *)(puVar18[7] + 0x18) = *(uint *)(puVar18[7] + 0x18) & 0xfffffff0 | 8;
      uVar19 = fn_82B46EA8(param_1,10,1,4);
      puVar18[5] = uVar19;
      pvVar12 = (void *)fn_82B86570(param_1,((int)puVar18 - *(int *)((int)pvVar3 + 0xc)) / 0x28,0,1)
      ;
    }
    if (bVar7) {
      puVar18 = (uint *)fn_82B84FB0(param_1,1,4,0xffffffff820d7f1c);
      uVar19 = *puVar18;
      uVar17 = puVar18[1];
      *puVar18 = uVar19 | 0x80000;
      puVar18[1] = uVar17 & 0xffffff8f | 0x20;
      *puVar18 = (*(ushort *)(*(int *)((int)pvVar3 + 0x38) + 0x3a) & 0x1ff) << 0x14 |
                 uVar19 & 0xe00fffff | 0x80000;
      puVar18[1] = uVar17 & 0xfe00ff8f | 0x10020;
      *(uint *)puVar18[7] = *(uint *)puVar18[7] & 0xfffffff0 | 1;
      *(uint *)(puVar18[7] + 8) = *(uint *)(puVar18[7] + 8) & 0xfffffff0 | 2;
      *(uint *)(puVar18[7] + 0x10) = *(uint *)(puVar18[7] + 0x10) & 0xfffffff0 | 4;
      *(uint *)(puVar18[7] + 0x18) = *(uint *)(puVar18[7] + 0x18) & 0xfffffff0 | 8;
      uVar19 = fn_82B46EA8(param_1,10,1,4);
      puVar18[5] = uVar19;
      uVar24 = fn_82B86570(param_1,((int)puVar18 - *(int *)((int)pvVar3 + 0xc)) / 0x28,0,1);
    }
    dVar36 = 0.0;
    dVar35 = 1.0;
    uVar9 = param_1;
    fn_82B8A3A0(pvVar3,2,0.0,1.0,0.0,0.0);
    uVar28 = uVar9;
    if (bVar6) {
      for (pvVar13 = *(void **)((int)pvVar3 + 4);
          (((uint)pvVar13 & 1) == 0 && (pvVar13 != (void *)0x0));
          pvVar13 = *(void **)(((uint)pvVar13 & 0xfffffffe) + 4)) {
        if ((*(uint *)((int)pvVar13 + 0x44) & 0x40000000) != 0) {
          iVar20 = 0;
          if (*(int *)((int)pvVar13 + 8) != 0) {
            iVar20 = *(int *)(*(int *)((int)pvVar13 + 8) + 4);
          }
          uVar19 = *(uint *)(iVar20 + 0x1c);
          if (((uVar19 & 1) != 0) || (uVar19 == 0)) {
LAB_82b21d54:
            fn_82AA66A8(param_1,0x12c0);
            return;
          }
          do {
            if ((*(uint *)(uVar19 + 8) & 0x3f80) == 0x3a80) {
              iVar20 = fn_82ABDD90((int)pvVar3,0x75,0,0);
              puVar18 = (uint *)(iVar20 + (uVar19 - 0x10));
              if (((*puVar18 & 7) == 7) && (puVar18[1] == 2)) break;
            }
            uVar19 = *(uint *)((uVar19 & 0xfffffffe) + 0x28);
            if ((uVar19 & 1) != 0) goto LAB_82b21d54;
          } while (uVar19 != 0);
          if (uVar19 == 0) goto LAB_82b21d54;
          if ((*(uint *)((int)pvVar13 + 0x24) & 1) == 0) {
            lVar27 = ((ulonglong)*(uint *)((int)pvVar13 + 0x20) & 0xfffffffe) - 0x28;
          }
          else {
            lVar27 = 0;
          }
          uVar32 = 0;
          *(void **)((int)pvVar3 + 0x234) = pvVar13;
          uVar33 = 0;
          if ((**(uint **)((int)pvVar3 + 0x38) & 0x200) == 0) {
            uVar34 = uVar8;
            if ((*(uint *)((int)pvVar3 + 0x30) & 0xffff0000) == 0xffff0000) {
              uVar33 = fn_82B84290(param_1,pvVar13);
              uVar32 = param_1;
              fn_82AD18C0(param_1,uVar31,0);
              fn_82AD1978((void *)uVar33,(uint)uVar32);
              uVar32 = fn_82B84290(param_1,pvVar13);
              uVar10 = param_1;
              fn_82AD18C0(param_1,uVar31,1);
              fn_82AD1978((void *)uVar32,(uint)uVar10);
            }
          }
          else {
            if ((*(uint *)((int)pvVar13 + 0x14) & 1) == 0) {
              uVar34 = ((ulonglong)*(uint *)((int)pvVar13 + 0x10) & 0xfffffffe) - 0x28;
            }
            else {
              uVar34 = 0;
            }
            if ((*(uint *)((int)pvVar3 + 0x30) & 0xffff0000) == 0xffff0000) {
              uVar17 = *(uint *)((int)uVar34 + 0x24);
              if ((uVar17 & 1) == 0) {
                uVar33 = ((ulonglong)uVar17 & 0xfffffffe) - 0x28;
              }
              else {
                uVar33 = 0;
              }
              uVar17 = *(uint *)((int)uVar33 + 0x24);
              uVar32 = uVar34;
              if ((uVar17 & 1) == 0) {
                uVar34 = ((ulonglong)uVar17 & 0xfffffffe) - 0x28;
              }
              else {
                uVar34 = 0;
              }
            }
          }
          uVar10 = param_1;
          fn_82B1DCD8(pvVar3,pvVar13,(void *)uVar34);
          pvVar15 = (void *)((int)pvVar13 + 0x18);
          pvVar14 = (void *)fn_82B841E8((uint)pvVar3,(uint)pvVar13,pvVar15,0x5e,0,0);
          iVar20 = fn_82ABDD90((int)pvVar3,0x5e,0,0);
          puVar18 = (uint *)((int)pvVar14 + iVar20 + -0xc);
          *puVar18 = *puVar18 & 0xfffffff0 | 9;
          if (*(void **)((int)pvVar13 + 100) != (void *)0x0) {
            fn_82AD2128(pvVar14,2,*(void **)((int)pvVar13 + 100),pvVar3);
          }
          *(void **)((int)pvVar13 + 100) = pvVar14;
          *(uint *)((int)pvVar14 + 8) = *(uint *)((int)pvVar14 + 8) | 0x2000000;
          pvVar14 = (void *)fn_82B841E8((uint)pvVar3,(uint)pvVar13,pvVar15,0x69,3,4);
          uVar11 = param_1;
          fn_82AD17B0((uint)pvVar3,(void *)uVar28);
          puVar18 = (uint *)uVar11;
          *puVar18 = *puVar18 & 0xf1ffffff | 0x8000000;
          fn_82AD1270(puVar18,0);
          *puVar18 = *puVar18 & 0xffffe01f | 0x80;
          uVar17 = fn_82AD1978(pvVar14,(uint)puVar18);
          *(uint *)((int)pvVar14 + 0x2c) = uVar17;
          uVar28 = param_1;
          fn_82AD17B0((uint)pvVar3,(void *)uVar10);
          puVar18 = (uint *)uVar28;
          *puVar18 = *puVar18 & 0xf1ffffff | 0x8000000;
          fn_82AD1270(puVar18,0);
          *puVar18 = *puVar18 & 0xffffe01f;
          uVar17 = fn_82AD1978(pvVar14,(uint)puVar18);
          *(uint *)((int)pvVar14 + 0x30) = uVar17;
          uVar28 = param_1;
          fn_82AD17B0((uint)pvVar3,pvVar12);
          uVar17 = fn_82AD1978(pvVar14,(uint)uVar28);
          *(uint *)((int)pvVar14 + 0x34) = uVar17;
          uVar28 = param_1;
          fn_82AD17B0((uint)pvVar3,pvVar14);
          iVar20 = fn_82B860F0(param_1,uVar28,0x20f,lVar27,0);
          pvVar14 = *(void **)(iVar20 + 0xc);
          if (*(void **)((int)pvVar13 + 100) != (void *)0x0) {
            fn_82AD2128(pvVar14,2,*(void **)((int)pvVar13 + 100),pvVar3);
          }
          *(void **)((int)pvVar13 + 100) = pvVar14;
          *(uint *)((int)pvVar14 + 8) = *(uint *)((int)pvVar14 + 8) | 0x2000000;
          iVar20 = fn_82ABDD90((int)pvVar3,0x75,0,0);
          uVar28 = param_1;
          fn_82B8A3A0(pvVar3,1,(float)*(uint *)(iVar20 + (uVar19 - 8)),(float)dVar36,(float)dVar36,
                      (float)dVar36);
          if ((*(uint *)((int)pvVar3 + 0x30) & 0xffff0000) == 0xffff0000) {
            pvVar14 = (void *)fn_82B84350((uint)pvVar3,(uint)pvVar13,pvVar15,3);
            uVar34 = param_1;
            fn_82AD18C0(param_1,uVar28,0);
            uVar19 = fn_82AD1978(pvVar14,(uint)uVar34);
            *(uint *)((int)pvVar14 + 0x2c) = uVar19;
            uVar28 = param_1;
            fn_82AD18C0(param_1,uVar33,0);
            uVar19 = fn_82AD1978(pvVar14,(uint)uVar28);
            *(uint *)((int)pvVar14 + 0x30) = uVar19;
            uVar28 = param_1;
            fn_82AD18C0(param_1,uVar32,1);
            uVar19 = fn_82AD1978(pvVar14,(uint)uVar28);
            *(uint *)((int)pvVar14 + 0x34) = uVar19;
            uVar28 = 7;
          }
          else {
            pvVar14 = (void *)fn_82B84350((uint)pvVar3,(uint)pvVar13,pvVar15,2);
            uVar32 = param_1;
            fn_82AD18C0(param_1,uVar28,0);
            uVar19 = fn_82AD1978(pvVar14,(uint)uVar32);
            *(uint *)((int)pvVar14 + 0x2c) = uVar19;
            uVar28 = param_1;
            fn_82AD18C0(param_1,uVar34,0);
            uVar19 = fn_82AD1978(pvVar14,(uint)uVar28);
            *(uint *)((int)pvVar14 + 0x30) = uVar19;
            uVar28 = 3;
          }
          uVar32 = param_1;
          fn_82AD17B0((uint)pvVar3,pvVar14);
          iVar20 = fn_82B860F0(param_1,uVar32,uVar28 | 0x210,lVar27,1);
          pvVar14 = *(void **)(iVar20 + 0xc);
          *(uint *)((int)pvVar14 + 8) = *(uint *)((int)pvVar14 + 8) | 0x60000;
          if (*(void **)((int)pvVar13 + 100) != (void *)0x0) {
            fn_82AD2128(pvVar14,2,*(void **)((int)pvVar13 + 100),pvVar3);
          }
          *(void **)((int)pvVar13 + 100) = pvVar14;
          *(uint *)((int)pvVar14 + 8) = *(uint *)((int)pvVar14 + 8) | 0x2000000;
          if ((*(uint *)((int)pvVar3 + 0x30) & 0xffff0000) == 0xffff0000) {
            if (*(void **)((int)pvVar13 + 0x5c) != (void *)0x0) {
              fn_82AD2128(pvVar14,0,*(void **)((int)pvVar13 + 0x5c),pvVar3);
            }
            *(void **)((int)pvVar13 + 0x5c) = pvVar14;
            *(uint *)((int)pvVar14 + 8) = *(uint *)((int)pvVar14 + 8) | 0x2000000;
          }
          uVar28 = uVar9 & 0xffffffff;
          *(uint *)((int)pvVar3 + 0x28) = *(uint *)((int)pvVar3 + 0x28) | 0x200000;
        }
      }
    }
    if (bVar7) {
      uVar19 = *(uint *)((int)pvVar3 + 4);
      pvVar12 = (void *)0x0;
      puVar2 = *(undefined4 **)((-(uint)((uVar19 & 1) == 0) & uVar19) + 0xc);
      if (puVar2 != (undefined4 *)0x0) {
        pvVar12 = (void *)*puVar2;
      }
      fn_82B8F1B0((void *)(-(uint)((uVar19 & 1) == 0) & uVar19),pvVar12);
      if (*(int *)((int)pvVar3 + 0x24) == 0) {
        *(undefined4 *)((int)pvVar3 + 0x24) = 1;
      }
      iVar20 = *(int *)((int)pvVar3 + 0x24);
      *(int *)((int)pvVar3 + 0x24) = iVar20 + 1;
      *(int *)((int)pvVar3 + 0x20) = iVar20;
      uVar31 = param_1;
      fn_82AC68F0(pvVar3);
      pvVar13 = (void *)uVar31;
      piVar21 = (int *)((uint)pvVar13 & 0xfffffffe);
      uVar19 = -(uint)((*(uint *)((int)pvVar3 + 4) & 1) == 0) & *(uint *)((int)pvVar3 + 4) &
               0xfffffffe;
      piVar21[1] = *(int *)(uVar19 + 4);
      *(int **)(*(uint *)(uVar19 + 4) & 0xfffffffe) = piVar21 + 1;
      *piVar21 = uVar19 + 4;
      *(int **)(uVar19 + 4) = piVar21;
      uVar9 = param_1;
      fn_82AC68F0(pvVar3);
      uVar16 = (uint)uVar9;
      puVar2 = (undefined4 *)(uVar16 & 0xfffffffe);
      puVar2[1] = piVar21[1];
      *(undefined4 **)(piVar21[1] & 0xfffffffe) = puVar2 + 1;
      *puVar2 = piVar21 + 1;
      piVar21[1] = (int)puVar2;
      *(undefined4 *)((int)pvVar3 + 0x20) = 0;
      fn_82B8F328(-(uint)((*(uint *)((int)pvVar3 + 4) & 1) == 0) & *(uint *)((int)pvVar3 + 4),
                  (int)pvVar13,param_1);
      fn_82B8F328((int)pvVar13,uVar16,param_1);
      fn_82B8F328((int)pvVar13,(int)pvVar12,param_1);
      fn_82B8F328(uVar16,(int)pvVar12,param_1);
      puVar18 = (uint *)fn_82B84FB0(param_1,1,1,0xffffffff820d7f04);
      uVar19 = *puVar18;
      uVar17 = puVar18[1];
      *puVar18 = uVar19 | 0x80000;
      puVar18[1] = uVar17 & 0xffffff8f;
      uVar4 = (*(ushort *)(*(int *)((int)pvVar3 + 0x38) + 0x3e) & 0x1ff) * 0x100000;
      *puVar18 = uVar4 | uVar19 & 0xe00fffff | 0x80000;
      if ((*(uint *)((int)pvVar3 + 0x30) & 0xffff0000) == 0xffff0000) {
        *puVar18 = uVar19 & 0xe00fffff | 0x80000 | uVar4 + 0x8000000 & 0x1ff00000;
      }
      puVar18[1] = uVar17 & 0xfe00ff8f | 0x10000;
      *(uint *)puVar18[7] = *(uint *)puVar18[7] & 0xfffffff0 | 1;
      *(uint *)puVar18[7] = *(uint *)puVar18[7] & 0xfff3ffff | 0x40000;
      *(uint *)puVar18[7] = *(uint *)puVar18[7] & 0xfc0fffff;
      uVar19 = fn_82B46EA8(param_1,0,1,1);
      puVar18[5] = uVar19;
      uVar25 = fn_82B86570(param_1,((int)puVar18 - *(int *)((int)pvVar3 + 0xc)) / 0x28,0,1);
      uVar9 = param_1;
      fn_82AD17B0((uint)pvVar3,(void *)uVar25);
      uVar19 = fn_82B1B1B8(pvVar3,pvVar13,(void *)((int)pvVar13 + 0x18),(void *)uVar9);
      uVar9 = param_1;
      fn_82AC9F80((uint)pvVar3,uVar19,7);
      uVar17 = fn_82B1B3F8(pvVar3,pvVar13,(void *)((int)pvVar13 + 0x20),(void *)uVar9);
      uVar19 = *(uint *)(uVar17 + 8);
      *(uint *)(uVar17 + 8) = uVar19 & 0xfff9ffff | 0x20000;
      iVar20 = fn_82ABDD90((int)pvVar3,(uVar19 & 0x3f80) >> 7,(uVar19 & 0x380000) >> 0x13,
                           (uVar19 & 0x1c000) >> 0xe);
      *(void **)(iVar20 + (uVar17 - 0x10)) = pvVar12;
      fn_82B44B88(pvVar3);
      uVar9 = param_1;
      fn_82B1DCD8(pvVar3,pvVar13,(void *)uVar8);
      puVar18 = (uint *)fn_82B84FB0(param_1,1,1,0xffffffff820d7ef0);
      uVar19 = puVar18[1];
      uVar17 = *puVar18;
      puVar18[1] = uVar19 & 0xffffff8f | 0x30;
      *puVar18 = uVar17 | 0x80000;
      uVar1 = *(ushort *)(*(int *)((int)pvVar3 + 0x38) + 0x3c);
      puVar18[1] = uVar19 & 0xfe00ff8f | 0x10030;
      *puVar18 = (uVar1 & 0x1ff) << 0x14 | uVar17 & 0xe00fffff | 0x80000;
      *(uint *)puVar18[7] = *(uint *)puVar18[7] & 0xfffffff0 | 1;
      uVar19 = fn_82B46EA8(param_1,0x21,1,1);
      puVar18[5] = uVar19;
      pvVar13 = (void *)fn_82B86570(param_1,((int)puVar18 - *(int *)((int)pvVar3 + 0xc)) / 0x28,0,1)
      ;
      pvVar14 = (void *)fn_82B841E8((uint)pvVar3,uVar16,(void *)(uVar16 + 0x18),0x60,2,1);
      uVar8 = param_1;
      fn_82AD17B0((uint)pvVar3,(void *)uVar9);
      uVar19 = fn_82AD1978(pvVar14,(uint)uVar8);
      *(uint *)((int)pvVar14 + 0x2c) = uVar19;
      uVar8 = param_1;
      fn_82AD17B0((uint)pvVar3,pvVar13);
      uVar17 = fn_82AD1978(pvVar14,(uint)uVar8);
      uVar19 = *(uint *)((int)pvVar14 + 8);
      *(uint *)((int)pvVar14 + 0x30) = uVar17;
      iVar20 = fn_82ABDD90((int)pvVar3,uVar19 >> 7 & 0x7f,uVar19 >> 0x13 & 7,uVar19 >> 0xe & 7);
      puVar18 = (uint *)((int)pvVar14 + iVar20 + -0x14);
      *(undefined1 *)((int)puVar18 + 0xb) = 1;
      puVar18[3] = puVar18[3] | 0xff;
      *puVar18 = *puVar18 | 0x80000;
      puVar18[1] = puVar18[1] & 0xffc0dfff | 0x212000;
      piVar21 = (int *)fn_82B84290(param_1,pvVar12);
      uVar8 = param_1;
      fn_82AD17B0((uint)pvVar3,pvVar14);
      fn_82AD1978(piVar21,(uint)uVar8);
      uVar19 = *(uint *)((int)pvVar3 + 4);
      uVar17 = -(uint)((uVar19 & 1) == 0) & uVar19;
      if ((*(uint *)((-(uint)((uVar19 & 1) == 0) & uVar19) + 0x14) & 1) == 0) {
        uVar17 = *(uint *)(uVar17 + 0x14);
        uVar17 = -(uint)((uVar17 & 1) == 0) & uVar17;
        iVar20 = (-(uint)((uVar19 & 1) == 0) & uVar19) + 0x10;
      }
      else {
        uVar17 = *(uint *)(uVar17 + 0x1c);
        uVar17 = -(uint)((uVar17 & 1) == 0) & uVar17;
        iVar20 = (-(uint)((uVar19 & 1) == 0) & uVar19) + 0x18;
      }
      if (uVar17 != 0) {
        do {
          do {
            piVar29 = (int *)(uVar17 + 4);
LAB_82b21d90:
            iVar23 = *piVar29;
            if (iVar23 != 0) {
              piVar29 = *(int **)(iVar23 + 0x10);
              if ((piVar29 == (int *)0x0) || ((piVar29[2] & 0x3f80U) != 0x3800)) goto LAB_82b21dec;
              iVar22 = fn_82ABDD90((int)pvVar3,0x70,0,1);
              uVar16 = *(uint *)((int)piVar29 + iVar22 + -8);
              if (((uVar16 & 0x20000000) == 0) ||
                 ((uVar16 & 0x7fff) != *(uint *)((int)pvVar3 + 0x264))) goto LAB_82b21dec;
              piVar26 = piVar29;
              for (iVar20 = *piVar29; iVar20 != iVar23; iVar20 = *(int *)(iVar20 + 4)) {
                piVar26 = (int *)(iVar20 + 4);
              }
              *piVar26 = *(int *)(iVar23 + 4);
              *(int *)(iVar23 + 4) = *piVar21;
              *piVar21 = iVar23;
              *(int **)(iVar23 + 0x10) = piVar21;
              uVar8 = param_1;
              fn_82AD17B0((uint)pvVar3,piVar21);
              fn_82AD1978(piVar29,(uint)uVar8);
              goto LAB_82b21ea0;
            }
            uVar17 = *(uint *)((uVar17 & 0xfffffffe) + 0x28);
          } while (((uVar17 & 1) == 0) && (uVar17 != 0));
          if (iVar20 == (-(uint)((uVar19 & 1) == 0) & uVar19) + 0x18) break;
          uVar17 = -(uint)((uVar19 & 1) == 0) & uVar19;
          iVar20 = uVar17 + 0x18;
          uVar17 = *(uint *)(uVar17 + 0x1c);
          if (((uVar17 & 1) != 0) || (uVar17 == 0)) break;
        } while( true );
      }
LAB_82b21ea0:
      for (pvVar12 = *(void **)((int)pvVar3 + 4);
          (((uint)pvVar12 & 1) == 0 && (pvVar12 != (void *)0x0));
          pvVar12 = *(void **)(((uint)pvVar12 & 0xfffffffe) + 4)) {
        if (((*(uint *)((int)pvVar12 + 0x24) & 1) == 0) &&
           ((uVar19 = *(uint *)((int)pvVar12 + 0x20) & 0xfffffffe, uVar19 != 0x28 &&
            ((*(uint *)(uVar19 - 0x20) & 0x3f80) == 0x2980)))) {
          pvVar13 = (void *)0x0;
          pvVar14 = pvVar12;
          if (*(int *)((int)pvVar12 + 8) != 0) {
            pvVar13 = *(void **)(*(int *)((int)pvVar12 + 8) + 4);
          }
LAB_82b21efc:
          fn_82B1DED8(param_1,pvVar13,pvVar14,uVar25,uVar28,uVar9,uVar24);
        }
        else {
          if ((*(uint *)((int)pvVar12 + 0x44) & 0x40000000) != 0) {
            pvVar14 = (void *)0x0;
            pvVar13 = pvVar12;
            if (*(undefined4 **)((int)pvVar12 + 0xc) != (undefined4 *)0x0) {
              pvVar14 = (void *)**(undefined4 **)((int)pvVar12 + 0xc);
            }
            goto LAB_82b21efc;
          }
          if ((*(uint *)((int)pvVar12 + 0x4c) & 0x7ffff) != 0) {
            uVar19 = 0;
            for (pvVar13 = *(void **)((int)pvVar12 + 0x1c);
                (((uint)pvVar13 & 1) == 0 && (pvVar13 != (void *)0x0));
                pvVar13 = *(void **)(((uint)pvVar13 & 0xfffffffe) + 0x28)) {
              if (((*(uint *)((int)pvVar13 + 8) & 0x3f80) == 0x2f00) &&
                 (iVar20 = fn_82ABDD90((int)pvVar3,0x5e,0,0),
                 *(int *)((int)pvVar13 + iVar20 + -8) != 0)) {
                uVar17 = *(uint *)((int)pvVar12 + 0x4c);
                pvVar14 = pvVar12;
                while ((uVar17 & 0x100000) == 0) {
                  iVar20 = *(int *)((int)pvVar14 + 8);
                  if ((iVar20 == 0) || (bVar6 = true, *(int *)(iVar20 + 0xc) == 0)) {
                    bVar6 = false;
                  }
                  if (bVar6) {
                    fn_82AA66A8(param_1,0x12c0);
                    return;
                  }
                  if ((iVar20 == 0) || (pvVar14 = *(void **)(iVar20 + 4), pvVar14 == (void *)0x0)) {
                    fn_82AA66A8(param_1,0x12c0);
                    return;
                  }
                  uVar17 = *(uint *)((int)pvVar14 + 0x4c);
                }
                if (uVar19 == 0) {
                  iVar20 = 0;
                  if (*(int **)((int)pvVar12 + 0xc) != (int *)0x0) {
                    iVar20 = **(int **)((int)pvVar12 + 0xc);
                  }
                  uVar31 = param_1;
                  fn_82AC68F0(pvVar3);
                  pvVar15 = (void *)uVar31;
                  puVar30 = (uint *)((uint)pvVar12 & 0xfffffffe);
                  puVar18 = (uint *)((uint)pvVar15 & 0xfffffffe);
                  *(uint *)((int)pvVar15 + 0x4c) =
                       *(uint *)((int)pvVar15 + 0x4c) & 0xfff80000 |
                       *(uint *)((int)pvVar12 + 0x4c) & 0x7ffff;
                  *puVar18 = *puVar30;
                  *(uint **)(*puVar30 & 0xfffffffe) = puVar18;
                  puVar18[1] = (uint)puVar30;
                  *puVar30 = (uint)(puVar18 + 1);
                  fn_82AD34E8((void *)((int)pvVar15 + 0x10),(void *)((int)pvVar12 + 0x10));
                  for (uVar19 = *(uint *)((int)pvVar15 + 0x14); ((uVar19 & 1) == 0 && (uVar19 != 0))
                      ; uVar19 = *(uint *)((uVar19 & 0xfffffffe) + 0x28)) {
                    *(void **)(uVar19 + 0x1c) = pvVar15;
                  }
                  uVar8 = param_1;
                  fn_82AD17B0((uint)pvVar3,(void *)uVar25);
                  uVar19 = fn_82B1B1B8(pvVar3,pvVar15,(void *)((int)pvVar15 + 0x18),(void *)uVar8);
                  uVar8 = param_1;
                  fn_82AC9F80((uint)pvVar3,uVar19,7);
                  uVar16 = fn_82B1B3F8(pvVar3,pvVar15,(void *)((int)pvVar15 + 0x20),(void *)uVar8);
                  uVar17 = *(uint *)(uVar16 + 8);
                  *(uint *)(uVar16 + 8) = uVar17 & 0xfff9ffff | 0x20000;
                  iVar23 = fn_82ABDD90((int)pvVar3,(uVar17 & 0x3f80) >> 7,
                                       (uVar17 & 0x380000) >> 0x13,(uVar17 & 0x1c000) >> 0xe);
                  *(int *)(iVar23 + (uVar16 - 0x10)) = iVar20;
                  fn_82B8F1B0(pvVar14,pvVar12);
                  fn_82B8F328((int)pvVar14,(int)pvVar15,param_1);
                  fn_82B8F328((int)pvVar15,(int)pvVar12,param_1);
                  fn_82B8F328((int)pvVar15,iVar20,param_1);
                  fn_82B44B88(pvVar3);
                }
                uVar8 = (ulonglong)*(uint *)((int)pvVar14 + 0x1c);
                if (((*(uint *)((int)pvVar14 + 0x1c) & 1) != 0) || (uVar8 == 0)) {
LAB_82b225e4:
                  fn_82AA66A8(param_1,0x12c0);
                  return;
                }
                do {
                  uVar17 = (uint)uVar8;
                  if ((*(uint *)(uVar17 + 8) & 0x3f80) == 0x3400) {
                    uVar16 = *(uint *)(uVar17 + 8);
                    iVar20 = fn_82ABDD90((int)pvVar3,uVar16 >> 7 & 0x7f,uVar16 >> 0x13 & 7,
                                         uVar16 >> 0xe & 7);
                    if (*(uint *)((int)pvVar3 + 0x264) ==
                        (*(uint *)(iVar20 + (uVar17 - 8)) & 0x7fff)) break;
                  }
                  uVar17 = *(uint *)((uVar17 & 0xfffffffe) + 0x28);
                  uVar8 = (ulonglong)uVar17;
                  if ((uVar17 & 1) != 0) goto LAB_82b225e4;
                } while (uVar8 != 0);
                if (uVar8 == 0) goto LAB_82b225e4;
                iVar20 = fn_82B17390(pvVar13,2);
                pvVar14 = *(void **)(iVar20 + 0x10);
                for (puVar18 = *(uint **)((int)pvVar14 + 4);
                    (puVar18 != (uint *)0x0 && ((puVar18[4] == 0 || ((*puVar18 & 0xe000000) == 0))))
                    ; puVar18 = (uint *)puVar18[2]) {
                }
                uVar17 = puVar18[4];
                uVar32 = param_1;
                fn_82B8A3A0(pvVar3,2,(float)dVar36,(float)dVar35,(float)dVar36,(float)dVar36);
                pvVar15 = (void *)fn_82B841E8((uint)pvVar3,*(uint *)((int)pvVar13 + 0x1c),
                                              (void *)0x0,0x69,3,4);
                uVar16 = (uint)pvVar13 & 0xfffffffe;
                uVar4 = (uint)pvVar15 & 0xfffffffe;
                *(undefined4 *)(uVar4 + 0x28) = *(undefined4 *)(uVar16 + 0x28);
                *(uint *)((*(uint *)(uVar16 + 0x28) & 0xfffffffe) + 0x24) = uVar4 + 0x28;
                *(uint *)(uVar4 + 0x24) = uVar16 + 0x28;
                *(uint *)(uVar16 + 0x28) = uVar4;
                uVar33 = param_1;
                fn_82AD17B0((uint)pvVar3,(void *)uVar32);
                puVar18 = (uint *)uVar33;
                *puVar18 = *puVar18 & 0xf1ffffff | 0x8000000;
                fn_82AD1270(puVar18,0);
                *puVar18 = *puVar18 & 0xffffe01f | 0x80;
                uVar16 = fn_82AD1978(pvVar15,(uint)puVar18);
                *(uint *)((int)pvVar15 + 0x2c) = uVar16;
                uVar32 = param_1;
                fn_82AD17B0((uint)pvVar3,(void *)uVar8);
                puVar18 = (uint *)uVar32;
                *puVar18 = *puVar18 & 0xf1ffffff | 0x8000000;
                fn_82AD1270(puVar18,0);
                *puVar18 = *puVar18 & 0xffffe01f;
                uVar16 = fn_82AD1978(pvVar15,(uint)puVar18);
                *(uint *)((int)pvVar15 + 0x30) = uVar16;
                uVar32 = param_1;
                fn_82AD17B0((uint)pvVar3,(void *)uVar24);
                uVar16 = fn_82AD1978(pvVar15,(uint)uVar32);
                *(uint *)((int)pvVar15 + 0x34) = uVar16;
                *(void **)((int)pvVar3 + 0x234) = pvVar12;
                uVar32 = param_1;
                fn_82AD17B0((uint)pvVar3,pvVar15);
                fn_82B860F0(param_1,uVar32,0x20f,uVar17,0);
                piVar21 = (int *)(*(int *)(iVar20 + 0xc) + 4);
                for (iVar23 = *piVar21; iVar23 != iVar20; iVar23 = *(int *)(iVar23 + 8)) {
                  piVar21 = (int *)(iVar23 + 8);
                }
                *piVar21 = *(int *)(iVar20 + 8);
                *(undefined4 *)(iVar20 + 8) = *(undefined4 *)((int)pvVar15 + 4);
                *(int *)((int)pvVar15 + 4) = iVar20;
                *(void **)(iVar20 + 0xc) = pvVar15;
                fn_82AD2128(pvVar15,2,pvVar13,pvVar3);
                uVar32 = param_1;
                fn_82B8A3A0(pvVar3,1,(float)dVar36,(float)dVar36,(float)dVar36,(float)dVar36);
                if ((*(uint *)((int)uVar31 + 0x14) & 1) == 0) {
                  uVar33 = ((ulonglong)*(uint *)((int)uVar31 + 0x10) & 0xfffffffe) - 0x28;
                }
                else {
                  uVar33 = 0;
                }
                if ((*(uint *)((int)pvVar3 + 0x30) & 0xffff0000) == 0xffff0000) {
                  uVar17 = *(uint *)((int)uVar33 + 0x24);
                  uVar32 = uVar33;
                  if ((uVar17 & 1) == 0) {
                    uVar33 = ((ulonglong)uVar17 & 0xfffffffe) - 0x28;
                  }
                  else {
                    uVar33 = 0;
                  }
                }
                uVar34 = param_1;
                fn_82ACA920(pvVar3,*(void **)((int)pvVar14 + 0x2c),
                            *(void **)((int)*(void **)((int)pvVar14 + 0x2c) + 0xc));
                puVar18 = (uint *)uVar34;
                *puVar18 = *puVar18 & 0xf1ffffff | 0x2000000;
                pvVar15 = (void *)fn_82B84350((uint)pvVar3,*(uint *)((int)pvVar14 + 0x1c),
                                              (void *)0x0,4);
                uVar17 = (uint)pvVar15 & 0xfffffffe;
                puVar30 = (uint *)(((uint)pvVar14 & 0xfffffffe) + 0x24);
                *(uint *)(uVar17 + 0x24) = *puVar30;
                *(uint *)(*puVar30 & 0xfffffffe) = uVar17;
                *(uint *)(uVar17 + 0x28) = (uint)pvVar14 & 0xfffffffe;
                *puVar30 = uVar17 + 0x28;
                uVar17 = fn_82AD1978(pvVar15,(uint)puVar18);
                *(uint *)((int)pvVar15 + 0x2c) = uVar17;
                uVar34 = param_1;
                fn_82AD18C0(param_1,uVar33,0);
                uVar17 = fn_82AD1978(pvVar15,(uint)uVar34);
                *(uint *)((int)pvVar15 + 0x30) = uVar17;
                uVar33 = param_1;
                fn_82AD18C0(param_1,uVar32,0);
                uVar17 = fn_82AD1978(pvVar15,(uint)uVar33);
                *(uint *)((int)pvVar15 + 0x34) = uVar17;
                uVar32 = param_1;
                fn_82AD18C0(param_1,uVar8,0);
                uVar17 = fn_82AD1978(pvVar15,(uint)uVar32);
                *(uint *)((int)pvVar15 + 0x38) = uVar17;
                uVar8 = param_1;
                fn_82AD17B0((uint)pvVar3,pvVar15);
                fn_82AD20C0(pvVar14,*(void **)((int)pvVar14 + 0x2c),pvVar3);
                uVar17 = fn_82AD1978(pvVar14,(uint)uVar8);
                *(uint *)((int)pvVar14 + 0x2c) = uVar17;
                uVar8 = param_1;
                fn_82AD17B0((uint)pvVar3,pvVar15);
                fn_82AD20C0(pvVar14,*(void **)((int)pvVar14 + 0x30),pvVar3);
                uVar17 = fn_82AD1978(pvVar14,(uint)uVar8);
                *(uint *)((int)pvVar14 + 0x30) = uVar17;
              }
            }
          }
        }
      }
    }
  }
  uVar19 = *(uint *)((int)pvVar3 + 4);
  do {
    if (((uVar19 & 1) != 0) || (uVar19 == 0)) {
      *(undefined4 *)((int)pvVar3 + 0x234) = 0;
      return;
    }
    if ((((*(uint *)(uVar19 + 0x44) & 0x40000000) != 0) &&
        ((**(uint **)((int)pvVar3 + 0x38) & 0x200) != 0)) ||
       ((*(uint *)(uVar19 + 0x4c) & 0x10000000) != 0)) {
      for (iVar20 = *(int *)(uVar19 + 8); iVar20 != 0; iVar20 = *(int *)(iVar20 + 0xc)) {
        iVar23 = *(int *)(iVar20 + 4);
        while ((*(uint *)(iVar23 + 0x4c) & 0x100000) == 0) {
          iVar23 = *(int *)(iVar23 + 8);
          if ((iVar23 == 0) || (bVar6 = true, *(int *)(iVar23 + 0xc) == 0)) {
            bVar6 = false;
          }
          if (bVar6) {
            fn_82AA66A8(param_1,0x12c0);
            return;
          }
          if ((iVar23 == 0) || (iVar23 = *(int *)(iVar23 + 4), iVar23 == 0)) {
            fn_82AA66A8(param_1,0x12c0);
            return;
          }
        }
        for (uVar17 = *(uint *)(iVar23 + 0x1c); ((uVar17 & 1) == 0 && (uVar17 != 0));
            uVar17 = *(uint *)((uVar17 & 0xfffffffe) + 0x28)) {
          if ((*(uint *)(uVar17 + 8) & 0x3f80) == 0x3400) {
            *(uint *)(uVar17 + 8) = *(uint *)(uVar17 + 8) | 0x2000000;
          }
        }
      }
    }
    uVar19 = *(uint *)((uVar19 & 0xfffffffe) + 4);
  } while( true );
LAB_82b21dec:
  piVar29 = (int *)(iVar23 + 8);
  goto LAB_82b21d90;
}
