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

extern unsigned int DAT_831d19d0;
extern unsigned int DAT_831d19d8;
extern int LZCOUNT();
extern void fn_822315A0();
extern int fn_82250A18();
extern int fn_8225F160();
extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_8229ACA0();
extern void fn_8229AD30();
extern int fn_8229B0E0();
extern void fn_8229F4F8();
extern void fn_8229F5A8();
extern void fn_8229F618();
extern void fn_8229FAB8();
extern unsigned int fn_822ABA88();
extern int fn_822ABAF8();
extern int fn_822ABF20();
extern int fn_822ACAD8();
extern void fn_822AF138();
extern int fn_822B67F8();
extern int fn_822B98A8();
extern void fn_822C9B00();
extern void fn_82359698();
extern void fn_82366AE8();
extern int fn_823693A0();
extern int fn_82369A00();
extern void fn_8236B080();
extern void fn_8236C428();
extern void fn_823C2148();
extern void fn_823C4238();
extern int fn_823C4850();
extern void fn_823C4F28();
extern int fn_823CA708();
extern int fn_823D3A38();
extern void fn_823D4CE0();
extern void fn_823D6368();
extern int fn_823E91A8();
extern unsigned char fn_824CCD80();
extern int fn_824FE498();
extern int fn_82522588();
extern int fn_82526C70();
extern int fn_825603C8();
extern void fn_825604A0();
extern void fn_826728E8();
extern int fn_82672C20();
extern int fn_82A1EFC0();
extern unsigned int lbl_82196750;
extern unsigned int lbl_83265A28;
extern unsigned int lbl_83276554;
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_823BF2B8(int *param_1,int param_2,int param_3)

