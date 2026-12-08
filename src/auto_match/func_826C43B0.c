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

extern int fn_8267B890();
extern void fn_8267C498();
extern int fn_826824B0();
extern void fn_826944C8();
extern int fn_82694700();
extern int fn_826957D0();
extern int fn_826959C8();
extern int fn_82695FA0();
extern int fn_826961B0();
extern void fn_82696330();
extern void fn_82696480();
extern void fn_82696BC8();
extern void fn_82696CB8();
extern void fn_826A1F38();
extern unsigned int * fn_826A2AB8();
extern int fn_826A2CB0();
extern int fn_826A9878();
extern void fn_826AA220();
extern int fn_826AB790();
extern void fn_826B0B48();
extern int fn_826B1CC8();
extern void fn_826B2BE8();
extern int fn_826B44A0();
extern int fn_826BD868();
extern int fn_826BD8C8();
extern int fn_826BDED8();
extern void fn_826C32D8();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_826C43B0(int *param_1)

{
  byte bVar1;
  int iVar4;
  char cVar12;
  int iVar5;
  int iVar6;
  undefined8 uVar2;
  int iVar7;
  void *pvVar8;
  undefined1 *puVar9;
  void *pvVar10;
  void *pvVar11;
  undefined8 uVar3;
  undefined4 *puVar13;
  ulonglong uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  longlong lVar18;
  int *piVar19;
  uint *puVar21;
  longlong lVar20;
  undefined1 uStack_130;
  undefined1 auStack_12f [3];
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  byte bStack_120;
  undefined4 auStack_11c [3];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [24];
  
  iVar4 = *param_1;
  iVar7 = param_1[1];
  if (iVar4 != 0) {
    *(uint *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1U & 0x8fffffff;
  }
  puVar21 = (uint *)(iVar7 + 0x80);
  uVar15 = *(int *)(iVar7 + 0x80) + 4;
  *puVar21 = uVar15;
  if (*(uint *)(iVar7 + 0x88) <= uVar15) {
    fn_826C32D8(puVar21);
  }
  piVar19 = (int *)*puVar21;
  if (piVar19 != (int *)0x0) {
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1U & 0x8fffffff;
    }
    *piVar19 = iVar4;
  }
  if (iVar4 != 0) {
    fn_826824B0(iVar4);
  }
  iVar4 = param_1[1];
  piVar19 = *(int **)(param_1[2] + 8);
  pvVar10 = *(void **)(*(int *)(iVar4 + 0x78) + 0x288);
  param_1[10] = *(int *)(iVar4 + 0xcc);
  if ((*(char *)(*param_1 + 0x66) == '\x02') || (*(char *)(*param_1 + 0x66) == '\x01')) {
    iVar4 = fn_826B1CC8();
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1U & 0x8fffffff;
    }
    if (param_1[9] != 0) {
      fn_826824B0();
    }
    param_1[9] = iVar4;
    iVar4 = param_1[3];
    iVar7 = param_1[9];
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1U & 0x8fffffff;
    }
    if (*(int *)(iVar7 + 0x14) != 0) {
      fn_826824B0();
    }
    *(int *)(iVar7 + 0x14) = iVar4;
  }
  else {
    auStack_11c[0] = 0;
    fn_826B0B48((void *)(iVar4 + 200),auStack_11c);
  }
  piVar16 = piVar19;
  if (piVar19 != (int *)0x0) {
    iVar4 = fn_826BD868(piVar19);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    if ((void *)param_1[7] != (void *)0x0) {
      fn_8267C498((void *)param_1[7]);
    }
    param_1[7] = iVar4;
    iVar4 = fn_826BD8C8(piVar19);
    if (iVar4 != 0) {
      *(uint *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1U & 0x8fffffff;
    }
    if (param_1[8] != 0) {
      fn_826824B0();
    }
    param_1[8] = iVar4;
    cVar12 = (**(code **)(*piVar19 + 0x3c))(piVar19);
    if (cVar12 != '\0') {
      piVar16 = (int *)piVar19[10];
    }
  }
  iVar4 = param_1[1];
  if (*(char *)(*param_1 + 0x66) == '\x02') {
    fn_826AA220((void *)(iVar4 + 0x68),(uint)*(byte *)(*param_1 + 0x67) + *(int *)(iVar4 + 0x6c));
    iVar4 = *(int *)(param_1[2] + 0x1c);
    if (*(int *)(*param_1 + 0x54) <= *(int *)(param_1[2] + 0x1c)) {
      iVar4 = *(int *)(*param_1 + 0x54);
    }
    iVar7 = 0;
    if (0 < iVar4) {
      iVar17 = 0;
      do {
        iVar5 = *(int *)(*param_1 + 0x50);
        iVar6 = *(int *)(iVar5 + iVar17);
        if (iVar6 == 0) {
          iVar6 = fn_826957D0(param_1[2],iVar7);
          fn_826B2BE8((void *)param_1[1],iVar5 + iVar17 + 4,iVar6);
        }
        else {
          uVar3 = fn_826957D0(param_1[2],iVar7);
          uVar2 = fn_826A9878(param_1[1],iVar6);
          fn_82695FA0(uVar2,uVar3);
        }
        iVar7 = iVar7 + 1;
        iVar17 = iVar17 + 8;
      } while (iVar7 < iVar4);
    }
    if (iVar7 < *(int *)(*param_1 + 0x54)) {
      iVar4 = iVar7 << 3;
      iVar7 = *(int *)(*param_1 + 0x54) - iVar7;
      do {
        if (*(int *)(iVar4 + *(int *)(*param_1 + 0x50)) == 0) {
          auStack_a0[0] = 0;
          fn_826B2BE8((void *)param_1[1],iVar4 + *(int *)(*param_1 + 0x50) + 4,(int)auStack_a0);
          fn_82696330(auStack_a0);
        }
        iVar7 = iVar7 + -1;
        iVar4 = iVar4 + 8;
      } while (iVar7 != 0);
    }
    uVar14 = 0;
    if ((((*(ushort *)(*param_1 + 100) & 0x10) != 0) || ((*(ushort *)(*param_1 + 100) & 0x20) == 0))
       && (iVar4 = piVar19[1], iVar4 != 0)) {
      *(uint *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1U & 0x8fffffff;
      if (param_1[4] != 0) {
        iStack_12c = fn_82694700((ulonglong)*(uint *)(param_1[1] + 0x78) + 0x254);
        *(int *)(iStack_12c + 8) = *(int *)(iStack_12c + 8) + 1;
        iVar7 = fn_826BDED8(iVar4 + 0x10,(ulonglong)(uint)param_1[1] + 0x78,&iStack_12c);
        if (iVar7 != 0) {
          *(uint *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1U & 0x8fffffff;
        }
        lVar18 = (ulonglong)*(uint *)(iStack_12c + 8) - 1;
        *(int *)(iStack_12c + 8) = (int)lVar18;
        if (lVar18 == 0) {
          fn_826944C8(iStack_12c);
        }
        if (iVar7 != 0) {
          *(uint *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1U & 0x8fffffff;
          fn_826824B0(iVar4);
          fn_826824B0(iVar7);
          iVar4 = iVar7;
        }
      }
      (**(code **)(*(int *)(iVar4 + 0x10) + 0x38))
                (&iStack_128,iVar4 + 0x10,(ulonglong)(uint)param_1[1] + 0x78);
      iVar7 = fn_8267B890(pvVar10,0x48);
      if (iVar7 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = fn_826AB790(iVar7,*(undefined4 *)(iVar4 + 0x14),piVar16,&iStack_128);
      }
      if (((bStack_120 & 2) == 0) && (iStack_128 != 0)) {
        fn_826824B0();
      }
      iStack_128 = 0;
      if (((bStack_120 & 1) == 0) && (iStack_124 != 0)) {
        fn_826824B0();
      }
      iStack_124 = 0;
      fn_826824B0(iVar4);
    }
    lVar18 = 1;
    if ((*(ushort *)(*param_1 + 100) & 1) != 0) {
      if (piVar16 == (int *)0x0) {
        puVar9 = (undefined1 *)fn_826A9878(param_1[1],1);
        fn_826959C8();
        *puVar9 = 0;
      }
      else {
        pvVar8 = (void *)fn_826A9878(param_1[1],1);
        fn_82696CB8(pvVar8,piVar16);
      }
      lVar18 = 2;
    }
    if ((*(ushort *)(*param_1 + 100) & 2) == 0) {
      auStack_110[0] = 0;
      if (piVar16 != (int *)0x0) {
        fn_82696CB8(auStack_110,piVar16);
      }
      fn_826B2BE8((void *)param_1[1],*(int *)(param_1[1] + 0x78) + 0xf4,(int)auStack_110);
      fn_82696330(auStack_110);
    }
    pvVar8 = (void *)0x0;
    if (((*(ushort *)(*param_1 + 100) & 4) != 0) || ((*(ushort *)(*param_1 + 100) & 8) == 0)) {
      pvVar10 = (void *)fn_8267B890(pvVar10,0x48);
      if (pvVar10 == (void *)0x0) {
        pvVar8 = (void *)0x0;
      }
      else {
        pvVar8 = fn_826A2AB8(pvVar10,param_1[1]);
      }
      fn_826A2CB0(pvVar8,*(undefined4 *)(param_1[2] + 0x1c));
      lVar20 = 0;
      if (0 < *(int *)(param_1[2] + 0x1c)) {
        do {
          iVar4 = fn_826957D0(param_1[2],lVar20);
          fn_826A1F38((int)pvVar8,(int)lVar20,iVar4);
          lVar20 = lVar20 + 1;
        } while ((int)lVar20 < *(int *)(param_1[2] + 0x1c));
      }
    }
    if ((*(ushort *)(*param_1 + 100) & 4) != 0) {
      pvVar10 = (void *)fn_826A9878(param_1[1],lVar18);
      fn_82696BC8(pvVar10,pvVar8);
      lVar18 = lVar18 + 1;
    }
    if ((*(ushort *)(*param_1 + 100) & 8) == 0) {
      iVar4 = *(int *)(param_1[1] + 0x78);
      iVar7 = fn_826961B0(auStack_70,pvVar8);
      fn_826B2BE8((void *)param_1[1],iVar4 + 0x110,iVar7);
      fn_82696330(auStack_70);
      iVar4 = param_1[1];
      uStack_130 = 7;
      piVar19 = (int *)((int)pvVar8 + 0x10);
      uVar15 = (*(int *)(iVar4 + 0x80) - *(int *)(iVar4 + 0x84) >> 2) +
               (*(int *)(iVar4 + 0x94) + -1) * 0x20;
      fn_826961B0(auStack_90,
                  *(undefined4 *)
                   (*(int *)((uVar15 >> 3 & 0x1ffffffc) + *(int *)(iVar4 + 0x90)) +
                   (uVar15 & 0x1f) * 4));
      (**(code **)(*(int *)((int)pvVar8 + 0x10) + 0x28))
                (piVar19,param_1[1] + 0x78,(ulonglong)*(uint *)(param_1[1] + 0x78) + 0x114,
                 auStack_90,&uStack_130);
      fn_82696330(auStack_90);
      iVar4 = param_1[1];
      auStack_12f[0] = 7;
      iVar7 = (*(int *)(iVar4 + 0x80) - *(int *)(iVar4 + 0x84) >> 2) +
              (*(int *)(iVar4 + 0x94) + -1) * 0x20;
      if (iVar7 == 0) {
        auStack_f0[0] = 1;
      }
      else {
        puVar13 = (undefined4 *)0x0;
        if (iVar7 != 0) {
          puVar13 = (undefined4 *)
                    (*(int *)((iVar7 - 1U >> 3 & 0x1ffffffc) + *(int *)(iVar4 + 0x90)) +
                    (iVar7 - 1U & 0x1f) * 4);
        }
        fn_826961B0(auStack_f0,*puVar13);
      }
      (**(code **)(*piVar19 + 0x28))
                (piVar19,param_1[1] + 0x78,(ulonglong)*(uint *)(param_1[1] + 0x78) + 0x118,
                 auStack_f0,auStack_12f);
      fn_82696330(auStack_f0);
    }
    if ((*(ushort *)(*param_1 + 100) & 0x10) != 0) {
      pvVar10 = (void *)fn_826A9878(param_1[1],lVar18);
      fn_82696BC8(pvVar10,(void *)uVar14);
      lVar18 = lVar18 + 1;
    }
    if ((*(ushort *)(*param_1 + 100) & 0x20) == 0) {
      auStack_e0[0] = 0;
      fn_82696BC8(auStack_e0,(void *)uVar14);
      fn_826B2BE8((void *)param_1[1],*(int *)(param_1[1] + 0x78) + 0xf8,(int)auStack_e0);
      fn_82696330(auStack_e0);
    }
    if ((*(ushort *)(*param_1 + 100) & 0x40) != 0) {
      pvVar10 = (void *)(**(code **)(**(int **)(param_1[1] + 0x74) + 0x54))
                                  (*(int **)(param_1[1] + 0x74),0);
      pvVar11 = (void *)fn_826A9878(param_1[1],lVar18);
      fn_82696480(pvVar11,pvVar10);
      lVar18 = lVar18 + 1;
    }
    if ((*(ushort *)(*param_1 + 100) & 0x80) != 0) {
      auStack_100[0] = 0;
      fn_826B44A0(param_1[1],(ulonglong)*(uint *)(param_1[1] + 0x78) + 0x104,auStack_100,0,0,0,0);
      uVar3 = fn_826A9878(param_1[1],lVar18);
      fn_82695FA0(uVar3,auStack_100);
      lVar18 = lVar18 + 1;
      fn_82696330(auStack_100);
    }
    if ((*(ushort *)(*param_1 + 100) & 0x100) != 0) {
      pvVar10 = *(void **)(*(int *)(param_1[1] + 0x78) + 0x2a0);
      pvVar11 = (void *)fn_826A9878(param_1[1],lVar18);
      fn_82696BC8(pvVar11,pvVar10);
    }
    if (pvVar8 != (void *)0x0) {
      fn_826824B0(pvVar8);
    }
    if ((uVar14 & 0xffffffff) != 0) {
      fn_826824B0(uVar14);
    }
  }
  else {
    bVar1 = *(byte *)(iVar4 + 0x7c);
    if (piVar16 != (int *)0x0) {
      auStack_d0[0] = 0;
      fn_82696CB8(auStack_d0,piVar16);
      fn_826B2BE8((void *)param_1[1],*(int *)(param_1[1] + 0x78) + 0xf4,(int)auStack_d0);
      fn_82696330(auStack_d0);
    }
    if ((5 < bVar1) && (param_1[9] != 0)) {
      *(int **)(param_1[9] + 0x18) = piVar19;
    }
    if (((param_1[9] != 0) && (iVar4 = *(int *)(param_1[2] + 0x18), iVar4 != 0)) && (4 < bVar1)) {
      if (param_1[1] != iVar4) {
        iVar4 = *(int *)(iVar4 + 0x74);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        if ((void *)param_1[6] != (void *)0x0) {
          fn_8267C498((void *)param_1[6]);
        }
        param_1[6] = iVar4;
      }
      *(undefined4 *)(param_1[9] + 0x1c) = *(undefined4 *)(param_1[2] + 0x18);
      *(undefined4 *)(param_1[9] + 0x20) = *(undefined4 *)(param_1[2] + 0x1c);
      *(undefined4 *)(param_1[9] + 0x24) = *(undefined4 *)(param_1[2] + 0x20);
      iVar4 = param_1[1];
      uVar15 = (*(int *)(iVar4 + 0x80) - *(int *)(iVar4 + 0x84) >> 2) +
               (*(int *)(iVar4 + 0x94) + -1) * 0x20;
      fn_826961B0(auStack_b0,
                  *(undefined4 *)
                   (*(int *)((uVar15 >> 3 & 0x1ffffffc) + *(int *)(iVar4 + 0x90)) +
                   (uVar15 & 0x1f) * 4));
      fn_82695FA0((ulonglong)(uint)param_1[9] + 0x28,auStack_b0);
      fn_82696330(auStack_b0);
      iVar4 = param_1[1];
      uVar14 = (longlong)(*(int *)(iVar4 + 0x80) - *(int *)(iVar4 + 0x84) >> 2) +
               ((ulonglong)*(uint *)(iVar4 + 0x94) - 1 & 0x7ffffff) * 0x20;
      if ((uVar14 & 0xffffffff) == 0) {
        auStack_c0[0] = 1;
      }
      else {
        puVar13 = (undefined4 *)0x0;
        if ((uVar14 & 0xffffffff) != 0) {
          puVar13 = (undefined4 *)
                    (*(int *)(((uint)((uVar14 - 1 & 0xffffffff) >> 3) & 0x1ffffffc) +
                             *(int *)(iVar4 + 0x90)) + ((uint)(uVar14 - 1) & 0x1f) * 4);
        }
        fn_826961B0(auStack_c0,*puVar13);
      }
      fn_82695FA0((ulonglong)(uint)param_1[9] + 0x38,auStack_c0);
      fn_82696330(auStack_c0);
    }
    iVar4 = *(int *)(param_1[2] + 0x1c);
    if (*(int *)(*param_1 + 0x54) <= *(int *)(param_1[2] + 0x1c)) {
      iVar4 = *(int *)(*param_1 + 0x54);
    }
    uVar14 = 0;
    if (0 < iVar4) {
      iVar7 = 0;
      do {
        iVar17 = *(int *)(*param_1 + 0x50);
        iVar5 = fn_826957D0(param_1[2],uVar14);
        fn_826B2BE8((void *)param_1[1],iVar17 + iVar7 + 4,iVar5);
        uVar14 = uVar14 + 1;
        iVar7 = iVar7 + 8;
      } while ((int)uVar14 < iVar4);
    }
    if ((int)uVar14 < (int)*(uint *)(*param_1 + 0x54)) {
      lVar18 = (uVar14 & 0x1fffffff) << 3;
      lVar20 = *(uint *)(*param_1 + 0x54) - uVar14;
      do {
        auStack_80[0] = 0;
        fn_826B2BE8((void *)param_1[1],*(int *)(*param_1 + 0x50) + (int)lVar18 + 4,(int)auStack_80);
        fn_82696330(auStack_80);
        lVar20 = lVar20 + -1;
        lVar18 = lVar18 + 8;
      } while (lVar20 != 0);
    }
  }
  return;
}
