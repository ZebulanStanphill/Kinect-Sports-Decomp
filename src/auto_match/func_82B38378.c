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
extern unsigned char fn_82ABDA10();
extern int fn_82ABDD90();
extern int fn_82B330F8();
extern void fn_82B44B88();
extern unsigned int fn_82B841E8();
extern void fn_82B8F1B0();
extern void fn_82B8F328();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_82B38378(ulonglong param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  bool bVar4;
  uint *puVar5;
  uchar uVar8;
  int iVar6;
  uint *puVar7;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  int *piVar13;
  uint *puVar14;
  void *pvVar15;
  void *pvVar16;
  void *pvVar17;
  undefined4 *puVar18;
  void *pvVar19;
  int iVar20;
  uint *puVar21;
  
  puVar3 = (uint *)param_1;
  if ((puVar3[1] & 1) == 0) {
    puVar9 = (uint *)0x0;
    puVar14 = (uint *)((*puVar3 & 0xfffffffe) - 4);
    while (puVar5 = puVar14, puVar5 != (uint *)0x0) {
      if ((*puVar5 & 1) == 0) {
        puVar14 = (uint *)((*puVar5 & 0xfffffffe) - 4);
      }
      else {
        puVar14 = (uint *)0x0;
      }
      if ((puVar5[0x11] & 0x40000000) != 0) {
        pvVar15 = (void *)(-(uint)((puVar5[1] & 1) == 0) & puVar5[1]);
        if ((puVar5[3] == 0) || (bVar4 = true, *(int *)(puVar5[3] + 8) == 0)) {
          bVar4 = false;
        }
        pvVar17 = (void *)0x0;
        pvVar16 = pvVar15;
        if ((bVar4) &&
           (uVar10 = *(uint *)(((uint)pvVar15 & 0xfffffffe) + 4),
           pvVar16 = (void *)(-(uint)((uVar10 & 1) == 0) & uVar10), pvVar17 = pvVar15,
           pvVar15 != (void *)0x0)) {
          if ((*(uint *)((int)pvVar15 + 0x1c) & 1) == 0) {
            uVar10 = *(uint *)((int)pvVar15 + 0x1c);
            iVar20 = (int)pvVar15 + 0x18;
          }
          else {
            uVar10 = *(uint *)((int)pvVar15 + 0x24);
            iVar20 = (int)pvVar15 + 0x20;
          }
          uVar10 = -(uint)((uVar10 & 1) == 0) & uVar10;
          while (uVar10 != 0) {
            do {
              uVar8 = fn_82ABDA10(uVar10);
              if (uVar8 != '\0') {
                fn_82AA66A8(param_1,0x12c0);
                return;
              }
              uVar10 = *(uint *)((uVar10 & 0xfffffffe) + 0x28);
            } while (((uVar10 & 1) == 0) && (uVar10 != 0));
            if ((iVar20 == (int)pvVar15 + 0x20U) ||
               (uVar10 = *(uint *)((int)pvVar15 + 0x24), iVar20 = (int)pvVar15 + 0x20U,
               (uVar10 & 1) != 0)) break;
          }
        }
        else {
          pvVar15 = pvVar17;
          if ((puVar5[7] & 1) == 0) {
            uVar10 = puVar5[7];
            puVar21 = puVar5 + 6;
          }
          else {
            uVar10 = puVar5[9];
            puVar21 = puVar5 + 8;
          }
          uVar10 = -(uint)((uVar10 & 1) == 0) & uVar10;
          while (uVar10 != 0) {
            do {
              uVar8 = fn_82ABDA10(uVar10);
              if (uVar8 != '\0') {
                fn_82AA66A8(param_1,0x12c0);
                return;
              }
              uVar10 = *(uint *)((uVar10 & 0xfffffffe) + 0x28);
            } while (((uVar10 & 1) == 0) && (uVar10 != 0));
            if ((puVar21 == puVar5 + 8) ||
               (uVar10 = puVar5[9], puVar21 = puVar5 + 8, (uVar10 & 1) != 0)) break;
          }
        }
        if ((*(uint *)((int)pvVar16 + 0x1c) & 1) == 0) {
          uVar10 = *(uint *)((int)pvVar16 + 0x1c);
          iVar20 = (int)pvVar16 + 0x18;
        }
        else {
          uVar10 = *(uint *)((int)pvVar16 + 0x24);
          iVar20 = (int)pvVar16 + 0x20;
        }
        uVar10 = -(uint)((uVar10 & 1) == 0) & uVar10;
        while (uVar10 != 0) {
          do {
            uVar8 = fn_82ABDA10(uVar10);
            if (uVar8 != '\0') {
              fn_82AA66A8(param_1,0x12c0);
              return;
            }
            uVar10 = *(uint *)((uVar10 & 0xfffffffe) + 0x28);
          } while (((uVar10 & 1) == 0) && (uVar10 != 0));
          if ((iVar20 == (int)pvVar16 + 0x20) ||
             (uVar10 = *(uint *)((int)pvVar16 + 0x24), iVar20 = (int)pvVar16 + 0x20,
             (uVar10 & 1) != 0)) break;
        }
        pvVar17 = (void *)0x0;
        if (*(undefined4 **)((int)pvVar16 + 0xc) != (undefined4 *)0x0) {
          pvVar17 = (void *)**(undefined4 **)((int)pvVar16 + 0xc);
        }
        pvVar19 = (void *)0x0;
        if (puVar5[2] != 0) {
          pvVar19 = *(void **)(puVar5[2] + 4);
        }
        if ((*(uint *)((int)pvVar19 + 0x24) & 1) == 0) {
          iVar20 = (*(uint *)((int)pvVar19 + 0x20) & 0xfffffffe) - 0x28;
        }
        else {
          iVar20 = 0;
        }
        uVar10 = *(uint *)(iVar20 + 8);
        iVar6 = fn_82ABDD90((int)puVar3,uVar10 >> 7 & 0x7f,uVar10 >> 0x13 & 7,uVar10 >> 0xe & 7);
        puVar18 = (undefined4 *)(iVar6 + iVar20 + -0x10);
        piVar13 = *(int **)((int)pvVar19 + 0xc);
        for (piVar12 = piVar13; piVar12 != (int *)0x0; piVar12 = (int *)piVar12[2]) {
          if (pvVar17 == (void *)*piVar12) {
            bVar4 = true;
            goto LAB_82b38660;
          }
        }
        bVar4 = false;
LAB_82b38660:
        if (!bVar4) {
          for (; piVar13 != (int *)0x0; piVar13 = (int *)piVar13[2]) {
            puVar21 = (uint *)*piVar13;
            if (puVar21 != puVar5) goto LAB_82b3868c;
          }
          puVar21 = (uint *)0x0;
LAB_82b3868c:
          fn_82B8F1B0(pvVar19,puVar21);
          fn_82B8F328((int)pvVar19,(int)pvVar17,param_1);
          if ((uint *)*puVar18 == puVar21) {
            *puVar18 = pvVar17;
          }
        }
        fn_82B8F1B0(pvVar16,pvVar17);
        if (puVar9 == (uint *)0x0) {
          *(uint *)(puVar5[1] & 0xfffffffe) = *puVar5;
          *(uint *)(*puVar5 & 0xfffffffe) = puVar5[1];
          if (pvVar15 != (void *)0x0) {
            puVar9 = (uint *)((uint)pvVar15 & 0xfffffffe);
            *(uint *)(puVar9[1] & 0xfffffffe) = *puVar9;
            *(uint *)(*puVar9 & 0xfffffffe) = puVar9[1];
          }
          puVar9 = (uint *)((uint)pvVar16 & 0xfffffffe);
          uVar10 = (uint)puVar3 | 1;
          *(uint *)(puVar9[1] & 0xfffffffe) = *puVar9;
          *(uint *)(*puVar9 & 0xfffffffe) = puVar9[1];
          *puVar5 = *puVar3;
          *(uint **)(*puVar3 & 0xfffffffe) = puVar5;
          puVar5[1] = uVar10;
          *puVar3 = (uint)(puVar5 + 1);
          if (pvVar15 != (void *)0x0) {
            puVar18 = (undefined4 *)((uint)pvVar15 & 0xfffffffe);
            *puVar18 = puVar5 + 1;
            *(undefined4 **)(*puVar3 & 0xfffffffe) = puVar18;
            puVar18[1] = uVar10;
            *puVar3 = (uint)(puVar18 + 1);
          }
          *puVar9 = *puVar3;
          *(uint **)(*puVar3 & 0xfffffffe) = puVar9;
          puVar9[1] = uVar10;
          *puVar3 = (uint)(puVar9 + 1);
          puVar7 = (uint *)fn_82B841E8((uint)puVar3,(uint)pvVar16,(void *)((int)pvVar16 + 0x20),0x53
                                       ,0,0);
          for (puVar21 = *(uint **)((int)pvVar16 + 0x24);
              (puVar9 = puVar5, ((uint)puVar21 & 1) == 0 && (puVar21 != (uint *)0x0));
              puVar21 = *(uint **)(((uint)puVar21 & 0xfffffffe) + 0x28)) {
            puVar9 = puVar21;
            if ((puVar21[2] & 0x3f80) == 0x3a80) {
              while (puVar1 = (uint *)*puVar9, puVar1 != (uint *)0x0) {
                if ((((*puVar1 & 0xe000000) != 0) && ((*puVar1 >> 0x1e & 1) != 0)) &&
                   ((*(uint *)(puVar1[3] + 8) >> 5 & 1) != 0)) {
                  puVar11 = (uint *)puVar1[4];
                  for (puVar2 = (uint *)*puVar11; puVar2 != puVar1; puVar2 = (uint *)puVar2[1]) {
                    puVar11 = puVar2 + 1;
                  }
                  *puVar11 = puVar1[1];
                  puVar1[1] = *puVar7;
                  *puVar7 = (uint)puVar1;
                  puVar1[4] = (uint)puVar7;
                }
                if ((uint *)*puVar9 == puVar1) {
                  puVar9 = puVar1 + 1;
                }
              }
            }
          }
        }
        else {
          fn_82B8F1B0(pvVar19,puVar5);
          fn_82B8F328((int)pvVar19,(int)puVar9,param_1);
          if ((uint *)*puVar18 == puVar5) {
            *puVar18 = puVar9;
          }
        }
      }
    }
  }
  fn_82B44B88(puVar3);
  fn_82B330F8(param_1,0);
  return;
}