{
  unsigned int stack0x00000000 = 0;

  int in_r0;
  undefined8 uVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uchar uVar11;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar12;
  longlong lVar13;
  ulonglong uVar14;
  float *pfVar16;
  ulonglong uVar15;
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  double dVar22;
  double dVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 in_register_000104d0;
  undefined4 in_register_000104d4;
  undefined4 in_register_000104d8;
  undefined4 in_vr77;
  void *pvStack_12c;
  void *pvStack_124;
  void *pvStack_11c;
  void *pvStack_114;
  undefined1 auStack_110 [8];
  undefined8 uStack_108;
  undefined1 auStack_100 [8];
  undefined8 uStack_f8;
  
  uVar14 = ZEXT48(&stack0x00000000);
  param_1[0x381] = 0;
  param_1[899] = 0;
  param_1[0x382] = 1;
  dVar22 = 1.0;
  *(undefined4 *)(param_1[0x4d8] + 4) = 0x3f800000;
  iVar4 = 0;
  *(undefined1 *)(param_1 + 0x4d4) = 0;
  param_1[0x10c] = 0;
  param_1[0x3c] = 1;
  dVar23 = 0.0;
  do {
    iVar5 = 0;
    lVar19 = 7;
    do {
      param_1[(iVar4 + iVar5) * 3 + 0xdc] = 0;
      param_1[(iVar4 + iVar5) * 3 + 0xdd] = 0;
      param_1[(iVar4 + 0x4a + iVar5) * 3] = 0;
      iVar5 = iVar5 + 1;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
    iVar4 = iVar4 + 7;
  } while (iVar4 < 0xe);
  fn_8236C428(param_1);
  param_1[0x3bf] = (int)(float)dVar23;
  param_1[0x3b4] = (int)(float)dVar23;
  puVar7 = (undefined4 *)((uint)(param_1 + 0x3a4) & 0xfffffff0);
  *puVar7 = in_register_000104d0;
  puVar7[1] = in_register_000104d4;
  puVar7[2] = in_register_000104d8;
  puVar7[3] = in_vr77;
  param_1[0x3aa] = 0;
  piVar8 = param_1 + 0x3b8;
  param_1[0x3b8] = -1;
  param_1[0x3a8] = -1;
  puVar7 = (undefined4 *)((uint)(param_1 + 0x3ac) & 0xfffffff0);
  *puVar7 = in_register_000104d0;
  puVar7[1] = in_register_000104d4;
  puVar7[2] = in_register_000104d8;
  puVar7[3] = in_vr77;
  param_1[0x3be] = 2;
  puVar7 = (undefined4 *)((uint)(param_1 + 0x3b0) & 0xfffffff0);
  *puVar7 = in_register_000104d0;
  puVar7[1] = in_register_000104d4;
  puVar7[2] = in_register_000104d8;
  puVar7[3] = in_vr77;
  param_1[0x3a9] = 3;
  for (piVar6 = param_1 + 0x3b5; piVar6 != piVar8; piVar6 = piVar6 + 1) {
    *piVar6 = 0;
  }
  fn_8236B080(param_1);
  pfVar16 = (float *)(param_1 + 0x4db);
  lVar19 = 3;
  do {
    pfVar16[1] = 0.0;
    pfVar16 = pfVar16 + 2;
    *pfVar16 = (float)dVar23;
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  fn_824FE498(param_1[900]);
  fn_823C2148(param_1,'\x01','\x01');
  if (param_1[0x268] != 0) {
    *(undefined4 *)(param_1[0x268] + 0x120) = 0;
  }
  param_1[0x268] = 0;
  param_1[0x269] = 0;
  param_1[0x26a] = 0;
  param_1[0x26d] = -1;
  param_1[0x26c] = -1;
  param_1[0x278] = 0;
  param_1[0x279] = 0;
  if ((param_1[0x107] != 0) || (param_1[0x108] != -1)) {
    param_1[0x10a] = (int)(float)dVar23;
    param_1[0x107] = 0;
    param_1[0x108] = -1;
    param_1[0x109] = -1;
  }
  puVar7 = (undefined4 *)((uint)(&lbl_82196750 + in_r0) & 0xfffffff0);
  uVar9 = *puVar7;
  uVar24 = puVar7[1];
  uVar25 = puVar7[2];
  uVar26 = puVar7[3];
  param_1[0x3bc] = (int)(float)dVar23;
  puVar7 = (undefined4 *)((uint)(param_1 + 0x118) & 0xfffffff0);
  *puVar7 = uVar9;
  puVar7[1] = uVar24;
  puVar7[2] = uVar25;
  puVar7[3] = uVar26;
  fn_82A1EFC0(param_1 + 0x424,0,0x2a0);
  param_1[0x352] = -1;
  iVar4 = 0;
  param_1[0x389] = 0;
  if ((((int *)param_1[2])[1] - *(int *)param_1[2] & 0xfffffffcU) != 0) {
    iVar12 = 0;
    iVar5 = 0x59;
    do {
      piVar6 = *(int **)(*(int *)param_1[2] + iVar12);
      *(uint *)(*(int *)(piVar6[4] * 4 + *piVar6) + 0x18) =
           (uint)LZCOUNT(*(int *)(*(int *)(piVar6[4] * 4 + *piVar6) + 0x10) - param_1[0x389]) >> 5;
      iVar17 = *(int *)(piVar6[4] * 4 + *piVar6);
      fn_82526C70(iVar17 + 0x28,0x20,0xffffffff821ac494);
      if (*(int *)(iVar17 + 0x18) == 0) {
        uVar1 = 0xffffffff821ac49c;
      }
      else {
        uVar1 = fn_822ABF20(iVar17);
      }
      fn_822ABAF8(iVar17,uVar1);
      fn_822AF138(*(void **)(iVar12 + param_1[3]),5);
      if ((iVar4 != param_1[0x389]) || (iVar17 = 0x1b, param_1[0x130] != 0)) {
        iVar17 = 0x16;
      }
      uVar10 = 0;
      if (*(int *)(*(int *)(piVar6[4] * 4 + *piVar6) + 8) != 0) {
        do {
          param_1[(iVar5 + uVar10) * 0xc] = uVar10;
          uVar2 = fn_822ABA88(*(void **)(piVar6[4] * 4 + *piVar6),uVar10);
          fn_822AF138(*(void **)(uVar2 + 0x110),iVar17);
          fn_822C9B00(*(void **)(uVar2 + 0x114));
          (**(code **)(**(int **)(uVar2 + 0x114) + 4))();
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(*(int *)(piVar6[4] * 4 + *piVar6) + 8));
      }
      iVar4 = iVar4 + 1;
      iVar12 = iVar12 + 4;
      iVar5 = iVar5 + 7;
    } while (iVar4 < ((int *)param_1[2])[1] - *(int *)param_1[2] >> 2);
  }
  fn_82359698(param_1,1);
  uVar10 = 1;
  piVar6 = *(int **)(param_1[0x389] * 4 + *(int *)param_1[2]);
  if (param_1[0x130] == 0) {
    uVar10 = 5;
  }
  pvVar3 = (void *)fn_822ABA88(*(void **)(piVar6[4] * 4 + *piVar6),uVar10);
  fn_823693A0(param_1,pvVar3);
  iVar4 = param_1[0x130];
  if (iVar4 != 0) {
    if (*(char *)(iVar4 + 0x148) == '\x01') {
      iVar4 = *(int *)(*(int *)param_1[300] + 0xd4);
      if (((*(int *)(iVar4 + 0x2c) != 2) || (*(int *)(iVar4 + 0x30) != 0)) ||
         (*(int *)(iVar4 + 0x34) != 0)) {
        *(undefined4 *)(iVar4 + 0x30) = 0;
        *(undefined4 *)(iVar4 + 0x34) = 0;
        *(undefined4 *)(iVar4 + 0x2c) = 2;
        fn_8229F4F8(*(void **)(iVar4 + 0xc),3);
        if (*(int *)((int)*(void **)(iVar4 + 0xc) + 0x58) == 0) {
          fn_8229F5A8(*(void **)(iVar4 + 0xc));
        }
      }
      *piVar8 = 0;
      param_1[0x3b9] = 0;
      fn_82359698(param_1,0xc);
      fn_823D3A38(param_1[0x388],*piVar8,param_1[0x3b9]);
      iVar4 = *piVar8 * 4;
      uVar10 = (uint)((ulonglong)LZCOUNT(*piVar8) >> 3) & 4;
      piVar6 = *(int **)(iVar4 + *(int *)param_1[2]);
      uVar9 = *(undefined4 *)(uVar10 + *(int *)param_1[2]);
      fn_822ACAD8(*(undefined4 *)(*(int *)(piVar6[4] * 4 + *piVar6) + 0x48),0xffffffff821ac494,
                  0xffffffff821af8ec);
      fn_822AF138(*(void **)(iVar4 + param_1[3]),9);
      fn_822AF138(*(void **)(uVar10 + param_1[3]),10);
      fn_823E91A8(param_1,piVar6,uVar9,param_1[0x3b9]);
      pvVar3 = (void *)fn_822ABA88(*(void **)(piVar6[4] * 4 + *piVar6),param_1[0x3b9]);
      fn_823693A0(param_1,pvVar3);
      fn_823C4850(param_1,piVar6);
      fn_823C4850(param_1,uVar9);
      uVar10 = fn_822ABA88(*(void **)(piVar6[4] * 4 + *piVar6),param_1[0x3b9]);
      fn_82369A00((uint)param_1,param_1[900],uVar10,2);
    }
    else if (*(char *)(iVar4 + 0x148) == '\x02') {
      iVar5 = *(int *)(*(int *)param_1[300] + 0xd4);
      if (*(int *)(iVar4 + 0x168) < 1) {
        if (((*(int *)(iVar5 + 0x2c) != 3) || (*(int *)(iVar5 + 0x30) != 0)) ||
           (*(int *)(iVar5 + 0x34) != 0)) {
          *(undefined4 *)(iVar5 + 0x2c) = 3;
          iVar4 = 3;
          goto LAB_823bfbd4;
        }
      }
      else if (((*(int *)(iVar5 + 0x2c) != 1) || (*(int *)(iVar5 + 0x30) != 0)) ||
              (*(int *)(iVar5 + 0x34) != 0)) {
        *(undefined4 *)(iVar5 + 0x2c) = 1;
        iVar4 = 4;
LAB_823bfbd4:
        *(undefined4 *)(iVar5 + 0x30) = 0;
        *(undefined4 *)(iVar5 + 0x34) = 0;
        fn_8229F4F8(*(void **)(iVar5 + 0xc),iVar4);
        if (*(int *)((int)*(void **)(iVar5 + 0xc) + 0x58) == 0) {
          fn_8229F5A8(*(void **)(iVar5 + 0xc));
        }
      }
      *piVar8 = 1;
      param_1[0x3b9] = 1;
      fn_82359698(param_1,0xb);
      fn_823D4CE0((void *)param_1[0x388],*piVar8,param_1[0x3b9]);
      fn_823C4238(param_1);
    }
    piVar6 = (int *)param_1[0xc];
    if (piVar6 != (int *)param_1[0xd]) {
      uVar1 = 0x3ee4f8b580000000;
      do {
        iVar4 = *piVar6;
        if (*(int *)(iVar4 + 0x22c) != 1) {
          uVar11 = fn_824CCD80(*(int *)(iVar4 + 0x10));
          fn_825603C8(uVar11,iVar4 + 0x20,1);
          *(undefined4 *)(iVar4 + 0x22c) = 1;
        }
        piVar8 = (int *)fn_82522588(uVar14 - 0x120,piVar6);
        iVar4 = *piVar8;
        *(undefined4 *)(iVar4 + 0x2a4) = 0;
        fn_823CA708(iVar4,3);
        iVar5 = *(int *)(iVar4 + 0x260);
        *(undefined4 *)(iVar4 + 0x294) = 0;
        if (iVar5 < 2) {
          iVar5 = 2;
        }
        *(int *)(iVar4 + 0x260) = iVar5;
        if (pvStack_11c != (void *)0x0) {
          fn_822315A0(pvStack_11c);
        }
        puVar7 = (undefined4 *)fn_82522588(uVar14 - 0x118,piVar6);
        (**(code **)(*(int *)*puVar7 + 4))(uVar1);
        if (pvStack_114 != (void *)0x0) {
          fn_822315A0(pvStack_114);
        }
        piVar6 = piVar6 + 2;
      } while (piVar6 != (int *)param_1[0xd]);
    }
    goto LAB_823bfcf8;
  }
  if (param_1[0x25] != 0) {
    *(undefined4 *)(param_1[0x25] + 0x50) = 1;
  }
  param_1[0x39c] = 0;
  param_1[0x39b] = 0;
  iVar4 = (**(code **)(*param_1 + 200))(param_1);
  if (iVar4 == 1) {
    iVar5 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar5 = fn_82250A18();
    }
    iVar12 = 1;
    if (*(char *)(iVar5 + 4) != '\0') goto LAB_823bf700;
  }
  else {
LAB_823bf700:
    iVar12 = 0;
  }
  uVar10 = (uint)LZCOUNT(iVar4) >> 5;
  iVar5 = *(int *)(*(int *)param_1[300] + 0xd4);
  if (((*(int *)(iVar5 + 0x2c) != 0) || (*(int *)(iVar5 + 0x30) != iVar12)) ||
     (*(uint *)(iVar5 + 0x34) != uVar10)) {
    *(int *)(iVar5 + 0x30) = iVar12;
    *(uint *)(iVar5 + 0x34) = uVar10;
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    if (iVar12 == 0) {
      iVar12 = 8;
      if (uVar10 == 0) {
        iVar12 = 0;
      }
    }
    else {
      iVar12 = 9;
    }
    fn_8229F4F8(*(void **)(iVar5 + 0xc),iVar12);
    if (*(int *)((int)*(void **)(iVar5 + 0xc) + 0x58) == 0) {
      fn_8229F5A8(*(void **)(iVar5 + 0xc));
    }
  }
  if (iVar4 == 0) {
    iVar4 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar4 = fn_82250A18();
    }
    if (*(char *)(iVar4 + 4) == '\0') {
      iVar4 = *(int *)param_1[0xc];
      if (*(int *)(iVar4 + 0x22c) != 1) {
        uVar11 = fn_824CCD80(*(int *)(iVar4 + 0x10));
        fn_825603C8(uVar11,iVar4 + 0x20,1);
        *(undefined4 *)(iVar4 + 0x22c) = 1;
      }
      iVar4 = *(int *)(param_1[0xc] + 8);
    }
    else {
      fn_82366AE8(*(void **)param_1[0xc],(uint)LZCOUNT(param_1[0x33]) >> 5);
      iVar4 = *(int *)(param_1[0xc] + 8);
      if (*(int *)(iVar4 + 0x22c) != 0) {
        fn_825604A0((void *)(iVar4 + 0x20));
        *(undefined4 *)(iVar4 + 0x22c) = 0;
      }
      fn_82366AE8(*(void **)(param_1[0xc] + 0x10),(uint)LZCOUNT(param_1[0x33] + -1) >> 5);
      iVar4 = *(int *)(param_1[0xc] + 0x18);
    }
    if (*(int *)(iVar4 + 0x22c) != 0) {
      fn_825604A0((void *)(iVar4 + 0x20));
      *(undefined4 *)(iVar4 + 0x22c) = 0;
    }
  }
  else if (iVar4 == 1) {
    iVar4 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar4 = fn_82250A18();
    }
    if (*(char *)(iVar4 + 4) == '\0') {
      iVar4 = *(int *)param_1[0xc];
      if (*(int *)(iVar4 + 0x22c) != 1) {
        uVar11 = fn_824CCD80(*(int *)(iVar4 + 0x10));
        fn_825603C8(uVar11,iVar4 + 0x20,1);
        *(undefined4 *)(iVar4 + 0x22c) = 1;
      }
      iVar4 = *(int *)(param_1[0xc] + 8);
      goto LAB_823bf7fc;
    }
  }
  else if (iVar4 == 3) {
    iVar4 = *(int *)param_1[0xc];
LAB_823bf7fc:
    if (*(int *)(iVar4 + 0x22c) != 1) {
      uVar11 = fn_824CCD80(*(int *)(iVar4 + 0x10));
      fn_825603C8(uVar11,iVar4 + 0x20,1);
      *(undefined4 *)(iVar4 + 0x22c) = 1;
    }
  }
  uVar18 = (ulonglong)(uint)param_1[0xc];
  if (uVar18 != (uint)param_1[0xd]) {
    uVar1 = 0x3ee4f8b580000000;
    do {
      piVar6 = (int *)fn_82522588(uVar14 - 0x130,uVar18);
      iVar4 = *piVar6;
      iVar5 = *(int *)(iVar4 + 0x290);
      *(undefined4 *)(iVar4 + 0x2a4) = 0;
      if (iVar5 != 0x16) {
        if ((iVar5 == 5) || (iVar5 == 0x11)) {
          *(undefined4 *)(iVar4 + 0x368) = 1;
        }
        iVar5 = *(int *)(iVar4 + 0x260);
        *(undefined4 *)(iVar4 + 0x364) = 0;
        *(undefined4 *)(iVar4 + 0x290) = 0x16;
        if (iVar5 < 1) {
          iVar5 = 1;
        }
        *(float *)(iVar4 + 0x29c) = (float)dVar23;
        *(int *)(iVar4 + 0x260) = iVar5;
      }
      iVar5 = *(int *)(iVar4 + 0x260);
      *(undefined4 *)(iVar4 + 0x294) = 0;
      if (iVar5 < 2) {
        iVar5 = 2;
      }
      *(int *)(iVar4 + 0x260) = iVar5;
      if (pvStack_12c != (void *)0x0) {
        fn_822315A0(pvStack_12c);
      }
      puVar7 = (undefined4 *)fn_82522588(uVar14 - 0x128,uVar18);
      (**(code **)(*(int *)*puVar7 + 4))(uVar1);
      if (pvStack_124 != (void *)0x0) {
        fn_822315A0(pvStack_124);
      }
      uVar18 = uVar18 + 8;
    } while ((uVar18 & 0xffffffff) != (ulonglong)(uint)param_1[0xd]);
  }
  param_1[0x4cc] = 0x40a9999a;
  param_1[0x4cd] = (int)(float)dVar23;
LAB_823bfcf8:
  if ((param_2 == 0) && (param_3 == 0)) {
    lbl_83276554 = lbl_83276554 + 1;
    fn_823C4F28(param_1);
  }
  param_1[0x120] = (int)(float)dVar23;
  param_1[0x122] = 0;
  param_1[0x11f] = (int)(float)dVar23;
  param_1[0x121] = param_2;
  param_1[0x390] = DAT_831d19d0;
  if (param_1[0x130] == 0) {
    iVar4 = param_1[0x12f];
    puVar7 = (undefined4 *)(iVar4 + -4);
    lVar19 = 0x18;
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
    *(undefined4 *)(iVar4 + 0x60) = 0;
    *(undefined4 *)(iVar4 + 100) = 0;
    puVar7 = (undefined4 *)(iVar4 + 100);
    lVar19 = 7;
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
    puVar7 = (undefined4 *)(iVar4 + 0x80);
    lVar19 = 0x18;
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
    *(undefined4 *)(iVar4 + 0xe4) = 0;
    *(undefined4 *)(iVar4 + 0xe8) = 0;
    puVar7 = (undefined4 *)(iVar4 + 0xe8);
    lVar19 = 7;
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      lVar19 = lVar19 + -1;
    } while (lVar19 != 0);
    puVar7 = *(undefined4 **)(*(int *)(*(int *)param_1[300] + 0xd4) + 0xc);
    if (puVar7[0x16] == 0) {
      puVar7[4] = 1;
      lVar19 = uVar14 - 0x11c;
      lVar20 = 2;
      do {
        *(undefined4 *)((int)lVar19 + 0xc) = 0;
        lVar19 = lVar19 + 0x10;
        *(undefined4 *)lVar19 = 0;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      fn_82273CD8(auStack_110,3);
      uVar1 = 0;
      uStack_108 = 0;
      fn_82273CD8(auStack_100,3);
      uStack_f8 = uVar1;
      fn_82672C20(*puVar7,0xffffffff821ab868,uVar14 - 0x110,2);
      puVar7[4] = 1;
      lVar19 = uVar14 - 0xf0;
      lVar20 = 1;
      do {
        lVar19 = lVar19 + -0x10;
        fn_82273C88((void *)lVar19);
        lVar20 = lVar20 + -1;
      } while (-1 < lVar20);
    }
    else {
      fn_8229FAB8(puVar7,0,0);
    }
    fn_8229B0E0((double)(float)param_1[0x11e],*(undefined4 *)(*(int *)param_1[300] + 0xd4));
    iVar4 = DAT_831d19d8;
    param_1[0x32] = param_1[0x11e];
    param_1[0x30] = -1;
    param_1[0x31] = param_1[0x11e];
    param_1[0x2f] = iVar4;
  }
  *(undefined4 *)(param_1[300] + 0xe0) = 1;
  *(undefined1 *)(param_1 + 0x380) = 0;
  uVar9 = (**(code **)(*param_1 + 200))(param_1);
  iVar4 = fn_8225F160();
  *(undefined4 *)(iVar4 + 8) = uVar9;
  fn_8229ACA0(*(int *)(*(int *)param_1[300] + 0xd4),param_1[0x34]);
  fn_8229F5A8(*(void **)(*(int *)(*(int *)param_1[300] + 0xd4) + 0xc));
  fn_8229F618(*(void **)(*(int *)(*(int *)param_1[300] + 0xd4) + 0xc));
  if ((param_1[0x130] == 0) && (iVar4 = fn_8225F160(), *(int *)(iVar4 + 8) == 0)) {
    piVar6 = (int *)**(int **)param_1[2];
    uVar10 = fn_822ABA88(*(void **)(piVar6[4] * 4 + *piVar6),1);
    lVar19 = (longlong)(int)uVar10;
    uVar10 = fn_822ABA88(*(void **)(piVar6[4] * 4 + *piVar6),0);
    fn_822B67F8(lVar19);
    uVar2 = fn_822B98A8();
    fn_822B67F8(uVar10);
    uVar10 = fn_822B98A8();
    puVar7 = *(undefined4 **)(*(int *)(*(int *)param_1[300] + 0xd4) + 0xc);
    fn_826728E8((void *)*puVar7,"avatar_player1",uVar10);
    fn_826728E8((void *)*puVar7,"avatar_player2",uVar2);
    piVar6 = *(int **)(*(int *)param_1[2] + 4);
    uVar10 = fn_822ABA88(*(void **)(piVar6[4] * 4 + *piVar6),1);
    lVar19 = (longlong)(int)uVar10;
    uVar10 = fn_822ABA88(*(void **)(piVar6[4] * 4 + *piVar6),0);
    fn_822B67F8(lVar19);
    uVar2 = fn_822B98A8();
    fn_822B67F8(uVar10);
    uVar10 = fn_822B98A8();
    puVar7 = *(undefined4 **)(*(int *)(*(int *)param_1[300] + 0xd4) + 0xc);
    fn_826728E8((void *)*puVar7,"avatar_player3",uVar10);
    fn_826728E8((void *)*puVar7,"avatar_player4",uVar2);
  }
  else {
    uVar10 = fn_822ABA88(*(void **)(((int *)**(int **)param_1[2])[4] * 4 +
                                   *(int *)**(int **)param_1[2]),0);
    fn_822B67F8(uVar10);
    uVar10 = fn_822B98A8();
    fn_8229AD30(*(void **)(*(int *)param_1[300] + 0xd4),0,uVar10);
    uVar10 = fn_822ABA88(*(void **)((*(int **)(*(int *)param_1[2] + 4))[4] * 4 +
                                   **(int **)(*(int *)param_1[2] + 4)),0);
    fn_822B67F8(uVar10);
    uVar10 = fn_822B98A8();
    fn_8229AD30(*(void **)(*(int *)param_1[300] + 0xd4),1,uVar10);
  }
  lVar19 = uVar14 - 0xf0;
  uVar18 = (ulonglong)(uint)param_1[0x131];
  fn_823D6368((void *)lVar19);
  uVar15 = uVar18 + 0x380;
  uVar14 = uVar18;
  if ((uVar18 & 0xffffffff) != (uVar15 & 0xffffffff)) {
    do {
      lVar20 = lVar19 + -8;
      lVar13 = uVar14 - 8;
      lVar21 = 8;
      do {
        lVar20 = lVar20 + 8;
        lVar13 = lVar13 + 8;
        *(undefined8 *)lVar13 = *(undefined8 *)lVar20;
        lVar21 = lVar21 + -1;
      } while (lVar21 != 0);
      uVar14 = uVar14 + 0x40;
    } while ((uVar14 & 0xffffffff) != (uVar15 & 0xffffffff));
  }
  for (; (uVar15 & 0xffffffff) != (uVar18 + 0x3b8 & 0xffffffff); uVar15 = uVar15 + 4) {
    *(undefined4 *)uVar15 = 0;
  }
  iVar4 = fn_8225F160();
  if (*(int *)(iVar4 + 8) == 0) {
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    param_1[0x26b] =
         (int)((float)((double)(float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - dVar22) * 2.0);
  }
  return;
}
